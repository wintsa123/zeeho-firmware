// 功能：功能未能确认；可见将 0 写入 this 偏移 0x40 处的操作。
// 名称：SharedCtor
// 地址：0x76fe8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::SharedCtor() */

void __thiscall google::protobuf::UninterpretedOption::SharedCtor(UninterpretedOption *this)

{
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined1 **)(this + 0x18) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x38) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x3c) = internal::kEmptyString_abi_cxx11_;
  return;
}
