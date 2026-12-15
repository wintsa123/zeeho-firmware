// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionConnectCfmSerFree
// 地址：0x2b1460
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b1482) */

void CsrTlsConnectionConnectCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
