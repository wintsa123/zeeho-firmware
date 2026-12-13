// 功能：析构 Message 对象。
// 名称：~Message
// 地址：0x88890
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::~Message() */

Message * __thiscall google::protobuf::Message::~Message(Message *this)

{
  *(undefined **)this = &DAT_000bf9c4;
  MessageLite::~MessageLite((MessageLite *)this);
  return this;
}
