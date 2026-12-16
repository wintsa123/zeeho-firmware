// 功能：返回表达式 this + 4 的值。
// 名称：GetUnderlyingBuffer
// 地址：0x3676c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::GetUnderlyingBuffer() const */

EventHeaderValue * __thiscall
Aws::Utils::Event::EventHeaderValue::GetUnderlyingBuffer(EventHeaderValue *this)

{
  return this + 4;
}
