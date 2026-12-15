// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionDisconnectReqSerFree
// 地址：0x2b158c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b15ae) */

void CsrTlsConnectionDisconnectReqSerFree(void)

{
  CsrPmemFree();
  return;
}
