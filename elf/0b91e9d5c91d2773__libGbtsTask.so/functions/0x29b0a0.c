// 功能：将调用转交给 CsrSchedTimerSet，不传入参数。
// 名称：CsrSchedTimerSetex
// 地址：0x29b0a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029b0c2) */

void CsrSchedTimerSetex(void)

{
  CsrSchedTimerSet();
  return;
}
