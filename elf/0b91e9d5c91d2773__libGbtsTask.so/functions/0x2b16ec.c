// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionCertResSerFree
// 地址：0x2b16ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b170e) */

void CsrTlsConnectionCertResSerFree(void)

{
  CsrPmemFree();
  return;
}
