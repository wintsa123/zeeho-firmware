// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x7556c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::New() const */

EnumValueDescriptorProto * google::protobuf::EnumValueDescriptorProto::New(void)

{
  EnumValueDescriptorProto *this;

  this = operator_new(0x1c);
  EnumValueDescriptorProto(this);
  return this;
}
