// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDspmPfree
// 地址：0x2a06c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a06e2) */

void CsrDspmPfree(void)

{
  CsrPmemFree();
  return;
}
