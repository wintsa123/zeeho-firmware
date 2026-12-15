// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::function<void(aws_signable*)>>
// 地址：0x3f2fa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, std::function<void (aws_signable*)> >::_Tuple_impl<std::function<void
   (aws_signable*)> >(std::function<void (aws_signable*)>&&) */

_Tuple_impl<1u,std::function<void(aws_signable*)>> * __thiscall
std::_Tuple_impl<1u,std::function<void(aws_signable*)>>::
_Tuple_impl<std::function<void(aws_signable*)>>
          (_Tuple_impl<1u,std::function<void(aws_signable*)>> *this,function *param_1)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void(aws_signable*)>>((type *)param_1);
  _Head_base<1u,std::function<void(aws_signable*)>,false>::
  _Head_base<std::function<void(aws_signable*)>>
            ((_Head_base<1u,std::function<void(aws_signable*)>,false> *)this,pfVar1);
  return this;
}
