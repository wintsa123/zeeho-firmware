// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtAvrcp_imagingPfree
// 地址：0x1c2104
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001c2126) */

void CsrBtAvrcp_imagingPfree(void)

{
  CsrPmemFree();
  return;
}
