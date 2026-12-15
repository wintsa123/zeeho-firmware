// 功能：实现 GetBoxedType[abi:cxx11]：查询、读取或获取所需数据；调用 google::protobuf::compiler::java::StringFieldGenerator::GetBoxedType_abi_cxx11_、std::__cxx11::string::_M_create、builtin_strncpy，使用字符串 "java.lang.String"，读写参数对象字段，返回处理结果。
// 名称：GetBoxedType[abi:cxx11]
// 地址：0x66124
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::StringFieldGenerator::GetBoxedType[abi:cxx11]() const */

StringFieldGenerator * __thiscall
google::protobuf::compiler::java::StringFieldGenerator::GetBoxedType_abi_cxx11_
          (StringFieldGenerator *this)

{
  char *pcVar1;
  int local_1c [2];

  *(StringFieldGenerator **)this = this + 8;
  local_1c[0] = 0x10;
  pcVar1 = (char *)std::__cxx11::string::_M_create((uint *)this,(uint)local_1c);
  *(int *)(this + 8) = local_1c[0];
  *(char **)this = pcVar1;
  builtin_strncpy(pcVar1,"java.lang.String",0x10);
  *(int *)(this + 4) = local_1c[0];
  *(undefined1 *)(*(int *)this + local_1c[0]) = 0;
  return this;
}
