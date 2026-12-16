// 功能：析构 MessageOptions 对象。
// 名称：~MessageOptions
// 地址：0x75ea4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::~MessageOptions() */

MessageOptions * __thiscall google::protobuf::MessageOptions::~MessageOptions(MessageOptions *this)

{
  *(undefined ***)this = &PTR__MessageOptions_000bf388;
  SharedDtor();
  FUN_000721f4(this + 0x20,this + 0x28);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  internal::ExtensionSet::~ExtensionSet((ExtensionSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
