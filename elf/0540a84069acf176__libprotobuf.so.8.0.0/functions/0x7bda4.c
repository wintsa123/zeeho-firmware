// 功能：析构 SourceCodeInfo_Location 对象。
// 名称：~SourceCodeInfo_Location
// 地址：0x7bda4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::~SourceCodeInfo_Location() */

SourceCodeInfo_Location * __thiscall
google::protobuf::SourceCodeInfo_Location::~SourceCodeInfo_Location(SourceCodeInfo_Location *this)

{
  *(undefined ***)this = &PTR__SourceCodeInfo_Location_000bf648;
  SharedDtor(this);
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
