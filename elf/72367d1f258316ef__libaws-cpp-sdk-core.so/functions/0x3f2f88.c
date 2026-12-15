// 功能：取 unique_ptr<aws_signable,...> 的 tuple 第 1 项（删除器 std::function<void(aws_signable*)>）的引用，用于析构/移动。
// 名称：__get_helper<1u,std::function<void(aws_signable*)>>
// 地址：0x3f2f88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void (aws_signable*)>& std::__get_helper<1u, std::function<void
   (aws_signable*)>>(std::_Tuple_impl<1u, std::function<void (aws_signable*)>>&) */

function * std::__get_helper<1u,std::function<void(aws_signable*)>>(_Tuple_impl *param_1)

{
  function *pfVar1;

  pfVar1 = (function *)_Tuple_impl<1u,std::function<void(aws_signable*)>>::_M_head(param_1);
  return pfVar1;
}
