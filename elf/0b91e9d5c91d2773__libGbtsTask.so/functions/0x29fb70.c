// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerCreateCfmSerFree
// 地址：0x29fb70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029fb92) */

void CsrDhcpServerCreateCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
