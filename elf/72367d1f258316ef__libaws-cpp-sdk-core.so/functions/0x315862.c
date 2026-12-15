// 功能：把传入的 std::string 参数转发并打包为含引用的 tuple，供 map 就地构造使用
// 名称：forward_as_tuple<std::__cxx11::string>
// 地址：0x315862
// 组件：libaws-cpp-sdk-core.so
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
