// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x747fc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::New() const */

FileDescriptorProto * google::protobuf::FileDescriptorProto::New(void)

{
  FileDescriptorProto *this;

  this = operator_new(0x88);
  FileDescriptorProto(this);
  return this;
}
