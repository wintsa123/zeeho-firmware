// 功能：构造 EnumDescriptorProto 对象。
// 名称：EnumDescriptorProto
// 地址：0x7ae94
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptorProto::EnumDescriptorProto(google::protobuf::EnumDescriptorProto
   const&) */

EnumDescriptorProto * __thiscall
google::protobuf::EnumDescriptorProto::EnumDescriptorProto
          (EnumDescriptorProto *this,EnumDescriptorProto *param_1)

{
  *(undefined ***)this = &PTR__EnumDescriptorProto_000bf1d0;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
