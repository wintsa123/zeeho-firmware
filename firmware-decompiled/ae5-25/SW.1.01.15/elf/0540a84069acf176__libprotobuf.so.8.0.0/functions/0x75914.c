// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x75914
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::New() const */

MethodDescriptorProto * google::protobuf::MethodDescriptorProto::New(void)

{
  MethodDescriptorProto *this;

  this = operator_new(0x20);
  MethodDescriptorProto(this);
  return this;
}
