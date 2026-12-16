// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x2f121c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)>::swap
          (function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *this,function *param_1
          )

{
  swap(this,param_1);
  return;
}
