// 功能：功能未能确认；可见函数指针操作。
// 名称：GetReflection
// 地址：0x6d364
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::GetReflection() const */

undefined4 __thiscall google::protobuf::Message::GetReflection(Message *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;

  (**(code **)(*(int *)this + 0x4c))(auStack_10);
  return local_c;
}
