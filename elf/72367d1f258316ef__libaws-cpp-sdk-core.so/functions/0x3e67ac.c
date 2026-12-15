// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::StandardRetryStrategy>
// 地址：0x3e67ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::destroy<Aws::Client::StandardRetryStrategy>(Aws::Client::StandardRetryStrategy*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::
destroy<Aws::Client::StandardRetryStrategy>
          (new_allocator<Aws::Client::StandardRetryStrategy> *this,StandardRetryStrategy *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
