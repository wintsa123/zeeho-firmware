// 功能：析构 EnumValueOptions 对象。
// 名称：~EnumValueOptions
// 地址：0x764c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::~EnumValueOptions() */

EnumValueOptions * __thiscall
google::protobuf::EnumValueOptions::~EnumValueOptions(EnumValueOptions *this)

{
  *(undefined ***)this = &PTR__EnumValueOptions_000bf490;
  SharedDtor();
  FUN_000721f4(this + 0x20,this + 0x28);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  internal::ExtensionSet::~ExtensionSet((ExtensionSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
