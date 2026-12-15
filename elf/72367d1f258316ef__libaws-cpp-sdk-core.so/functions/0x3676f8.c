// 功能：返回表达式 this + 0x24 的值。
// 名称：GetEventPayload
// 地址：0x3676f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::GetEventPayload() const */

Message * __thiscall Aws::Utils::Event::Message::GetEventPayload(Message *this)

{
  return this + 0x24;
}
