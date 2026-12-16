// 功能：实现 GetServiceSpecificParameters：查询、读取或获取所需数据；调用 Aws::Http::HttpRequest::GetServiceSpecificParameters、shared_ptr，返回处理结果。
// 名称：GetServiceSpecificParameters
// 地址：0x2afe98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetServiceSpecificParameters() */

shared_ptr<Aws::Http::ServiceSpecificParameters> *
Aws::Http::HttpRequest::GetServiceSpecificParameters(void)

{
  shared_ptr<Aws::Http::ServiceSpecificParameters> *in_r0;
  int in_r1;

  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr
            (in_r0,(shared_ptr *)(in_r1 + 0x110));
  return in_r0;
}
