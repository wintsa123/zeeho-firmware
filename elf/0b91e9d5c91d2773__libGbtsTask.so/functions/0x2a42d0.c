// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalDirFindCloseCfmSerFree
// 地址：0x2a42d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a42f2) */

void CsrFsalDirFindCloseCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
