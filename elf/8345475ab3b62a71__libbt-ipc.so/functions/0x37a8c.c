// 功能：设置绝对音量的接口占位实现：打印音量值日志后返回 1。
// 名称：BTAudioMgr_SendCmd_setAbsoluteVolume
// 地址：0x37a8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTAudioMgr_SendCmd_setAbsoluteVolume
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s: bVolumeValue %d","BTAudioMgr_SendCmd_setAbsoluteVolume",param_2,param_4);
  return 1;
}
