// 功能：功能未能确认；可见对 ServiceOptions::default_instance 的调用。
// 名称：InitAsDefaultInstance
// 地址：0x7c5e0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::InitAsDefaultInstance() */

void __thiscall
google::protobuf::ServiceDescriptorProto::InitAsDefaultInstance(ServiceDescriptorProto *this)

{
  undefined4 uVar1;

  uVar1 = ServiceOptions::default_instance();
  *(undefined4 *)(this + 0x1c) = uVar1;
  return;
}
