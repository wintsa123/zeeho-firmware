// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::SourceCodeInfo_Location::SharedCtor，读写参数对象字段，返回处理结果。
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
