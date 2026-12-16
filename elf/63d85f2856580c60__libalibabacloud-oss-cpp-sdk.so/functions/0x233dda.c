// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,bool*,std::default_delete<bool[]>>
// 地址：0x233dda
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<bool*, std::default_delete<bool []> > >::type& std::get<1u,
   bool*, std::default_delete<bool []> >(std::tuple<bool*, std::default_delete<bool []> >&) */

type * std::get<1u,bool*,std::default_delete<bool[]>>(tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<bool[]>>((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
