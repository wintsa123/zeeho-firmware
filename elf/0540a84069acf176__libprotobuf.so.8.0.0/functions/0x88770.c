// 功能：将调用转交给 internal::ReflectionOps::IsInitialized。
// 名称：IsInitialized
// 地址：0x88770
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::IsInitialized() const */

void __thiscall google::protobuf::Message::IsInitialized(Message *this)

{
  internal::ReflectionOps::IsInitialized(this);
  return;
}
