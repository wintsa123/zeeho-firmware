// 功能：构造 MethodDescriptorProto 对象。
// 名称：MethodDescriptorProto
// 地址：0x758d4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::MethodDescriptorProto() */

MethodDescriptorProto * __thiscall
google::protobuf::MethodDescriptorProto::MethodDescriptorProto(MethodDescriptorProto *this)

{
  *(undefined ***)this = &PTR__MethodDescriptorProto_000bf2d8;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  SharedCtor(this);
  return this;
}
