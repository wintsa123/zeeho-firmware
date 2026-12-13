// 功能：构造 ServiceDescriptorProto 对象。
// 名称：ServiceDescriptorProto
// 地址：0x756ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::ServiceDescriptorProto() */

ServiceDescriptorProto * __thiscall
google::protobuf::ServiceDescriptorProto::ServiceDescriptorProto(ServiceDescriptorProto *this)

{
  *(undefined ***)this = &PTR__ServiceDescriptorProto_000bf280;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  SharedCtor(this);
  return this;
}
