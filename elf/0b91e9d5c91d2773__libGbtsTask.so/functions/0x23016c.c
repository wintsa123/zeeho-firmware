// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtLslPfree
// 地址：0x23016c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0023018e) */

void CsrBtLslPfree(void)

{
  CsrPmemFree();
  return;
}
