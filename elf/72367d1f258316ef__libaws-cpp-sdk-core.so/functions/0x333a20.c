// 功能：从 tuple 存储中取出第 0u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
// 地址：0x333a20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Client::AWSErrorMarshaller* const& std::__get_helper<0u, Aws::Client::AWSErrorMarshaller*,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller> >(std::_Tuple_impl<0u,
   Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::AWSErrorMarshaller> > const&) */

AWSErrorMarshaller **
std::__get_helper<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
          (_Tuple_impl *param_1)

{
  AWSErrorMarshaller **ppAVar1;

  ppAVar1 = (AWSErrorMarshaller **)
            _Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
            ::_M_head(param_1);
  return ppAVar1;
}
