// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtHoghPfree
// 地址：0x225eec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00225f0e) */

void CsrBtHoghPfree(void)

{
  CsrPmemFree();
  return;
}
