// 功能：增加上游读窗口：调用 aws_channel_slot_increment_read_window(slot, window)。
// 名称：IncrementUpstreamReadWindow
// 地址：0x401944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::IncrementUpstreamReadWindow(unsigned int) */

bool __thiscall
Aws::Crt::Io::ChannelHandler::IncrementUpstreamReadWindow(ChannelHandler *this,uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = GetSlot(this);
  iVar2 = aws_channel_slot_increment_read_window(uVar1,param_1);
  return iVar2 == 0;
}
