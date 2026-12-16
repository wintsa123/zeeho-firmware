// 功能：构造 MessageOptions 对象。
// 名称：MessageOptions
// 地址：0x75e18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::MessageOptions() */

MessageOptions * __thiscall google::protobuf::MessageOptions::MessageOptions(MessageOptions *this)

{
  *(undefined ***)this = &PTR__MessageOptions_000bf388;
  internal::ExtensionSet::ExtensionSet((ExtensionSet *)(this + 4));
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  SharedCtor(this);
  return this;
}
