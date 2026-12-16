// 功能：实现 __get_helper<0u,bool*,std::default_delete<bool[]>>：查询、读取或获取所需数据；调用 std::__get_helper<0u, bool*, std::default_delete<bool []> >、std::__get_helper<0u,bool*,std::default_delete<bool[]>>、_M_head，返回处理结果。
// 名称：__get_helper<0u,bool*,std::default_delete<bool[]>>
// 地址：0x23bcfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool* const& std::__get_helper<0u, bool*, std::default_delete<bool []> >(std::_Tuple_impl<0u,
   bool*, std::default_delete<bool []> > const&) */

bool ** std::__get_helper<0u,bool*,std::default_delete<bool[]>>(_Tuple_impl *param_1)

{
  bool **ppbVar1;

  ppbVar1 = (bool **)_Tuple_impl<0u,bool*,std::default_delete<bool[]>>::_M_head(param_1);
  return ppbVar1;
}
