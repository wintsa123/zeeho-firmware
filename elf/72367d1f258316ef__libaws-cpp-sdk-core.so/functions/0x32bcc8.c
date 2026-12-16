// 功能：保存发起该响应的请求共享指针到响应成员 this+4
// 名称：SetOriginatingRequest
// 地址：0x32bcc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::SetOriginatingRequest(std::shared_ptr<Aws::Http::HttpRequest const>
   const&) */

void __thiscall
Aws::Http::HttpResponse::SetOriginatingRequest(HttpResponse *this,shared_ptr *param_1)

{
  std::shared_ptr<Aws::Http::HttpRequest_const>::operator=
            ((shared_ptr<Aws::Http::HttpRequest_const> *)(this + 4),param_1);
  return;
}
