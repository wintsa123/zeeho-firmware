// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::StandardRetryStrategy,int&>
// 地址：0x3dd850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>
   >::construct<Aws::Client::StandardRetryStrategy,
   int&>(std::allocator<Aws::Client::StandardRetryStrategy>&, Aws::Client::StandardRetryStrategy*,
   int&) */

void std::allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>>::
     construct<Aws::Client::StandardRetryStrategy,int&>
               (allocator *param_1,StandardRetryStrategy *param_2,int *param_3)

{
  int *piVar1;

  piVar1 = forward<int&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::
  construct<Aws::Client::StandardRetryStrategy,int&>
            ((new_allocator<Aws::Client::StandardRetryStrategy> *)param_1,param_2,piVar1);
  return;
}
