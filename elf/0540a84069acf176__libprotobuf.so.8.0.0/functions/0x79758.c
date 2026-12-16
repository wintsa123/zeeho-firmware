// 功能：析构 UninterpretedOption 对象。
// 名称：~UninterpretedOption
// 地址：0x79758
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::~UninterpretedOption() */

UninterpretedOption * __thiscall
google::protobuf::UninterpretedOption::~UninterpretedOption(UninterpretedOption *this)

{
  *(undefined ***)this = &PTR__UninterpretedOption_000bf5f0;
  SharedDtor(this);
  FUN_00072230(this + 8,this + 0x10);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
