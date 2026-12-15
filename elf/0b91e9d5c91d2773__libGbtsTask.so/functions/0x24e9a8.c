// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtSdsPfree
// 地址：0x24e9a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0024e9ca) */

void CsrBtSdsPfree(void)

{
  CsrPmemFree();
  return;
}
