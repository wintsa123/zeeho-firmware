// 功能：析构 FieldOptions 对象。
// 名称：~FieldOptions
// 地址：0x76124
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::~FieldOptions() */

FieldOptions * __thiscall google::protobuf::FieldOptions::~FieldOptions(FieldOptions *this)

{
  *(undefined ***)this = &PTR__FieldOptions_000bf3e0;
  SharedDtor(this);
  FUN_000721f4(this + 0x2c,this + 0x34);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  internal::ExtensionSet::~ExtensionSet((ExtensionSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
