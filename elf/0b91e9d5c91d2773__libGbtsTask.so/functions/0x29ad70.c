// 功能：将调用转交给 CsrEventSet。
// 名称：CsrSchedStop
// 地址：0x29ad70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029ada2) */

void CsrSchedStop(void)

{
  CsrEventSet(DAT_00485c24 + 0x2320,0x100000);
  return;
}
