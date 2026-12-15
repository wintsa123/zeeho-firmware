// 功能：实现 GetServiceSpecificParameters：查询、读取或获取所需数据；调用 Aws::AmazonWebServiceRequest::GetServiceSpecificParameters、shared_ptr，返回处理结果。
// 名称：GetServiceSpecificParameters
// 地址：0x2b0f04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetServiceSpecificParameters() const */

shared_ptr<Aws::Http::ServiceSpecificParameters> *
Aws::AmazonWebServiceRequest::GetServiceSpecificParameters(void)

{
  shared_ptr<Aws::Http::ServiceSpecificParameters> *in_r0;
  int in_r1;

  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr
            (in_r0,(shared_ptr *)(in_r1 + 0x7c));
  return in_r0;
}
