// 功能：功能未能确认；可见对 FieldOptions::default_instance 的调用。
// 名称：InitAsDefaultInstance
// 地址：0x7c55c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::InitAsDefaultInstance() */

void __thiscall
google::protobuf::FieldDescriptorProto::InitAsDefaultInstance(FieldDescriptorProto *this)

{
  undefined4 uVar1;

  uVar1 = FieldOptions::default_instance();
  *(undefined4 *)(this + 0x20) = uVar1;
  return;
}
