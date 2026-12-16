// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::DefaultRetryStrategy>
// 地址：0x3353b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>
   >::destroy<Aws::Client::DefaultRetryStrategy>(std::allocator<Aws::Client::DefaultRetryStrategy>&,
   Aws::Client::DefaultRetryStrategy*) */

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>>::
     destroy<Aws::Client::DefaultRetryStrategy>(allocator *param_1,DefaultRetryStrategy *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::
  destroy<Aws::Client::DefaultRetryStrategy>
            ((new_allocator<Aws::Client::DefaultRetryStrategy> *)param_1,param_2);
  return;
}
