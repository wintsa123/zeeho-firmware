// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtUtilBllPfreeWrapper
// 地址：0x28ddc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028dde2) */

void CsrBtUtilBllPfreeWrapper(void)

{
  CsrPmemFree();
  return;
}
