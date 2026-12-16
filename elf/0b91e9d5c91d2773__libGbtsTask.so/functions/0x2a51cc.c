// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalDirFindCloseReqSerFree
// 地址：0x2a51cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a51ee) */

void CsrFsalDirFindCloseReqSerFree(void)

{
  CsrPmemFree();
  return;
}
