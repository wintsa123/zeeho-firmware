// 功能：功能未能确认；可见对 EnumOptions::default_instance 的调用。
// 名称：InitAsDefaultInstance
// 地址：0x7c588
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptorProto::InitAsDefaultInstance() */

void __thiscall
google::protobuf::EnumDescriptorProto::InitAsDefaultInstance(EnumDescriptorProto *this)

{
  undefined4 uVar1;

  uVar1 = EnumOptions::default_instance();
  *(undefined4 *)(this + 0x1c) = uVar1;
  return;
}
