// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtOpcPfree
// 地址：0x23b7fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0023b81e) */

void CsrBtOpcPfree(void)

{
  CsrPmemFree();
  return;
}
