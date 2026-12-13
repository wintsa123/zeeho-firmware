// 功能：功能未能确认；可见将 0 写入 this 偏移 0x60 处的操作。
// 名称：SharedCtor
// 地址：0x74d34
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::SharedCtor() */

void __thiscall google::protobuf::DescriptorProto::SharedCtor(DescriptorProto *this)

{
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined1 **)(this + 8) = internal::kEmptyString_abi_cxx11_;
  return;
}
