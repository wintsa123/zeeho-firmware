// 功能：构造 ServiceOptions 对象。
// 名称：ServiceOptions
// 地址：0x765cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceOptions::ServiceOptions() */

ServiceOptions * __thiscall google::protobuf::ServiceOptions::ServiceOptions(ServiceOptions *this)

{
  *(undefined ***)this = &PTR__ServiceOptions_000bf4e8;
  internal::ExtensionSet::ExtensionSet((ExtensionSet *)(this + 4));
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  SharedCtor(this);
  return this;
}
