// 功能：将调用转交给 internal::ReflectionOps::DiscardUnknownFields。
// 名称：DiscardUnknownFields
// 地址：0x88774
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::DiscardUnknownFields() */

void __thiscall google::protobuf::Message::DiscardUnknownFields(Message *this)

{
  internal::ReflectionOps::DiscardUnknownFields(this);
  return;
}
