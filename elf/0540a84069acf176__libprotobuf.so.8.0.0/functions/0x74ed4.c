// 功能：析构 DescriptorProto 对象。
// 名称：~DescriptorProto
// 地址：0x74ed4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::~DescriptorProto() */

DescriptorProto * __thiscall
google::protobuf::DescriptorProto::~DescriptorProto(DescriptorProto *this)

{
  ~DescriptorProto(this);
  operator_delete(this,0x68);
  return this;
}
