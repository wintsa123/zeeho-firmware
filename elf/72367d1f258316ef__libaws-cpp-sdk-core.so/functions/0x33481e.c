// 功能：从 tuple 存储中取出第 0u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<0u,Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
// 地址：0x33481e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Client::JsonErrorMarshaller* const& std::__get_helper<0u, Aws::Client::JsonErrorMarshaller*,
   Aws::Deleter<Aws::Client::JsonErrorMarshaller> >(std::_Tuple_impl<0u,
   Aws::Client::JsonErrorMarshaller*, Aws::Deleter<Aws::Client::JsonErrorMarshaller> > const&) */

JsonErrorMarshaller **
std::
__get_helper<0u,Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
          (_Tuple_impl *param_1)

{
  JsonErrorMarshaller **ppJVar1;

  ppJVar1 = (JsonErrorMarshaller **)
            _Tuple_impl<0u,Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
            ::_M_head(param_1);
  return ppJVar1;
}
