// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_002a5eaa
// 地址：0x2a5eaa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a5eaa(_Any_data *param_1,undefined4 param_2)

{
  void *pvVar1;

  FUN_0029bbb6(param_2);
  pvVar1 = (void *)std::_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
