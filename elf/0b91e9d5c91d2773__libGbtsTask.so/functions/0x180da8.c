// 功能：将调用转交给 FUN_00180524。
// 名称：CsrBtSppIdleStateSppDeactivateReqHandler
// 地址：0x180da8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00180dd2) */

void CsrBtSppIdleStateSppDeactivateReqHandler(int param_1)

{
  FUN_00180524(param_1,param_1 + 4,0,0xe);
  return;
}
