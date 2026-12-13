// 功能：构造 EnumValueDescriptorProto 对象。
// 名称：EnumValueDescriptorProto
// 地址：0x7a030
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto(google::protobuf::EnumValueDescriptorProto
   const&) */

EnumValueDescriptorProto * __thiscall
google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto
          (EnumValueDescriptorProto *this,EnumValueDescriptorProto *param_1)

{
  *(undefined ***)this = &PTR__EnumValueDescriptorProto_000bf228;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
