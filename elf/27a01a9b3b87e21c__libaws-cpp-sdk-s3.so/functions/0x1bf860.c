// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x1bf860
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::swap
          (function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *this,
          function *param_1)

{
  swap(this,param_1);
  return;
}
