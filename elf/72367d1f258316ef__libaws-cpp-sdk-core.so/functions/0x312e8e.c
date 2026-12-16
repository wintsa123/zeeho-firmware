// 功能：以拷贝赋值方式把请求继续判断回调（const HttpRequest* -> bool）设置到成员 +0x4c
// 名称：SetContinueRequestHandler
// 地址：0x312e8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetContinueRequestHandler(std::function<bool
   (Aws::Http::HttpRequest const*)> const&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetContinueRequestHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
            ((function<bool(Aws::Http::HttpRequest_const*)> *)(this + 0x4c),param_1);
  return;
}
