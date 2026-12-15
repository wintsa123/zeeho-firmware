// 功能：实现 SetRequestRetryHandler：设置、写入或发送数据；调用 Aws::AmazonWebServiceRequest::SetRequestRetryHandler，返回处理结果。
// 名称：SetRequestRetryHandler
// 地址：0x2b0da4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetRequestRetryHandler(std::function<void
   (Aws::AmazonWebServiceRequest const&)>&&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetRequestRetryHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<std::function<void(Aws::AmazonWebServiceRequest_const&)>&>(param_1);
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator=
            ((function<void(Aws::AmazonWebServiceRequest_const&)> *)(this + 0x6c),(function *)ptVar1
            );
  return;
}
