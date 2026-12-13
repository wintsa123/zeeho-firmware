// 功能：析构 SourceCodeInfo 对象。
// 名称：~SourceCodeInfo
// 地址：0x7bf4c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo::~SourceCodeInfo() */

SourceCodeInfo * __thiscall google::protobuf::SourceCodeInfo::~SourceCodeInfo(SourceCodeInfo *this)

{
  *(undefined ***)this = &PTR__SourceCodeInfo_000bf6a0;
  SharedDtor();
  FUN_0007226c(this + 8,this + 0x10);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
