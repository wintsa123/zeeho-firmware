// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionDataCfmSerFree
// 地址：0x2afea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002afeca) */

void CsrTlsConnectionDataCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
