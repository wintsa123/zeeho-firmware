// 功能：注销蓝牙音频回调：打印日志并把 mBTAudioCbk 置空。
// 名称：BTAudioMgr_unregAudioCallback
// 地址：0x37480
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_unregAudioCallback(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTAudioMgr_unregAudioCallback",in_r3,in_r3);
  mBTAudioCbk = 0;
  return;
}
