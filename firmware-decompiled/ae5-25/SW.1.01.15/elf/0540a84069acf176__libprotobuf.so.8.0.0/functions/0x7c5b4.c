// 功能：功能未能确认；可见对 EnumValueOptions::default_instance 的调用。
// 名称：InitAsDefaultInstance
// 地址：0x7c5b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::InitAsDefaultInstance() */

void __thiscall
google::protobuf::EnumValueDescriptorProto::InitAsDefaultInstance(EnumValueDescriptorProto *this)

{
  undefined4 uVar1;

  uVar1 = EnumValueOptions::default_instance();
  *(undefined4 *)(this + 0xc) = uVar1;
  return;
}
