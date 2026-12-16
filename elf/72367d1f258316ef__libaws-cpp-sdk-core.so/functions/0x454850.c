// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：aws_channel_get_event_loop
// 地址：0x454850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_get_event_loop(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
