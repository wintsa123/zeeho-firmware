// 功能：构造 UninterpretedOption 对象。
// 名称：UninterpretedOption
// 地址：0x77020
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::UninterpretedOption() */

UninterpretedOption * __thiscall
google::protobuf::UninterpretedOption::UninterpretedOption(UninterpretedOption *this)

{
  *(undefined ***)this = &PTR__UninterpretedOption_000bf5f0;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  SharedCtor(this);
  return this;
}
