// 功能：构造 tuple 对象。
// 名称：tuple<aws_signable*&,std::function<void(aws_signable*)>,true>
// 地址：0x3f2d10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<aws_signable*, std::function<void (aws_signable*)> >::tuple<aws_signable*&,
   std::function<void (aws_signable*)>, true>(aws_signable*&, std::function<void (aws_signable*)>&&)
    */

tuple<aws_signable*,std::function<void(aws_signable*)>> * __thiscall
std::tuple<aws_signable*,std::function<void(aws_signable*)>>::
tuple<aws_signable*&,std::function<void(aws_signable*)>,true>
          (tuple<aws_signable*,std::function<void(aws_signable*)>> *this,aws_signable **param_1,
          function *param_2)

{
  aws_signable **ppaVar1;
  function *pfVar2;

  ppaVar1 = forward<aws_signable*&>((type *)param_1);
  pfVar2 = forward<std::function<void(aws_signable*)>>((type *)param_2);
  _Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::
  _Tuple_impl<aws_signable*&,std::function<void(aws_signable*)>,void>
            ((_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> *)this,ppaVar1,pfVar2
            );
  return this;
}
