// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerStopReqSerFree
// 地址：0x29f5b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029f5d2) */

void CsrDhcpServerStopReqSerFree(void)

{
  CsrPmemFree();
  return;
}
