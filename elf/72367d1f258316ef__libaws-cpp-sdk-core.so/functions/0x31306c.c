// 功能：保存服务特定参数 shared_ptr<ServiceSpecificParameters> 到成员 +0x7c
// 名称：SetServiceSpecificParameters
// 地址：0x31306c
// 组件：libaws-cpp-sdk-core.so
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
