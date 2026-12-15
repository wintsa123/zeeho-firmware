// 功能：返回表达式 *(int *)(param_1 + 8) != 0 的值。
// 名称：aws_h1_encoder_is_message_in_progress
// 地址：0x431860
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_h1_encoder_is_message_in_progress(int param_1)

{
  return *(int *)(param_1 + 8) != 0;
}
