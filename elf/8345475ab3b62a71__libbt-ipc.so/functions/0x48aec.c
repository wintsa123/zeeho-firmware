// 功能：设置 AVRCP 浏览播放器接口：调用 lib_avbp_ct_set_browsed_player 并切换浏览状态。
// 名称：btAPI_AVRCP_CT_BROWSING_SetPlayer
// 地址：0x48aec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_BROWSING_SetPlayer(undefined4 param_1)

{
  int iVar1;

  if (DAT_00126c30 != 3) {
    return 0x53;
  }
  iVar1 = lib_avbp_ct_set_browsed_player(DAT_00126c2c,param_1);
  bw_debug(0,"%s,result:0x%02x","btAPI_AVRCP_CT_BROWSING_SetPlayer",iVar1);
  if (iVar1 == 0) {
    browsing_set_state(4);
    return 0x50;
  }
  return 0x51;
}
