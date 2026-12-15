// 功能：注册 SPP 回调：参数非空时保存到全局 mBTSppCbk。
// 名称：BTSppMgr_regSppCallback
// 地址：0x37bb0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSppMgr_regSppCallback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s","BTSppMgr_regSppCallback",param_4,param_4);
  if (param_1 != 0) {
    mBTSppCbk = param_1;
  }
  return 0;
}
