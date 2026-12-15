// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtL2capPfree
// 地址：0x228acc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00228aee) */

void CsrBtL2capPfree(void)

{
  CsrPmemFree();
  return;
}
