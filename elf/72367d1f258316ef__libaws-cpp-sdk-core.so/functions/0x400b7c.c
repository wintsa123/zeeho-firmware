// 功能：析构 ChannelHandler 对象。
// 名称：~ChannelHandler
// 地址：0x400b7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::~ChannelHandler() */

ChannelHandler * __thiscall Aws::Crt::Io::ChannelHandler::~ChannelHandler(ChannelHandler *this)

{
  ~ChannelHandler(this);
  operator_delete(this);
  return this;
}
