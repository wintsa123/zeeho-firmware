// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::UninterpretedOption_NamePart::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x768f4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::SharedCtor() */

void __thiscall
google::protobuf::UninterpretedOption_NamePart::SharedCtor(UninterpretedOption_NamePart *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  this[0xc] = (UninterpretedOption_NamePart)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined1 **)(this + 8) = internal::kEmptyString_abi_cxx11_;
  return;
}
