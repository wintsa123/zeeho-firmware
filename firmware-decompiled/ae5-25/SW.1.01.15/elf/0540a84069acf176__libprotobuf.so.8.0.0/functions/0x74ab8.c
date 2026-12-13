// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x74ab8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::New() const */

DescriptorProto_ExtensionRange * google::protobuf::DescriptorProto_ExtensionRange::New(void)

{
  DescriptorProto_ExtensionRange *this;

  this = operator_new(0x18);
  DescriptorProto_ExtensionRange(this);
  return this;
}
