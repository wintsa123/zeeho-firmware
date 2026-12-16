// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionDataResSerFree
// 地址：0x2b07fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b081e) */

void CsrTlsConnectionDataResSerFree(void)

{
  CsrPmemFree();
  return;
}
