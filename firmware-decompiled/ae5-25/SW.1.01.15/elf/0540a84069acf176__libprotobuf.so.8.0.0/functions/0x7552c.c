// 功能：构造 EnumValueDescriptorProto 对象。
// 名称：EnumValueDescriptorProto
// 地址：0x7552c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto() */

EnumValueDescriptorProto * __thiscall
google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto(EnumValueDescriptorProto *this)

{
  *(undefined ***)this = &PTR__EnumValueDescriptorProto_000bf228;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  SharedCtor(this);
  return this;
}
