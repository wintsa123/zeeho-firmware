// 功能：析构 EnumDescriptorProto 对象。
// 名称：~EnumDescriptorProto
// 地址：0x75448
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptorProto::~EnumDescriptorProto() */

EnumDescriptorProto * __thiscall
google::protobuf::EnumDescriptorProto::~EnumDescriptorProto(EnumDescriptorProto *this)

{
  ~EnumDescriptorProto(this);
  operator_delete(this,0x28);
  return this;
}
