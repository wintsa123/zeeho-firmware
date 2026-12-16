// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::function<void(aws_signable*)>>
// 地址：0x3f3034
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, std::function<void (aws_signable*)>, false>::_Head_base<std::function<void
   (aws_signable*)> >(std::function<void (aws_signable*)>&&) */

_Head_base<1u,std::function<void(aws_signable*)>,false> * __thiscall
std::_Head_base<1u,std::function<void(aws_signable*)>,false>::
_Head_base<std::function<void(aws_signable*)>>
          (_Head_base<1u,std::function<void(aws_signable*)>,false> *this,function *param_1)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void(aws_signable*)>>((type *)param_1);
  function<void(aws_signable*)>::function((function<void(aws_signable*)> *)this,pfVar1);
  return this;
}
