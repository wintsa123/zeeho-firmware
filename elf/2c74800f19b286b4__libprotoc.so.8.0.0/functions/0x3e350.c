// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::compiler::CodeGeneratorRequest::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x3e350
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::SharedCtor() */

void __thiscall
google::protobuf::compiler::CodeGeneratorRequest::SharedCtor(CodeGeneratorRequest *this)

{
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 **)(this + 0x18) = &internal::kEmptyString_abi_cxx11_;
  return;
}
