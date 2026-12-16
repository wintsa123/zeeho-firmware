// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionDisconnectResSerFree
// 地址：0x2b0418
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b043a) */

void CsrTlsConnectionDisconnectResSerFree(void)

{
  CsrPmemFree();
  return;
}
