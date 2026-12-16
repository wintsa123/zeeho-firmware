// 功能：调用 std::_Any_data::_M_access 并返回其结果。
// 名称：FUN_0034326a
// 地址：0x34326a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034326a(_Any_data *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Any_data::_M_access(param_1);
  return uVar1;
}
