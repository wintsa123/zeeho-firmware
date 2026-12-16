// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x3e5f32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AdaptiveRetryStrategy>
   >::destroy<Aws::Client::AdaptiveRetryStrategy>(std::allocator<Aws::Client::AdaptiveRetryStrategy>&,
   Aws::Client::AdaptiveRetryStrategy*) */

void std::allocator_traits<std::allocator<Aws::Client::AdaptiveRetryStrategy>>::
     destroy<Aws::Client::AdaptiveRetryStrategy>(allocator *param_1,AdaptiveRetryStrategy *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::
  destroy<Aws::Client::AdaptiveRetryStrategy>
            ((new_allocator<Aws::Client::AdaptiveRetryStrategy> *)param_1,param_2);
  return;
}
