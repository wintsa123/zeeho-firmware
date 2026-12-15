// 功能：释放内存（CsrPmemFree）。
// 名称：CsrIp_etherPfree
// 地址：0x2a97a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a97c2) */

void CsrIp_etherPfree(void)

{
  CsrPmemFree();
  return;
}
