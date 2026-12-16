// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x75130
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::New() const */

FieldDescriptorProto * google::protobuf::FieldDescriptorProto::New(void)

{
  FieldDescriptorProto *this;

  this = operator_new(0x30);
  FieldDescriptorProto(this);
  return this;
}
