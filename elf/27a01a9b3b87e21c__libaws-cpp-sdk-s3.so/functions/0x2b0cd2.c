// 功能：实现 SetDataSentEventHandler：设置、写入或发送数据；调用 Aws::AmazonWebServiceRequest::SetDataSentEventHandler，返回处理结果。
// 名称：SetDataSentEventHandler
// 地址：0x2b0cd2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetDataSentEventHandler(std::function<void (Aws::Http::HttpRequest
   const*, long long)> const&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetDataSentEventHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator=
            ((function<void(Aws::Http::HttpRequest_const*,long_long)> *)(this + 0x3c),param_1);
  return;
}
