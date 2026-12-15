// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtScPfree
// 地址：0x244b68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00244b8a) */

void CsrBtScPfree(void)

{
  CsrPmemFree();
  return;
}
