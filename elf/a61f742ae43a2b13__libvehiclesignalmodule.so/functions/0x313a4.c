// 功能：用右值 std::function 设置 AmazonWebServiceRequest 的继续请求回调（成员偏移 +0x4c），旧回调随临时对象析构。
// 名称：SetContinueRequestHandler
// 地址：0x313a4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetContinueRequestHandler(std::function<bool
   (Aws::Http::HttpRequest const*)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetContinueRequestHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  function afStack_20 [8];
  undefined4 local_18;

  local_18 = 0;
  std::function<bool(Aws::Http::HttpRequest_const*)>::swap
            ((function<bool(Aws::Http::HttpRequest_const*)> *)param_1,afStack_20);
  std::function<bool(Aws::Http::HttpRequest_const*)>::swap
            ((function<bool(Aws::Http::HttpRequest_const*)> *)afStack_20,(function *)(this + 0x4c));
  std::_Function_base::~_Function_base((_Function_base *)afStack_20);
  return;
}
