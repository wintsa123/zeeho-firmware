// 功能：构造 CurlWriteCallbackContext 对象。
// 名称：CurlWriteCallbackContext
// 地址：0x32bea4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* CurlWriteCallbackContext::CurlWriteCallbackContext(Aws::Http::CurlHttpClient const*,
   Aws::Http::HttpRequest*, Aws::Http::HttpResponse*, Aws::Utils::RateLimits::RateLimiterInterface*)
    */

CurlWriteCallbackContext * __thiscall
CurlWriteCallbackContext::CurlWriteCallbackContext
          (CurlWriteCallbackContext *this,CurlHttpClient *param_1,HttpRequest *param_2,
          HttpResponse *param_3,RateLimiterInterface *param_4)

{
  *(CurlHttpClient **)this = param_1;
  *(HttpRequest **)(this + 4) = param_2;
  *(HttpResponse **)(this + 8) = param_3;
  *(RateLimiterInterface **)(this + 0xc) = param_4;
  *(undefined8 *)(this + 0x10) = 0;
  return this;
}
