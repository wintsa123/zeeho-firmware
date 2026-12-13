// 功能：构造 EnumValueOptions 对象。
// 名称：EnumValueOptions
// 地址：0x7a120
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::EnumValueOptions(google::protobuf::EnumValueOptions const&)
    */

EnumValueOptions * __thiscall
google::protobuf::EnumValueOptions::EnumValueOptions
          (EnumValueOptions *this,EnumValueOptions *param_1)

{
  *(undefined ***)this = &PTR__EnumValueOptions_000bf490;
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
