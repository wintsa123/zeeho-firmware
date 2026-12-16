// 功能：返回unique_ptr/删除器包装的元组第 1 个元素（std::default_delete<std::thread::_State>）的引用，供 std::get<1> 从存储元组中取值。
// 名称：__get_helper<1u,std::default_delete<std::thread::_State>>
// 地址：0x3da7b0
// 组件：libaws-cpp-sdk-core.so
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
