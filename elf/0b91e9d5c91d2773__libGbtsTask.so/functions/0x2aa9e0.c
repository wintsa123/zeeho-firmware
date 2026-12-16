// 功能：释放内存（CsrPmemFree）。
// 名称：CsrIp_ifconfigPfree
// 地址：0x2aa9e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002aaa02) */

void CsrIp_ifconfigPfree(void)

{
  CsrPmemFree();
  return;
}
