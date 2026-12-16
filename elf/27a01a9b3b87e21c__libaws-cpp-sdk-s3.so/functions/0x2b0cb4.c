// 功能：实现 SetDataReceivedEventHandler：设置、写入或发送数据；调用 Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler，返回处理结果。
// 名称：SetDataReceivedEventHandler
// 地址：0x2b0cb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler(std::function<void
   (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long long)> const&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::operator=
            ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
             (this + 0x2c),param_1);
  return;
}
