// 功能：功能未能确认；可见对 MessageOptions::default_instance 的调用。
// 名称：InitAsDefaultInstance
// 地址：0x7c530
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::InitAsDefaultInstance() */

void __thiscall google::protobuf::DescriptorProto::InitAsDefaultInstance(DescriptorProto *this)

{
  undefined4 uVar1;

  uVar1 = MessageOptions::default_instance();
  *(undefined4 *)(this + 0x5c) = uVar1;
  return;
}
