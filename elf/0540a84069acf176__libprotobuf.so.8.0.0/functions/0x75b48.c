// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::FileOptions::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x75b48
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::SharedCtor() */

void __thiscall google::protobuf::FileOptions::SharedCtor(FileOptions *this)

{
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x44] = (FileOptions)0x0;
  *(undefined1 **)(this + 0x20) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x24) = internal::kEmptyString_abi_cxx11_;
  *(undefined1 **)(this + 0x30) = internal::kEmptyString_abi_cxx11_;
  *(undefined4 *)(this + 0x4c) = 0;
  return;
}
