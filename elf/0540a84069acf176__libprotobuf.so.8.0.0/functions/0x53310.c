// 功能：通过过程链接表转发对 google::protobuf::internal::Mutex::Unlock 的调用。
// 名称：Unlock
// 地址：0x53310
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall google::protobuf::internal::Mutex::Unlock(Mutex *this)

{
  Unlock(this);
  return;
}
