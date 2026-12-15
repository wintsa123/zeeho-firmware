// 功能：沿通道发送消息：按方向调用 aws_channel_slot_send_message(slot, message, direction)。
// 名称：SendMessage
// 地址：0x401914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::SendMessage(aws_io_message*, Aws::Crt::Io::ChannelDirection) */

bool __thiscall
Aws::Crt::Io::ChannelHandler::SendMessage
          (ChannelHandler *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = GetSlot(this);
  iVar2 = aws_channel_slot_send_message(uVar1,param_1,param_3);
  return iVar2 == 0;
}
