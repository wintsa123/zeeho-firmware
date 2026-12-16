// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileReadReqSerFree
// 地址：0x2a5d28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a5d4a) */

void CsrFsalFileReadReqSerFree(void)

{
  CsrPmemFree();
  return;
}
