// 功能：析构 EventStreamHandler 对象。
// 名称：~EventStreamHandler
// 地址：0x2b6b44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::~EventStreamHandler() */

EventStreamHandler * __thiscall
Aws::Utils::Event::EventStreamHandler::~EventStreamHandler(EventStreamHandler *this)

{
  *(undefined **)this = &DAT_00345a70;
  Message::~Message((Message *)(this + 0x14));
  return this;
}
