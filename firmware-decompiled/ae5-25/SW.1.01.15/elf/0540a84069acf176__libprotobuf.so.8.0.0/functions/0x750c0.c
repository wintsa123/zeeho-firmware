// 功能：功能未能确认；可见将 0 写入 this 偏移 0x28 处的操作。
// 名称：SharedCtor
// 地址：0x750c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::SharedCtor() */

void __thiscall google::protobuf::FieldDescriptorProto::SharedCtor(FieldDescriptorProto *this)

{
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined1 **)(this + 8) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x14) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x18) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x1c) = internal::kEmptyString_abi_cxx11_;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}
