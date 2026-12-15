// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtCmPfree
// 地址：0x1d3d7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001d3d9e) */

void CsrBtCmPfree(void)

{
  CsrPmemFree();
  return;
}
