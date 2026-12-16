// 功能：析构 DescriptorProto 对象。
// 名称：~DescriptorProto
// 地址：0x74e68
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::~DescriptorProto() */

DescriptorProto * __thiscall
google::protobuf::DescriptorProto::~DescriptorProto(DescriptorProto *this)

{
  *(undefined ***)this = &PTR__DescriptorProto_000bf120;
  SharedDtor(this);
  FUN_00072140(this + 0x4c,this + 0x54);
  FUN_0007208c(this + 0x3c,this + 0x44);
  FUN_00072050(this + 0x2c,this + 0x34);
  FUN_00072104(this + 0x1c,this + 0x24);
  FUN_00072104(this + 0xc,this + 0x14);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
