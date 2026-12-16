// 功能：构造 TlsChannelHandler 对象。
// 名称：TlsChannelHandler
// 地址：0x40092c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsChannelHandler::TlsChannelHandler(aws_channel_slot*, aws_tls_connection_options
   const&, aws_allocator*) */

TlsChannelHandler * __thiscall
Aws::Crt::Io::TlsChannelHandler::TlsChannelHandler
          (TlsChannelHandler *this,aws_channel_slot *param_1,aws_tls_connection_options *param_2,
          aws_allocator *param_3)

{
  ChannelHandler::ChannelHandler((ChannelHandler *)this,param_3);
  *(undefined **)this = &DAT_006606f0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 0x14);
  aws_byte_buf_init(this + 0x28,param_3,0x10);
  return this;
}
