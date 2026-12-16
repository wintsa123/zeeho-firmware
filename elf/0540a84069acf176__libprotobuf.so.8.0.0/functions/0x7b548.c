// 功能：构造 FieldDescriptorProto 对象。
// 名称：FieldDescriptorProto
// 地址：0x7b548
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::FieldDescriptorProto(google::protobuf::FieldDescriptorProto
   const&) */

FieldDescriptorProto * __thiscall
google::protobuf::FieldDescriptorProto::FieldDescriptorProto
          (FieldDescriptorProto *this,FieldDescriptorProto *param_1)

{
  *(undefined ***)this = &PTR__FieldDescriptorProto_000bf178;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
