// 功能：析构 tuple 对象。
// 名称：~tuple
// 地址：0x3f23e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<aws_signable*, std::function<void (aws_signable*)> >::~tuple() */

tuple<aws_signable*,std::function<void(aws_signable*)>> * __thiscall
std::tuple<aws_signable*,std::function<void(aws_signable*)>>::~tuple
          (tuple<aws_signable*,std::function<void(aws_signable*)>> *this)

{
  _Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>>::~_Tuple_impl
            ((_Tuple_impl<0u,aws_signable*,std::function<void(aws_signable*)>> *)this);
  return this;
}
