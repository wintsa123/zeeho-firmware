// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConfigCertVerifyCfmSerFree
// 地址：0x2b19ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b19ce) */

void CsrTlsConfigCertVerifyCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
