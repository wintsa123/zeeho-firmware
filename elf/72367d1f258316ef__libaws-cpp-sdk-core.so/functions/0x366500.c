// 功能：将 (EventStreamHandler)0x1 写入 this[4]。
// 名称：SetFailure
// 地址：0x366500
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::SetFailure() */

void __thiscall Aws::Utils::Event::EventStreamHandler::SetFailure(EventStreamHandler *this)

{
  this[4] = (EventStreamHandler)0x1;
  return;
}
