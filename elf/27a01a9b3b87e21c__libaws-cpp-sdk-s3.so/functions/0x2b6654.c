// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：GetPayloadLength
// 地址：0x2b6654
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::GetPayloadLength() const */

undefined4 __thiscall Aws::Utils::Event::Message::GetPayloadLength(Message *this)

{
  return *(undefined4 *)(this + 8);
}
