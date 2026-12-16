// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::StandardRetryStrategy>
// 地址：0x3dd81e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>
   >::construct<Aws::Client::StandardRetryStrategy>(std::allocator<Aws::Client::StandardRetryStrategy>&,
   Aws::Client::StandardRetryStrategy*) */

void std::allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>>::
     construct<Aws::Client::StandardRetryStrategy>
               (allocator *param_1,StandardRetryStrategy *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::
  construct<Aws::Client::StandardRetryStrategy>
            ((new_allocator<Aws::Client::StandardRetryStrategy> *)param_1,param_2);
  return;
}
