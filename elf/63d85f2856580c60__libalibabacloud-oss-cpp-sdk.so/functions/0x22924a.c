// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::thread::id_const,std::thread>
// 地址：0x22924a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::pair<std::thread::id const, std::thread> >::type const& std::get<0u,
   std::thread::id const, std::thread>(std::pair<std::thread::id const, std::thread> const&) */

type * std::get<0u,std::thread::id_const,std::thread>(pair *param_1)

{
  id *piVar1;

  piVar1 = __pair_get<0u>::__const_get<std::thread::id_const,std::thread>(param_1);
  return (type *)piVar1;
}
