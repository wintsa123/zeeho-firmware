// 功能：实现 __get_helper<1u,std::default_delete<std::thread::_State>>：查询、读取或获取所需数据；调用 std::__get_helper<1u, std::default_delete<std::thread::_State>>、std::__get_helper<1u,std::default_delete<std::thread::_State>>、_M_head。
// 名称：__get_helper<1u,std::default_delete<std::thread::_State>>
// 地址：0x219cb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<std::thread::_State>& std::__get_helper<1u,
   std::default_delete<std::thread::_State>>(std::_Tuple_impl<1u,
   std::default_delete<std::thread::_State>>&) */

default_delete *
std::__get_helper<1u,std::default_delete<std::thread::_State>>(_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = (default_delete *)
           _Tuple_impl<1u,std::default_delete<std::thread::_State>>::_M_head(param_1);
  return pdVar1;
}
