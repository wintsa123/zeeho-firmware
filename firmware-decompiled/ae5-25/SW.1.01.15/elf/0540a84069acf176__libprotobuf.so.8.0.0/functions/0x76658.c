// 功能：析构 ServiceOptions 对象。
// 名称：~ServiceOptions
// 地址：0x76658
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceOptions::~ServiceOptions() */

ServiceOptions * __thiscall google::protobuf::ServiceOptions::~ServiceOptions(ServiceOptions *this)

{
  *(undefined ***)this = &PTR__ServiceOptions_000bf4e8;
  SharedDtor();
  FUN_000721f4(this + 0x20,this + 0x28);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  internal::ExtensionSet::~ExtensionSet((ExtensionSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
