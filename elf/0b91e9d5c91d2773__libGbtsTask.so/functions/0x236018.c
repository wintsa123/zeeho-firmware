// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtMapsPfree
// 地址：0x236018
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0023603a) */

void CsrBtMapsPfree(void)

{
  CsrPmemFree();
  return;
}
