// 功能：功能未能确认；可见对 FileOptions::default_instance、SourceCodeInfo::default_instance 的调用。
// 名称：InitAsDefaultInstance
// 地址：0x7c02c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::InitAsDefaultInstance() */

void __thiscall
google::protobuf::FileDescriptorProto::InitAsDefaultInstance(FileDescriptorProto *this)

{
  undefined4 uVar1;

  uVar1 = FileOptions::default_instance();
  *(undefined4 *)(this + 0x78) = uVar1;
  uVar1 = SourceCodeInfo::default_instance();
  *(undefined4 *)(this + 0x7c) = uVar1;
  return;
}
