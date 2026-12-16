// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Http::Standard::StandardHttpRequest>
// 地址：0x320ede
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::destroy<Aws::Http::Standard::StandardHttpRequest>(Aws::Http::Standard::StandardHttpRequest*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::
destroy<Aws::Http::Standard::StandardHttpRequest>
          (new_allocator<Aws::Http::Standard::StandardHttpRequest> *this,
          StandardHttpRequest *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
