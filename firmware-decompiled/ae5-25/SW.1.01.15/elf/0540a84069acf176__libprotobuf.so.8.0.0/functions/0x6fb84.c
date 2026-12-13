// 功能：返回表达式 (*(uint *)(this + 0x14) & 3) == 3 的值。
// 名称：IsInitialized
// 地址：0x6fb84
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::IsInitialized() const */

bool __thiscall
google::protobuf::UninterpretedOption_NamePart::IsInitialized(UninterpretedOption_NamePart *this)

{
  return (*(uint *)(this + 0x14) & 3) == 3;
}
