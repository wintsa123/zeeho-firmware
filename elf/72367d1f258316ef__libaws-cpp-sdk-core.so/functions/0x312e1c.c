// 功能：保存请求签名完成回调 std::function<void(const HttpRequest&)> 到成员偏移 +0x5c
// 名称：SetRequestSignedHandler
// 地址：0x312e1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetRequestSignedHandler(std::function<void (Aws::Http::HttpRequest
   const&)> const&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetRequestSignedHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  std::function<void(Aws::Http::HttpRequest_const&)>::operator=
            ((function<void(Aws::Http::HttpRequest_const&)> *)(this + 0x5c),param_1);
  return;
}
