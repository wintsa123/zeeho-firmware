// 功能：实现 ParseType：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseType、find、ParseUserDefinedType、io::Tokenizer::Next，操作全局量 DAT_000c1540，根据条件分支处理，返回处理结果。
// 名称：ParseType
// 地址：0x9aa84
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseType(google::protobuf::FieldDescriptorProto_Type*,
   std::__cxx11::string*) */

undefined4
google::protobuf::compiler::Parser::ParseType(FieldDescriptorProto_Type *param_1,string *param_2)

{
  undefined4 uVar1;
  int iVar2;
  Tokenizer *this;
  string *in_r2;

  iVar2 = std::
          _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::find((string *)&DAT_000c1540);
  if (iVar2 == 0) {
    uVar1 = ParseUserDefinedType((Parser *)param_1,in_r2);
    return uVar1;
  }
  this = *(Tokenizer **)param_1;
  *(undefined4 *)param_2 = *(undefined4 *)(iVar2 + 0x1c);
  io::Tokenizer::Next(this);
  return 1;
}
