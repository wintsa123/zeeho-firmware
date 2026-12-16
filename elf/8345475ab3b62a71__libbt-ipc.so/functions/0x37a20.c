// 功能：将媒体加入当前播放列表的接口占位实现，仅打印 [IF] 日志并返回 1。
// 名称：BTAudioMgr_SendCmd_doAddMediaToNowPlayingList
// 地址：0x37a20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTAudioMgr_SendCmd_doAddMediaToNowPlayingList(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTAudioMgr_SendCmd_doAddMediaToNowPlayingList",in_r3,in_r3);
  return 1;
}
