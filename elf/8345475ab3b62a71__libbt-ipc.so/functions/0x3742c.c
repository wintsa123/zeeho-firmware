// 功能：注册蓝牙音频回调：把回调指针保存到全局 mBTAudioCbk 并记录地址日志。
// 名称：BTAudioMgr_regAudioCallback
// 地址：0x3742c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTAudioMgr_regAudioCallback
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  mBTAudioCbk = param_1;
  bw_debug("[IF]\t","%s:0x%x","BTAudioMgr_regAudioCallback",param_1,param_4);
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    *mBTAudioCbk = uVar1;
    bw_debug("[IF]\t","%s:hAudioCbk 0x%x","BTAudioMgr_regAudioCallback",uVar1,param_4);
  }
  return 0;
}
