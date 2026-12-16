// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000ebf50
// 地址：0xebf50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_State * FUN_000ebf50(_State *param_1)

{
  *(undefined **)param_1 = &DAT_00318010;
  std::thread::_State::~_State(param_1);
  operator_delete(param_1);
  return param_1;
}
