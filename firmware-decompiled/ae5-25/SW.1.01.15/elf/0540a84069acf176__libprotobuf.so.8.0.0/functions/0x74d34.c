// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::DescriptorProto::SharedCtor，读写参数对象字段，返回处理结果。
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
