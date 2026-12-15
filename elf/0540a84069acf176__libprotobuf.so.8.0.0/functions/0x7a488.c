// 功能：构造 MethodDescriptorProto 对象。
// 名称：MethodDescriptorProto
// 地址：0x7a488
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::MethodDescriptorProto(google::protobuf::MethodDescriptorProto
   const&) */

MethodDescriptorProto * __thiscall
google::protobuf::MethodDescriptorProto::MethodDescriptorProto
          (MethodDescriptorProto *this,MethodDescriptorProto *param_1)

{
  *(undefined ***)this = &PTR__MethodDescriptorProto_000bf2d8;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
