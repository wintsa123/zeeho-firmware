// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Crt::Http::HttpRequest>
// 地址：0x2f5314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Http::HttpRequest>::construct<Aws::Crt::Http::HttpRequest>
          (new_allocator<Aws::Crt::Http::HttpRequest> *this,HttpRequest *param_1)

{
  construct<Aws::Crt::Http::HttpRequest>(this,param_1);
  return;
}
