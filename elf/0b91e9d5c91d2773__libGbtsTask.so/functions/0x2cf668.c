// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtGattAppFreeDbCharacDescrList
// 地址：0x2cf668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002cf68c) */

void CsrBtGattAppFreeDbCharacDescrList(int param_1)

{
  CsrPmemFree(*(undefined4 *)(param_1 + 0x20));
  return;
}
