/*
 * Copyright (c) 2025 Renesas Electronics Corporation and/or its affiliates
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#ifndef R_RMAC_CFG_H_
#define R_RMAC_CFG_H_
#ifdef __cplusplus
extern "C" {
#endif

#define RMAC_CFG_PARAM_CHECKING_ENABLE (BSP_CFG_PARAM_CHECKING_ENABLE)
#define RMAC_CFG_SKIP_PHY_LINK_ABILITY_CHECK

/* With asynchronous TX timestamps, the Zephyr driver reads the timestamp queue itself */
#if defined(CONFIG_ETH_RENESAS_RA_PTP_TX_TIMESTAMP_ASYNC)
#define RMAC_CFG_TX_TIMESTAMP_POLL_ENABLE (0)
#else
#define RMAC_CFG_TX_TIMESTAMP_POLL_ENABLE (1)
#endif

#ifdef __cplusplus
}
#endif
#endif /* R_RMAC_CFG_H_ */
