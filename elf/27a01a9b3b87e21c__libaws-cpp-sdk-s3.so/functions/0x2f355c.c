// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::thread*,Aws::Deleter<std::thread>>
// 地址：0x2f355c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<std::thread*, Aws::Deleter<std::thread> > >::type const&
   std::get<0u, std::thread*, Aws::Deleter<std::thread> >(std::tuple<std::thread*,
   Aws::Deleter<std::thread> > const&) */

type * std::get<0u,std::thread*,Aws::Deleter<std::thread>>(tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,std::thread*,Aws::Deleter<std::thread>>((_Tuple_impl *)param_1);
  return ptVar1;
}
