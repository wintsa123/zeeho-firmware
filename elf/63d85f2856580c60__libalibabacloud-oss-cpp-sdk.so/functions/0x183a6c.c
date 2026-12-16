// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::__cxx11::string&&>
// 地址：0x183a6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<std::__cxx11::string&&> >::type& std::get<0u,
   std::__cxx11::string&&>(std::tuple<std::__cxx11::string&&>&) */

type * std::get<0u,std::__cxx11::string&&>(tuple *param_1)

{
  string *psVar1;

  psVar1 = __get_helper<0u,std::__cxx11::string&&>((_Tuple_impl *)param_1);
  return (type *)psVar1;
}
