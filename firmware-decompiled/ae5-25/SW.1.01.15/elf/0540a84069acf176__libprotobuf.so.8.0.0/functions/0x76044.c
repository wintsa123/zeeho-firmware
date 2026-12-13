// 功能：功能未能确认；可见将 0 写入 this 偏移 0x3c 处的操作。
// 名称：SharedCtor
// 地址：0x76044
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::SharedCtor() */

void __thiscall google::protobuf::FieldOptions::SharedCtor(FieldOptions *this)

{
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined1 **)(this + 0x28) = internal::kEmptyString_abi_cxx11_;
  return;
}
