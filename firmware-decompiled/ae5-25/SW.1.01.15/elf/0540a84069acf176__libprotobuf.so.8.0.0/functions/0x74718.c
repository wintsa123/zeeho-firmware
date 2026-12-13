// 功能：功能未能确认；可见将 0 写入 this 偏移 0x80 处的操作。
// 名称：SharedCtor
// 地址：0x74718
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::SharedCtor() */

void __thiscall google::protobuf::FileDescriptorProto::SharedCtor(FileDescriptorProto *this)

{
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined1 **)(this + 8) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0xc) = internal::kEmptyString_abi_cxx11_;
  return;
}
