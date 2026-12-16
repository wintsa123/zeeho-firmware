// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtAvGetConfigurationResFree
// 地址：0x168a14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00168a3c) */

void CsrBtAvGetConfigurationResFree(int param_1)

{
  CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0x774) + 8));
  return;
}
