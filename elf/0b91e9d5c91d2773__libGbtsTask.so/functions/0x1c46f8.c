// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtAvrcpPfree
// 地址：0x1c46f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001c471a) */

void CsrBtAvrcpPfree(void)

{
  CsrPmemFree();
  return;
}
