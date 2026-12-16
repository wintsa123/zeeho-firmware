// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
// 地址：0x333490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<Aws::Client::AWSErrorMarshaller*,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller> > >::type const& std::get<0u,
   Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >(std::tuple<Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::AWSErrorMarshaller> >
   const&) */

type * std::get<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
