// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3f7ea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpStream&,
   aws_http_header_block)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void
   (Aws::Crt::Http::HttpStream&, aws_http_header_block)> const&) */

function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> * __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)>::operator=
          (function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *this,function *param_1
          )

{
  function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
