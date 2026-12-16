// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsSessionCreateCfmSerFree
// 地址：0x2b2008
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b202a) */

void CsrTlsSessionCreateCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
