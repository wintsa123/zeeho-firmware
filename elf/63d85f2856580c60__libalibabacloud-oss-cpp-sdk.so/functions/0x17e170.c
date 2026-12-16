// 功能：实现 forward_as_tuple<std::__cxx11::string>：处理相关业务逻辑；调用 std::forward_as_tuple<std::__cxx11::string >、std::forward_as_tuple<std::__cxx11::string>、tuple<std::__cxx11::string&&>::tuple<std::__cxx11::string,true>，返回处理结果。
// 名称：forward_as_tuple<std::__cxx11::string>
// 地址：0x17e170
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple<std::__cxx11::string&&> std::forward_as_tuple<std::__cxx11::string
   >(std::__cxx11::string&&) */

string * std::forward_as_tuple<std::__cxx11::string>(string *param_1)

{
  string *psVar1;
  type *in_r1;

  psVar1 = forward<std::__cxx11::string>(in_r1);
  tuple<std::__cxx11::string&&>::tuple<std::__cxx11::string,true>
            ((tuple<std::__cxx11::string&&> *)param_1,psVar1);
  return param_1;
}
