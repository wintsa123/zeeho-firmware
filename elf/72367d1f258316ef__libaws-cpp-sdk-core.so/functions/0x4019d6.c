// 功能：读取上游消息开销：调用 aws_channel_slot_upstream_message_overhead 返回开销字节数。
// 名称：UpstreamMessageOverhead
// 地址：0x4019d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::UpstreamMessageOverhead() const */

undefined4 __thiscall Aws::Crt::Io::ChannelHandler::UpstreamMessageOverhead(ChannelHandler *this)

{
  undefined4 uVar1;

  uVar1 = GetSlot(this);
  uVar1 = aws_channel_slot_upstream_message_overhead(uVar1);
  return uVar1;
}
