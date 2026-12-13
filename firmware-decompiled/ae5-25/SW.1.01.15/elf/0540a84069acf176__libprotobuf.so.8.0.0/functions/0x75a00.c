// 功能：析构 MethodDescriptorProto 对象。
// 名称：~MethodDescriptorProto
// 地址：0x75a00
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::~MethodDescriptorProto() */

MethodDescriptorProto * __thiscall
google::protobuf::MethodDescriptorProto::~MethodDescriptorProto(MethodDescriptorProto *this)

{
  ~MethodDescriptorProto(this);
  operator_delete(this,0x20);
  return this;
}
