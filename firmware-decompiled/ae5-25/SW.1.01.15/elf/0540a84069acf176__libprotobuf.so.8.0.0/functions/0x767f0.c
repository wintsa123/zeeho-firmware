// 功能：析构 MethodOptions 对象。
// 名称：~MethodOptions
// 地址：0x767f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodOptions::~MethodOptions() */

MethodOptions * __thiscall google::protobuf::MethodOptions::~MethodOptions(MethodOptions *this)

{
  *(undefined ***)this = &PTR__MethodOptions_000bf540;
  SharedDtor();
  FUN_000721f4(this + 0x20,this + 0x28);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  internal::ExtensionSet::~ExtensionSet((ExtensionSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
