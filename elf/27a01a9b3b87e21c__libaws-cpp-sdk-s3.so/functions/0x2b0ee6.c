// 功能：实现 SetServiceSpecificParameters：设置、写入或发送数据；调用 Aws::AmazonWebServiceRequest::SetServiceSpecificParameters，返回处理结果。
// 名称：SetServiceSpecificParameters
// 地址：0x2b0ee6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetServiceSpecificParameters(std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   const&) const */

void __thiscall
Aws::AmazonWebServiceRequest::SetServiceSpecificParameters
          (AmazonWebServiceRequest *this,shared_ptr *param_1)

{
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::operator=
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)(this + 0x7c),param_1);
  return;
}
