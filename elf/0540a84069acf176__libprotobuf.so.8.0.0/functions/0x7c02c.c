// 功能：实现 InitAsDefaultInstance：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::FileDescriptorProto::InitAsDefaultInstance、FileOptions::default_instance、SourceCodeInfo::default_instance，读写参数对象字段，返回处理结果。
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
