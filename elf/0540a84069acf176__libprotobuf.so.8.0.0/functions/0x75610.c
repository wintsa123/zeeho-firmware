// 功能：析构 EnumValueDescriptorProto 对象。
// 名称：~EnumValueDescriptorProto
// 地址：0x75610
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::~EnumValueDescriptorProto() */

EnumValueDescriptorProto * __thiscall
google::protobuf::EnumValueDescriptorProto::~EnumValueDescriptorProto
          (EnumValueDescriptorProto *this)

{
  ~EnumValueDescriptorProto(this);
  operator_delete(this,0x1c);
  return this;
}
