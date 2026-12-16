// 功能：析构 FieldDescriptorProto 对象。
// 名称：~FieldDescriptorProto
// 地址：0x75240
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::~FieldDescriptorProto() */

FieldDescriptorProto * __thiscall
google::protobuf::FieldDescriptorProto::~FieldDescriptorProto(FieldDescriptorProto *this)

{
  ~FieldDescriptorProto(this);
  operator_delete(this,0x30);
  return this;
}
