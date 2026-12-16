// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileTellCfmSerFree
// 地址：0x2a7140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a7162) */

void CsrFsalFileTellCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
