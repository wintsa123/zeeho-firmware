// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileSeekCfmSerFree
// 地址：0x2a7000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a7022) */

void CsrFsalFileSeekCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
