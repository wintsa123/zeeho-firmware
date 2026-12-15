// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsSessionDestroyReqSerFree
// 地址：0x2afd48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002afd6a) */

void CsrTlsSessionDestroyReqSerFree(void)

{
  CsrPmemFree();
  return;
}
