// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x309c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>::
     destroy<Aws::Client::DefaultRetryQuotaContainer>
               (allocator *param_1,DefaultRetryQuotaContainer *param_2)

{
  destroy<Aws::Client::DefaultRetryQuotaContainer>(param_1,param_2);
  return;
}
