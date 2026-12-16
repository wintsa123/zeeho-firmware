// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtHfPfree
// 地址：0x21b0ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0021b0ce) */

void CsrBtHfPfree(void)

{
  CsrPmemFree();
  return;
}
