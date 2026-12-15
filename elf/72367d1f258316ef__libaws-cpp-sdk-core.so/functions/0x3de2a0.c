// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x3de2a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryQuotaContainer>
   >::construct<Aws::Client::DefaultRetryQuotaContainer>(std::allocator<Aws::Client::DefaultRetryQuotaContainer>&,
   Aws::Client::DefaultRetryQuotaContainer*) */

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>::
     construct<Aws::Client::DefaultRetryQuotaContainer>
               (allocator *param_1,DefaultRetryQuotaContainer *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::DefaultRetryQuotaContainer>::
  construct<Aws::Client::DefaultRetryQuotaContainer>
            ((new_allocator<Aws::Client::DefaultRetryQuotaContainer> *)param_1,param_2);
  return;
}
