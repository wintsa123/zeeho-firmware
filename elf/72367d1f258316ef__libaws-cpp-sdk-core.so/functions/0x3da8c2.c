// 功能：返回std::function 包装器第 0 个元素（std::function<void()>）的引用，供 std::get<0> 从存储元组中取值。
// 名称：__get_helper<0u,std::function<void()>>
// 地址：0x3da8c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void ()>& std::__get_helper<0u, std::function<void ()>>(std::_Tuple_impl<0u,
   std::function<void ()>>&) */

function * std::__get_helper<0u,std::function<void()>>(_Tuple_impl *param_1)

{
  function *pfVar1;

  pfVar1 = (function *)_Tuple_impl<0u,std::function<void()>>::_M_head(param_1);
  return pfVar1;
}
