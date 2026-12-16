// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
// 地址：0x3fd1dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> > >::type& std::get<1u,
   Aws::Crt::Io::ClientBootstrapCallbackData*,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>
   >(std::tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >&) */

type * std::
       get<1u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                 (tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                     ((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
