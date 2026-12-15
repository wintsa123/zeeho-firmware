// 功能：判断当前线程是否通道所属线程：调用 GetSlot 后转调 aws_channel_thread_is_callers_thread。
// 名称：ChannelsThreadIsCallersThread
// 地址：0x4018f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::ChannelsThreadIsCallersThread() const */

undefined4 __thiscall
Aws::Crt::Io::ChannelHandler::ChannelsThreadIsCallersThread(ChannelHandler *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = GetSlot(this);
  uVar2 = aws_channel_thread_is_callers_thread(*(undefined4 *)(iVar1 + 4));
  return uVar2;
}
