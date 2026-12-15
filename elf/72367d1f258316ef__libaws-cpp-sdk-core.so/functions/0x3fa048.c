// 功能：构造 HttpResponse 对象。
// 名称：HttpResponse
// 地址：0x3fa048
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpResponse::HttpResponse(aws_allocator*) */

HttpResponse * __thiscall
Aws::Crt::Http::HttpResponse::HttpResponse(HttpResponse *this,aws_allocator *param_1)

{
  aws_http_message *paVar1;

  paVar1 = (aws_http_message *)aws_http_message_new_response(param_1);
  HttpMessage::HttpMessage((HttpMessage *)this,param_1,paVar1);
  *(undefined ***)this = &PTR__HttpResponse_00660558;
  aws_http_message_release(*(undefined4 *)(this + 8));
  return this;
}
