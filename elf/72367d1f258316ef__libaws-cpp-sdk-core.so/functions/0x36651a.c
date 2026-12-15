// 功能：将 param_1 写入 this 偏移 8 处的字段。
// 名称：SetInternalError
// 地址：0x36651a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::SetInternalError(int) */

void __thiscall
Aws::Utils::Event::EventStreamHandler::SetInternalError(EventStreamHandler *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}
