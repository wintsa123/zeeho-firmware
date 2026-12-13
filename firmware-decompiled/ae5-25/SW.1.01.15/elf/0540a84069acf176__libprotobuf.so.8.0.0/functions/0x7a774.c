// 功能：构造 ServiceOptions 对象。
// 名称：ServiceOptions
// 地址：0x7a774
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceOptions::ServiceOptions(google::protobuf::ServiceOptions const&) */

ServiceOptions * __thiscall
google::protobuf::ServiceOptions::ServiceOptions(ServiceOptions *this,ServiceOptions *param_1)

{
  *(undefined ***)this = &PTR__ServiceOptions_000bf4e8;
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
