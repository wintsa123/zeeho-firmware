// 功能：构造 FieldOptions 对象。
// 名称：FieldOptions
// 地址：0x7baf4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::FieldOptions(google::protobuf::FieldOptions const&) */

FieldOptions * __thiscall
google::protobuf::FieldOptions::FieldOptions(FieldOptions *this,FieldOptions *param_1)

{
  *(undefined ***)this = &PTR__FieldOptions_000bf3e0;
  internal::ExtensionSet::ExtensionSet((ExtensionSet *)(this + 4));
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
