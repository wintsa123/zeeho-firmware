// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBccmdPfree
// 地址：0x29cd08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029cd2a) */

void CsrBccmdPfree(void)

{
  CsrPmemFree();
  return;
}
