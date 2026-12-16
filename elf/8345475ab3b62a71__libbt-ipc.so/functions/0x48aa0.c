// 功能：获取 AVRCP 浏览播放器列表接口：已连接时调用 lib_avbp_ct_get_media_players 并切换浏览状态。
// 名称：btAPI_AVRCP_CT_BROWSING_GetPlayer
// 地址：0x48aa0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_BROWSING_GetPlayer(void)

{
  int iVar1;

  if (DAT_00126c30 != 3) {
    return 0x53;
  }
  iVar1 = lib_avbp_ct_get_media_players(DAT_00126c2c,0,0xffffffff);
  bw_debug(0,"%s,result:0x%02x","btAPI_AVRCP_CT_BROWSING_GetPlayer",iVar1);
  if (iVar1 == 0) {
    browsing_set_state(4);
    return 0x50;
  }
  return 0x51;
}
