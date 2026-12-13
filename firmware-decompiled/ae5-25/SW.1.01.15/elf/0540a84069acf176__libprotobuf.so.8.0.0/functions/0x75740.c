// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x75740
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::New() const */

ServiceDescriptorProto * google::protobuf::ServiceDescriptorProto::New(void)

{
  ServiceDescriptorProto *this;

  this = operator_new(0x28);
  ServiceDescriptorProto(this);
  return this;
}
