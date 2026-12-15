// 功能：以移动语义把请求继续判断回调设置到成员 +0x4c
// 名称：SetContinueRequestHandler
// 地址：0x312efc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetContinueRequestHandler(std::function<bool
   (Aws::Http::HttpRequest const*)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetContinueRequestHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<std::function<bool(Aws::Http::HttpRequest_const*)>&>(param_1);
  std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
            ((function<bool(Aws::Http::HttpRequest_const*)> *)(this + 0x4c),(function *)ptVar1);
  return;
}
