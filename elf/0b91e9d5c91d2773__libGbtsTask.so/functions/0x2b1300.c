// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionDestroyCfmSerFree
// 地址：0x2b1300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b1322) */

void CsrTlsConnectionDestroyCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
