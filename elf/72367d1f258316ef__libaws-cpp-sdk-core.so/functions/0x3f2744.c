// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3f2744
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, aws_signable*, std::function<void (aws_signable*)> >::_Tuple_impl() */

_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> * __thiscall
std::_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::_Tuple_impl
          (_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> *this)

{
  _Tuple_impl<1u,std::function<void(aws_signable*)>>::_Tuple_impl
            ((_Tuple_impl<1u,std::function<void(aws_signable*)>> *)this);
  _Head_base<0u,aws_signable*,false>::_Head_base
            ((_Head_base<0u,aws_signable*,false> *)(this + 0x10));
  return this;
}
