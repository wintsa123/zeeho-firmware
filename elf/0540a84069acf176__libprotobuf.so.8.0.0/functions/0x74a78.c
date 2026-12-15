// 功能：构造 DescriptorProto_ExtensionRange 对象。
// 名称：DescriptorProto_ExtensionRange
// 地址：0x74a78
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange() */

DescriptorProto_ExtensionRange * __thiscall
google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange
          (DescriptorProto_ExtensionRange *this)

{
  *(undefined ***)this = &PTR__DescriptorProto_ExtensionRange_000bf0c8;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  SharedCtor(this);
  return this;
}
