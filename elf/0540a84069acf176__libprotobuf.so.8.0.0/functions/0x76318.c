// 功能：析构 EnumOptions 对象。
// 名称：~EnumOptions
// 地址：0x76318
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumOptions::~EnumOptions() */

EnumOptions * __thiscall google::protobuf::EnumOptions::~EnumOptions(EnumOptions *this)

{
  *(undefined ***)this = &PTR__EnumOptions_000bf438;
  SharedDtor();
  FUN_000721f4(this + 0x20,this + 0x28);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  internal::ExtensionSet::~ExtensionSet((ExtensionSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
