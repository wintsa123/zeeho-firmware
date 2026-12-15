// 功能：构造 HttpRequest 对象。
// 名称：HttpRequest
// 地址：0x3f9f20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::HttpRequest(aws_allocator*, aws_http_message*) */

HttpRequest * __thiscall
Aws::Crt::Http::HttpRequest::HttpRequest
          (HttpRequest *this,aws_allocator *param_1,aws_http_message *param_2)

{
  HttpMessage::HttpMessage((HttpMessage *)this,param_1,param_2);
  *(undefined ***)this = &PTR__HttpRequest_00660568;
  return this;
}
