// 功能：ChannelHandler C 回调 s_ProcessWriteMessage：把 aws_io_message 转发给对象虚表的 process_write_message（偏移 0xc）。
// 名称：s_ProcessWriteMessage
// 地址：0x401676
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::s_ProcessWriteMessage(aws_channel_handler*, aws_channel_slot*,
   aws_io_message*) */

undefined4
Aws::Crt::Io::ChannelHandler::s_ProcessWriteMessage
          (aws_channel_handler *param_1,aws_channel_slot *param_2,aws_io_message *param_3)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),param_3);
  return uVar1;
}
