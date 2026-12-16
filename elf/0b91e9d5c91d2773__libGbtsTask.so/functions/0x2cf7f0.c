// 功能：将调用转交给 CsrCmnListDeinit。
// 名称：CsrBtGattAppFreeDbPrimList
// 地址：0x2cf7f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002cf814) */

void CsrBtGattAppFreeDbPrimList(int param_1)

{
  CsrCmnListDeinit(param_1 + 0x20);
  return;
}
