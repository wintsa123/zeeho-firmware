// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：s_GatherStatistics
// 地址：0x401766
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::s_GatherStatistics(aws_channel_handler*, aws_array_list*) */

void Aws::Crt::Io::ChannelHandler::s_GatherStatistics
               (aws_channel_handler *param_1,aws_array_list *param_2)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(*(int **)(param_1 + 0xc),param_2);
  return;
}
