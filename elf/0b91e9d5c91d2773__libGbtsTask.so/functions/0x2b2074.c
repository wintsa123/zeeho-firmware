// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTm_bluecorePfree
// 地址：0x2b2074
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b2096) */

void CsrTm_bluecorePfree(void)

{
  CsrPmemFree();
  return;
}
