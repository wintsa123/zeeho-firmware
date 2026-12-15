// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileSeekReqSerFree
// 地址：0x2a6b90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a6bb2) */

void CsrFsalFileSeekReqSerFree(void)

{
  CsrPmemFree();
  return;
}
