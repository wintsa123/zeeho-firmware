// 功能：析构 FileDescriptorProto 对象。
// 名称：~FileDescriptorProto
// 地址：0x748a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::~FileDescriptorProto() */

FileDescriptorProto * __thiscall
google::protobuf::FileDescriptorProto::~FileDescriptorProto(FileDescriptorProto *this)

{
  *(undefined ***)this = &PTR__FileDescriptorProto_000bf070;
  SharedDtor(this);
  FUN_00072104(this + 0x68,this + 0x70);
  FUN_000720c8(this + 0x58,this + 0x60);
  FUN_0007208c(this + 0x48,this + 0x50);
  FUN_00072050(this + 0x38,this + 0x40);
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  FUN_00071c2c(this + 0x10,this + 0x18);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
