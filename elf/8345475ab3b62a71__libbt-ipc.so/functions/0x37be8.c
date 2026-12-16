// 功能：注销 SPP 回调：参数非空时把 mBTSppCbk 清零。
// 名称：BTSppMgr_unregSppCallback
// 地址：0x37be8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSppMgr_unregSppCallback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s","BTSppMgr_unregSppCallback",param_4,param_4);
  if (param_1 != 0) {
    mBTSppCbk = 0;
  }
  return 0;
}
