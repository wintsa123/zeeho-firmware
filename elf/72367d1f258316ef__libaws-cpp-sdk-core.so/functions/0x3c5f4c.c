// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>
// 地址：0x3c5f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>::shared_ptr<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::DefaultRetryQuotaContainer>
   >) */

shared_ptr<Aws::Client::DefaultRetryQuotaContainer> * __thiscall
std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>::
shared_ptr<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>
          (shared_ptr<Aws::Client::DefaultRetryQuotaContainer> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Client::DefaultRetryQuotaContainer,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>
            ((__shared_ptr<Aws::Client::DefaultRetryQuotaContainer,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2);
  return this;
}
