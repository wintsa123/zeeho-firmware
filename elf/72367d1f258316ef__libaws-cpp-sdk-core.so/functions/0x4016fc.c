// 功能：ChannelHandler C 回调 s_InitialWindowSize：取虚表 initial_window_size（偏移 0x18）返回初始读窗口大小。
// 名称：s_InitialWindowSize
// 地址：0x4016fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::s_InitialWindowSize(aws_channel_handler*) */

undefined4 Aws::Crt::Io::ChannelHandler::s_InitialWindowSize(aws_channel_handler *param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(*(int **)(param_1 + 0xc));
  return uVar1;
}
