// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtPanMessagePut
// 地址：0x1bad48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad70) */

void CsrBtPanMessagePut(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_1,0x112,param_2);
  return;
}
