// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtCmBnepConnectReqSerFree
// 地址：0x2160a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002160c2) */

void CsrBtCmBnepConnectReqSerFree(void)

{
  CsrPmemFree();
  return;
}
