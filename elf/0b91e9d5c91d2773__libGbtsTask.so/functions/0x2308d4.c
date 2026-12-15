// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtMapcPfree
// 地址：0x2308d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002308f6) */

void CsrBtMapcPfree(void)

{
  CsrPmemFree();
  return;
}
