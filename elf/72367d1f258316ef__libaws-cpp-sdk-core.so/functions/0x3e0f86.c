// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::DefaultRetryStrategy>
// 地址：0x3e0f86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::construct<Aws::Client::DefaultRetryStrategy>(Aws::Client::DefaultRetryStrategy*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::
construct<Aws::Client::DefaultRetryStrategy>
          (new_allocator<Aws::Client::DefaultRetryStrategy> *this,DefaultRetryStrategy *param_1)

{
  DefaultRetryStrategy *this_00;

  this_00 = operator_new(0xc,param_1);
  Aws::Client::DefaultRetryStrategy::DefaultRetryStrategy(this_00,10,0x19);
  return;
}
