// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtSppPfree
// 地址：0x24f130
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0024f152) */

void CsrBtSppPfree(void)

{
  CsrPmemFree();
  return;
}
