// 功能：调用 std::_Any_data::_M_access 并返回其结果。
// 名称：FUN_00343298
// 地址：0x343298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00343298(_Any_data *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Any_data::_M_access(param_1);
  return uVar1;
}
