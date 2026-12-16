// 功能：转发统计处理器回调：把处理器对象及三个传入参数直接交给其 vtable 首个函数处理。
// 名称：aws_crt_statistics_handler_process_statistics
// 地址：0x56dd0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_crt_statistics_handler_process_statistics
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)*param_1)(param_1,param_2,param_3,param_4);
  return;
}
