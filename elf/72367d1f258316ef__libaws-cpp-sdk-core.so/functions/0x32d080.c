// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x32d080
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpResponse>
   >::construct<Aws::Http::Standard::StandardHttpResponse, std::shared_ptr<Aws::Http::HttpRequest>
   const&>(std::allocator<Aws::Http::Standard::StandardHttpResponse>&,
   Aws::Http::Standard::StandardHttpResponse*, std::shared_ptr<Aws::Http::HttpRequest> const&) */

void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpResponse>>::
     construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
               (allocator *param_1,StandardHttpResponse *param_2,shared_ptr *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<Aws::Http::HttpRequest>const&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::
  construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
            ((new_allocator<Aws::Http::Standard::StandardHttpResponse> *)param_1,param_2,psVar1);
  return;
}
