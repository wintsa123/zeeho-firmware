// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x3e6748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::DefaultRetryQuotaContainer>::destroy<Aws::Client::DefaultRetryQuotaContainer>(Aws::Client::DefaultRetryQuotaContainer*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::DefaultRetryQuotaContainer>::
destroy<Aws::Client::DefaultRetryQuotaContainer>
          (new_allocator<Aws::Client::DefaultRetryQuotaContainer> *this,
          DefaultRetryQuotaContainer *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
