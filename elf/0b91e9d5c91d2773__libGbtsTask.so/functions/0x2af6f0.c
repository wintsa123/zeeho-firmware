// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsPfree
// 地址：0x2af6f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002af712) */

void CsrTlsPfree(void)

{
  CsrPmemFree();
  return;
}
