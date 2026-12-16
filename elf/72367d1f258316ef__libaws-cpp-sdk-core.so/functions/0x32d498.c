// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Http::Standard::StandardHttpResponse>
// 地址：0x32d498
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::destroy<Aws::Http::Standard::StandardHttpResponse>(Aws::Http::Standard::StandardHttpResponse*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::
destroy<Aws::Http::Standard::StandardHttpResponse>
          (new_allocator<Aws::Http::Standard::StandardHttpResponse> *this,
          StandardHttpResponse *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
