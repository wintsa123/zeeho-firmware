// 功能：功能未能确认；可见将 0 写入 this 偏移 0x30 处的操作。
// 名称：SharedCtor
// 地址：0x7bca8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::SharedCtor() */

void __thiscall google::protobuf::SourceCodeInfo_Location::SharedCtor(SourceCodeInfo_Location *this)

{
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined1 **)(this + 0x28) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x2c) = internal::kEmptyString_abi_cxx11_;
  return;
}
