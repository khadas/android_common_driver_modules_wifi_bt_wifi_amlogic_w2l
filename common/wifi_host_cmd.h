#ifndef __WIFI_HOST_CMD_H__
#define __WIFI_HOST_CMD_H__

struct get_fw_wifi_info
{
    uint8_t vif_idx;
};

struct wifi_info
{
    uint32_t pattern;
    uint32_t temp;
    uint32_t initial_gain;
    uint32_t gain;
    uint32_t bfmee_state;
    uint32_t bt_state; //bt tdd or fdd
    uint32_t bt_coex_state;
    uint32_t frame_fcs_rx_end;
    uint32_t frame_fcs_rx_ok;
    uint32_t frame_fcs_rx_bad;
    uint32_t frame_rx_err;
    uint32_t rx_error;
    uint32_t phy_error;
    uint32_t cca_check;
    uint32_t cca_prim_20;
    uint32_t cca_sec_prim_20;
    uint32_t cca_sec_prim_40;
    uint32_t rx_buf_state;
    uint32_t queue_be_info;
    uint32_t queue_bk_info;
    uint32_t queue_vi_info;
    uint32_t queue_vo_info;
    uint32_t mac_hw_state;
    uint32_t bcn_rssi;
    uint32_t snr;
};
#endif
