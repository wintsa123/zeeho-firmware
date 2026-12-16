// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileCloseReqSerFree
// 地址：0x2a55c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a55e6) */

void CsrFsalFileCloseReqSerFree(void)

{
  CsrPmemFree();
  return;
}
