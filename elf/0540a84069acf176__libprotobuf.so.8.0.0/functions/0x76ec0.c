// 功能：构造 UninterpretedOption_NamePart 对象。
// 名称：UninterpretedOption_NamePart
// 地址：0x76ec0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::UninterpretedOption_NamePart(google::protobuf::UninterpretedOption_NamePart
   const&) */

UninterpretedOption_NamePart * __thiscall
google::protobuf::UninterpretedOption_NamePart::UninterpretedOption_NamePart
          (UninterpretedOption_NamePart *this,UninterpretedOption_NamePart *param_1)

{
  *(undefined ***)this = &PTR__UninterpretedOption_NamePart_000bf598;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
