// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::compiler::CodeGeneratorResponse::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x3edb8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::SharedCtor() */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse::SharedCtor(CodeGeneratorResponse *this)

{
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 **)(this + 8) = &internal::kEmptyString_abi_cxx11_;
  return;
}
