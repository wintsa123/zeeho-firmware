// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x74604
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::New() const */

FileDescriptorSet * google::protobuf::FileDescriptorSet::New(void)

{
  FileDescriptorSet *this;

  this = operator_new(0x20);
  FileDescriptorSet(this);
  return this;
}
