// 功能：调用 std::_Any_data::_M_access 并返回其结果。
// 名称：FUN_002a8aa8
// 地址：0x2a8aa8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a8aa8(_Any_data *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Any_data::_M_access(param_1);
  return uVar1;
}
