// 功能：功能未能确认；可见对 internal::ReflectionOps::FindInitializationErrors 的调用。
// 名称：FindInitializationErrors
// 地址：0x888c4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::FindInitializationErrors(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >*) const */

void __thiscall google::protobuf::Message::FindInitializationErrors(Message *this,vector *param_1)

{
  undefined1 *local_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];

  local_18[0] = 0;
  uStack_1c = 0;
  local_20 = local_18;
  internal::ReflectionOps::FindInitializationErrors(this,(string *)&local_20,param_1);
  if (local_20 != local_18) {
    operator_delete(local_20);
  }
  return;
}
