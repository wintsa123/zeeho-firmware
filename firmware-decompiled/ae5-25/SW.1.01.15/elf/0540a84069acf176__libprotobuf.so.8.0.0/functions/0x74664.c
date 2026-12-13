// 功能：析构 FileDescriptorSet 对象。
// 名称：~FileDescriptorSet
// 地址：0x74664
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::~FileDescriptorSet() */

FileDescriptorSet * __thiscall
google::protobuf::FileDescriptorSet::~FileDescriptorSet(FileDescriptorSet *this)

{
  ~FileDescriptorSet(this);
  operator_delete(this,0x20);
  return this;
}
