// 功能：析构 EnumValueDescriptorProto 对象。
// 名称：~EnumValueDescriptorProto
// 地址：0x755e0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::~EnumValueDescriptorProto() */

EnumValueDescriptorProto * __thiscall
google::protobuf::EnumValueDescriptorProto::~EnumValueDescriptorProto
          (EnumValueDescriptorProto *this)

{
  *(undefined ***)this = &PTR__EnumValueDescriptorProto_000bf228;
  SharedDtor(this);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
