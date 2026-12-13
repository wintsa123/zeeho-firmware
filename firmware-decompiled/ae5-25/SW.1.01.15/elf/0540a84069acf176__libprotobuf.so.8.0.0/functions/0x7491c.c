// 功能：析构 FileDescriptorProto 对象。
// 名称：~FileDescriptorProto
// 地址：0x7491c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::~FileDescriptorProto() */

FileDescriptorProto * __thiscall
google::protobuf::FileDescriptorProto::~FileDescriptorProto(FileDescriptorProto *this)

{
  ~FileDescriptorProto(this);
  operator_delete(this,0x88);
  return this;
}
