// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileOpenCfmSerFree
// 地址：0x2a441c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a443e) */

void CsrFsalFileOpenCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
