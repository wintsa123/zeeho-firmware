// 功能：将调用转交给 CsrCmnListSearchOffsetUint32。
// 名称：CsrBtHoghFindConnByGattId
// 地址：0x2e8078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e80a0) */

void CsrBtHoghFindConnByGattId(int param_1,undefined4 param_2)

{
  CsrCmnListSearchOffsetUint32(param_1 + 4,8,param_2);
  return;
}
