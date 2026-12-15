// 功能：实现 __get_helper<0u,std::thread::_State*,std::default_delete<std::thread::_State>>：查询、读取或获取所需数据；调用 std::default_delete<std::thread::_State> >、std::default_delete<std::thread::_State>>、_M_head。
// 名称：__get_helper<0u,std::thread::_State*,std::default_delete<std::thread::_State>>
// 地址：0x219906
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread::_State*& std::__get_helper<0u, std::thread::_State*,
   std::default_delete<std::thread::_State> >(std::_Tuple_impl<0u, std::thread::_State*,
   std::default_delete<std::thread::_State> >&) */

_State ** std::__get_helper<0u,std::thread::_State*,std::default_delete<std::thread::_State>>
                    (_Tuple_impl *param_1)

{
  _State **pp_Var1;

  pp_Var1 = (_State **)
            _Tuple_impl<0u,std::thread::_State*,std::default_delete<std::thread::_State>>::_M_head
                      (param_1);
  return pp_Var1;
}
