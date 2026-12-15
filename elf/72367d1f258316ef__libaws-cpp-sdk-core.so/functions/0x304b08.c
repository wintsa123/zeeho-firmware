// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x304b08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
::function(function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
           *this,function *param_1)

{
  function(this,param_1);
  return;
}
