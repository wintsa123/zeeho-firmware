// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::StandardRetryStrategy>
// 地址：0x3e5f64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>
   >::destroy<Aws::Client::StandardRetryStrategy>(std::allocator<Aws::Client::StandardRetryStrategy>&,
   Aws::Client::StandardRetryStrategy*) */

void std::allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>>::
     destroy<Aws::Client::StandardRetryStrategy>(allocator *param_1,StandardRetryStrategy *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::
  destroy<Aws::Client::StandardRetryStrategy>
            ((new_allocator<Aws::Client::StandardRetryStrategy> *)param_1,param_2);
  return;
}
