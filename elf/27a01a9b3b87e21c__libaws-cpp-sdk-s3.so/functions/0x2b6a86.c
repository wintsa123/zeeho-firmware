// 功能：调用 Message::GetEventPayloadWithOwnership 并返回其结果。
// 名称：GetEventPayloadWithOwnership
// 地址：0x2b6a86
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::GetEventPayloadWithOwnership() */

undefined4 __thiscall
Aws::Utils::Event::EventStreamHandler::GetEventPayloadWithOwnership(EventStreamHandler *this)

{
  undefined4 uVar1;

  uVar1 = Message::GetEventPayloadWithOwnership((Message *)(this + 0x14));
  return uVar1;
}
