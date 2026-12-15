// 功能：申请最大可写消息：调用 GetSlot 后调用 aws_channel_slot_acquire_max_message_for_write。
// 名称：AcquireMaxSizeMessageForWrite
// 地址：0x4018ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::AcquireMaxSizeMessageForWrite() */

undefined4 __thiscall
Aws::Crt::Io::ChannelHandler::AcquireMaxSizeMessageForWrite(ChannelHandler *this)

{
  undefined4 uVar1;

  uVar1 = GetSlot(this);
  uVar1 = aws_channel_slot_acquire_max_message_for_write(uVar1);
  return uVar1;
}
