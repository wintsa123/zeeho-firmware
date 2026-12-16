// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtOpsPfree
// 地址：0x23d1ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0023d20e) */

void CsrBtOpsPfree(void)

{
  CsrPmemFree();
  return;
}
