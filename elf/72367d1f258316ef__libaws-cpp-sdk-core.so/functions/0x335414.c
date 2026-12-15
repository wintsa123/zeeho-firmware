// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::DefaultRetryStrategy>
// 地址：0x335414
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::destroy<Aws::Client::DefaultRetryStrategy>(Aws::Client::DefaultRetryStrategy*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::
destroy<Aws::Client::DefaultRetryStrategy>
          (new_allocator<Aws::Client::DefaultRetryStrategy> *this,DefaultRetryStrategy *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
