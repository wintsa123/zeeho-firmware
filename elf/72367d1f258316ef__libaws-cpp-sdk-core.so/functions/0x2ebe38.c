// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x2ebe38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::DefaultRetryQuotaContainer>::
construct<Aws::Client::DefaultRetryQuotaContainer>
          (new_allocator<Aws::Client::DefaultRetryQuotaContainer> *this,
          DefaultRetryQuotaContainer *param_1)

{
  construct<Aws::Client::DefaultRetryQuotaContainer>(this,param_1);
  return;
}
