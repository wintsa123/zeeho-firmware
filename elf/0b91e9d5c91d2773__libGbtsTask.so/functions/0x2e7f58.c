// 功能：将调用转交给 CsrCmnListSearchOffsetUint8。
// 名称：CsrBtHoghFindConnById
// 地址：0x2e7f58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e7f80) */

void CsrBtHoghFindConnById(int param_1,undefined4 param_2)

{
  CsrCmnListSearchOffsetUint8(param_1 + 4,0xc,param_2);
  return;
}
