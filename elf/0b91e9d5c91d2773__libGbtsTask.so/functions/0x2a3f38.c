// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalPfree
// 地址：0x2a3f38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a3f5a) */

void CsrFsalPfree(void)

{
  CsrPmemFree();
  return;
}
