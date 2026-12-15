// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtIpPfree
// 地址：0x22822c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0022824e) */

void CsrBtIpPfree(void)

{
  CsrPmemFree();
  return;
}
