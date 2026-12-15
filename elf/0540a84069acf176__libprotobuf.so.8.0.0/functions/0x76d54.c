// 功能：析构 UninterpretedOption_NamePart 对象。
// 名称：~UninterpretedOption_NamePart
// 地址：0x76d54
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::~UninterpretedOption_NamePart() */

UninterpretedOption_NamePart * __thiscall
google::protobuf::UninterpretedOption_NamePart::~UninterpretedOption_NamePart
          (UninterpretedOption_NamePart *this)

{
  *(undefined ***)this = &PTR__UninterpretedOption_NamePart_000bf598;
  SharedDtor(this);
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
