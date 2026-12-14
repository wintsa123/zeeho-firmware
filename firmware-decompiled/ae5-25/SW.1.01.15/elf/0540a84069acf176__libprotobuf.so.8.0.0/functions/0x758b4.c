// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::MethodDescriptorProto::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x758b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::SharedCtor() */

void __thiscall google::protobuf::MethodDescriptorProto::SharedCtor(MethodDescriptorProto *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined1 **)(this + 8) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0xc) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x10) = internal::kEmptyString_abi_cxx11_;
  return;
}
