// 功能：实现 FieldMessageTypeName[abi:cxx11]：输出日志或调试信息；调用 google::protobuf::compiler::cpp::FieldMessageTypeName_abi_cxx11_、ClassName_abi_cxx11_，读写参数对象字段，返回处理结果。
// 名称：FieldMessageTypeName[abi:cxx11]
// 地址：0x47db8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FieldMessageTypeName[abi:cxx11](google::protobuf::FieldDescriptor
   const*) */

cpp * __thiscall
google::protobuf::compiler::cpp::FieldMessageTypeName_abi_cxx11_(cpp *this,FieldDescriptor *param_1)

{
  ClassName_abi_cxx11_(this,*(Descriptor **)(param_1 + 0x2c),true);
  return this;
}
