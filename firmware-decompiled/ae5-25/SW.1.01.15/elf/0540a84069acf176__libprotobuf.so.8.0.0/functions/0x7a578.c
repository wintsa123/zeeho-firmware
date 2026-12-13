// 功能：构造 MethodOptions 对象。
// 名称：MethodOptions
// 地址：0x7a578
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodOptions::MethodOptions(google::protobuf::MethodOptions const&) */

MethodOptions * __thiscall
google::protobuf::MethodOptions::MethodOptions(MethodOptions *this,MethodOptions *param_1)

{
  *(undefined ***)this = &PTR__MethodOptions_000bf540;
  internal::ExtensionSet::ExtensionSet((ExtensionSet *)(this + 4));
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
