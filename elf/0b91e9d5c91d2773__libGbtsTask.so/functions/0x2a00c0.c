// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerStartReqSerFree
// 地址：0x2a00c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a00e2) */

void CsrDhcpServerStartReqSerFree(void)

{
  CsrPmemFree();
  return;
}
