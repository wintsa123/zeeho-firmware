// 功能：析构 _Tuple_impl 对象。
// 名称：~_Tuple_impl
// 地址：0x3f23ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, aws_signable*, std::function<void (aws_signable*)> >::~_Tuple_impl() */

_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> * __thiscall
std::_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::~_Tuple_impl
          (_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> *this)

{
  _Tuple_impl<1u,std::function<void(aws_signable*)>>::~_Tuple_impl
            ((_Tuple_impl<1u,std::function<void(aws_signable*)>> *)this);
  return this;
}
