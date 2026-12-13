// 功能：析构 FileOptions 对象。
// 名称：~FileOptions
// 地址：0x75c90
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::~FileOptions() */

FileOptions * __thiscall google::protobuf::FileOptions::~FileOptions(FileOptions *this)

{
  *(undefined ***)this = &PTR__FileOptions_000bf330;
  SharedDtor(this);
  FUN_000721f4(this + 0x34,this + 0x3c);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  internal::ExtensionSet::~ExtensionSet((ExtensionSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
