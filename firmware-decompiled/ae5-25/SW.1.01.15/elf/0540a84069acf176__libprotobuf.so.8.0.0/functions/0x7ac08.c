// 功能：构造 EnumOptions 对象。
// 名称：EnumOptions
// 地址：0x7ac08
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumOptions::EnumOptions(google::protobuf::EnumOptions const&) */

EnumOptions * __thiscall
google::protobuf::EnumOptions::EnumOptions(EnumOptions *this,EnumOptions *param_1)

{
  *(undefined ***)this = &PTR__EnumOptions_000bf438;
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
