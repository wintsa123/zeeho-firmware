// 功能：调用 aws_event_loop_current_clock_time 并返回其结果。
// 名称：aws_channel_current_clock_time
// 地址：0x45336c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_current_clock_time(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_event_loop_current_clock_time(*(undefined4 *)(param_1 + 4),param_2);
  return uVar1;
}
