// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：FUN_00397464
// 地址：0x397464
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00397464(undefined4 *param_1)

{
  (**(code **)(*(int *)param_1[2] + 0x14))(param_1[2],*param_1,param_1[1]);
  return;
}
