// 功能：回调对象访问辅助：通过 _Any_data::_M_access 取回内部函数对象数据并透传返回。
// 名称：FUN_00343154
// 地址：0x343154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00343154(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003432f6(param_1);
  uVar1 = FUN_0034330e(uVar1);
  return uVar1;
}
