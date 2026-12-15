// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Crt::Http::HttpRequest>
// 地址：0x322abc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Http::HttpRequest>
   >::construct<Aws::Crt::Http::HttpRequest>(std::allocator<Aws::Crt::Http::HttpRequest>&,
   Aws::Crt::Http::HttpRequest*) */

void std::allocator_traits<std::allocator<Aws::Crt::Http::HttpRequest>>::
     construct<Aws::Crt::Http::HttpRequest>(allocator *param_1,HttpRequest *param_2)

{
  __gnu_cxx::new_allocator<Aws::Crt::Http::HttpRequest>::construct<Aws::Crt::Http::HttpRequest>
            ((new_allocator<Aws::Crt::Http::HttpRequest> *)param_1,param_2);
  return;
}
