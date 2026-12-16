// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::FieldDescriptorProto::SharedCtor，读写参数对象字段，返回处理结果。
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
