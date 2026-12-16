// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::thread::_State::~_State，操作全局量 DAT_0031810c，返回处理结果。
// 名称：FUN_00185a5c
// 地址：0x185a5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_State * FUN_00185a5c(_State *param_1)

{
  *(undefined **)param_1 = &DAT_0031810c;
  std::thread::_State::~_State(param_1);
  return param_1;
}
