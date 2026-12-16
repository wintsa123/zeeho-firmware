// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtSdPfree
// 地址：0x24b794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0024b7b6) */

void CsrBtSdPfree(void)

{
  CsrPmemFree();
  return;
}
