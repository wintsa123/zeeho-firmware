// 功能：构造 tuple 对象。
// 名称：tuple<aws_signable*,std::function<void(aws_signable*)>,true>
// 地址：0x3f23c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<aws_signable*, std::function<void (aws_signable*)> >::tuple<aws_signable*,
   std::function<void (aws_signable*)>, true>() */

tuple<aws_signable*,std::function<void(aws_signable*)>> * __thiscall
std::tuple<aws_signable*,std::function<void(aws_signable*)>>::
tuple<aws_signable*,std::function<void(aws_signable*)>,true>
          (tuple<aws_signable*,std::function<void(aws_signable*)>> *this)

{
  _Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::_Tuple_impl
            ((_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> *)this);
  return this;
}
