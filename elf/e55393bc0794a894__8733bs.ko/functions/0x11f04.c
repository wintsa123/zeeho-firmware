// 功能：实现 lps_ctrl_wk_hdl：处理相关业务逻辑；调用 rtw_btcoex_ScanNotify、LPS_Leave、rtw_hal_set_hwreg、rtw_btcoex_MediaStatusNotify、rtw_set_lps_deny，使用字符串 "LPS_CTRL_SCAN"，按多分支选择处理路径，读写参数对象字段。
// 名称：lps_ctrl_wk_hdl
// 地址：0x11f04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void lps_ctrl_wk_hdl(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined1 local_11;

  if ((*(uint *)(param_1 + 0x18) & 0x60) != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  switch(param_2) {
  case 0:
    rtw_btcoex_ScanNotify(param_1,1);
    if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
      LPS_Leave(param_1,"LPS_CTRL_SCAN");
    }
    break;
  case 1:
    LPS_Leave(param_1,"LPS_CTRL_JOINBSS");
    break;
  case 2:
    local_11 = 1;
    *(undefined1 *)(iVar1 + 0xc1f) = 0;
    rtw_hal_set_hwreg(param_1,0x29,&local_11);
    rtw_btcoex_MediaStatusNotify(param_1,local_11);
    break;
  case 3:
    local_11 = 0;
    rtw_btcoex_MediaStatusNotify();
    LPS_Leave(param_1,"LPS_CTRL_DISCONNECT");
    rtw_hal_set_hwreg(param_1,0x29,&local_11);
    break;
  case 4:
    rtw_set_lps_deny(param_1,1000);
    rtw_btcoex_SpecialPacketNotify(param_1,1);
    LPS_Leave(param_1,"LPS_CTRL_SPECIAL_PACKET");
    break;
  case 5:
    LPS_Leave(param_1,"LPS_CTRL_LEAVE");
    break;
  case 6:
    LPS_Leave(param_1,"LPS_CTRL_TRAFFIC_BUSY");
    break;
  case 7:
    LPS_Leave(param_1,"LPS_CTRL_TX_TRAFFIC_LEAVE");
    break;
  case 8:
    LPS_Leave(param_1,"LPS_CTRL_RX_TRAFFIC_LEAVE");
    break;
  case 9:
    LPS_Enter(param_1,"TRAFFIC_IDLE_1");
    break;
  case 10:
    LPS_Leave(param_1,"CFG80211_PWRMGMT");
    break;
  case 0xb:
    LPS_Leave(param_1,"LPS_CTRL_LEAVE_SET_OPTION");
    if ((param_3 != (char *)0x0) && (-1 < *param_3)) {
      *(char *)(iVar1 + 0xc81) = *param_3;
    }
  }
  return;
}
