// 功能：析构 EnumDescriptorProto 对象。
// 名称：~EnumDescriptorProto
// 地址：0x7540c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptorProto::~EnumDescriptorProto() */

EnumDescriptorProto * __thiscall
google::protobuf::EnumDescriptorProto::~EnumDescriptorProto(EnumDescriptorProto *this)

{
  *(undefined ***)this = &PTR__EnumDescriptorProto_000bf1d0;
  SharedDtor(this);
  FUN_0007217c(this + 0xc,this + 0x14);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
