// 功能：获取 AVRCP 当前播放列表接口：调用 lib_avbp_ct_browse_now_playing_list 读取列表。
// 名称：btAPI_AVRCP_CT_BROWSING_NowPlayingList
// 地址：0x48be4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_BROWSING_NowPlayingList(int param_1,int param_2)

{
  int iVar1;

  if (DAT_00126c30 != 3) {
    return 0x53;
  }
  iVar1 = lib_avbp_ct_browse_now_playing_list(DAT_00126c2c,param_1 + -1,param_2 + -1,1);
  bw_debug(0,"%s,result:0x%02x","btAPI_AVRCP_CT_BROWSING_NowPlayingList",iVar1);
  if (iVar1 == 0) {
    browsing_set_state(4);
    return 0x50;
  }
  return 0x51;
}
