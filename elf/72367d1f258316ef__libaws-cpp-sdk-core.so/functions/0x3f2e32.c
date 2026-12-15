// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,aws_signable*,std::function<void(aws_signable*)>>
// 地址：0x3f2e32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<aws_signable*, std::function<void (aws_signable*)> > >::type&
   std::get<1u, aws_signable*, std::function<void (aws_signable*)> >(std::tuple<aws_signable*,
   std::function<void (aws_signable*)> >&) */

type * std::get<1u,aws_signable*,std::function<void(aws_signable*)>>(tuple *param_1)

{
  function *pfVar1;

  pfVar1 = __get_helper<1u,std::function<void(aws_signable*)>>((_Tuple_impl *)param_1);
  return (type *)pfVar1;
}
