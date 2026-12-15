// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtRfcommPfree
// 地址：0x241054
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00241076) */

void CsrBtRfcommPfree(void)

{
  CsrPmemFree();
  return;
}
