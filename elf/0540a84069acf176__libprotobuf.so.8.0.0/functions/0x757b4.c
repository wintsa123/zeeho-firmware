// 功能：析构 ServiceDescriptorProto 对象。
// 名称：~ServiceDescriptorProto
// 地址：0x757b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::~ServiceDescriptorProto() */

ServiceDescriptorProto * __thiscall
google::protobuf::ServiceDescriptorProto::~ServiceDescriptorProto(ServiceDescriptorProto *this)

{
  *(undefined ***)this = &PTR__ServiceDescriptorProto_000bf280;
  SharedDtor(this);
  FUN_000721b8(this + 0xc,this + 0x14);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
