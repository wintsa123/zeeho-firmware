// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTftpPfree
// 地址：0x2aeb38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002aeb5a) */

void CsrTftpPfree(void)

{
  CsrPmemFree();
  return;
}
