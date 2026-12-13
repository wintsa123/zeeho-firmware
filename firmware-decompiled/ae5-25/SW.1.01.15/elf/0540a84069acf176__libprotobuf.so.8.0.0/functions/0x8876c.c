// 功能：将调用转交给 internal::ReflectionOps::Clear。
// 名称：Clear
// 地址：0x8876c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::Clear() */

void __thiscall google::protobuf::Message::Clear(Message *this)

{
  internal::ReflectionOps::Clear(this);
  return;
}
