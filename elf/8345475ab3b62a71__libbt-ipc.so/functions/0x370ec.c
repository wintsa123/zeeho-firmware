// 功能：注册 RFCOMM 回调：参数非空时保存到全局 mBTRfcommCbk。
// 名称：BTRfcommMgr_regRfcommCallback
// 地址：0x370ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTRfcommMgr_regRfcommCallback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s","BTRfcommMgr_regRfcommCallback",param_4,param_4);
  if (param_1 != 0) {
    mBTRfcommCbk = param_1;
  }
  return 0;
}
