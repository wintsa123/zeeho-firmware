// 功能：析构 TlsChannelHandler 对象。
// 名称：~TlsChannelHandler
// 地址：0x400994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsChannelHandler::~TlsChannelHandler() */

TlsChannelHandler * __thiscall
Aws::Crt::Io::TlsChannelHandler::~TlsChannelHandler(TlsChannelHandler *this)

{
  *(undefined **)this = &DAT_006606f0;
  aws_byte_buf_clean_up(this + 0x28);
  ChannelHandler::~ChannelHandler((ChannelHandler *)this);
  return this;
}
