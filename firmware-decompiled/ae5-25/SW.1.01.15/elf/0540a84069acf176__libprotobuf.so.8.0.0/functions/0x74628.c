// 功能：析构 FileDescriptorSet 对象。
// 名称：~FileDescriptorSet
// 地址：0x74628
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::~FileDescriptorSet() */

FileDescriptorSet * __thiscall
google::protobuf::FileDescriptorSet::~FileDescriptorSet(FileDescriptorSet *this)

{
  *(undefined ***)this = &PTR__FileDescriptorSet_000bf018;
  SharedDtor();
  FUN_00072014(this + 8,this + 0x10);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
