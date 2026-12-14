// 功能：实现 Substitute[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::strings::Substitute_abi_cxx11_、SubstituteAndAppend，读写参数对象字段，返回处理结果。
// 名称：Substitute[abi:cxx11]
// 地址：0x5ea74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::strings::Substitute[abi:cxx11](char const*,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&) */

strings * __thiscall
google::protobuf::strings::Substitute_abi_cxx11_
          (strings *this,char *param_1,SubstituteArg *param_2,SubstituteArg *param_3,
          SubstituteArg *param_4,SubstituteArg *param_5,SubstituteArg *param_6,
          SubstituteArg *param_7,SubstituteArg *param_8,SubstituteArg *param_9,
          SubstituteArg *param_10,SubstituteArg *param_11)

{
  this[8] = (strings)0x0;
  *(strings **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  SubstituteAndAppend((string *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                      ,param_9,param_10,param_11);
  return this;
}
