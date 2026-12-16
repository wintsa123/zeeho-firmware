// 功能：实现 GetBody：查询、读取或获取所需数据；调用 Aws::AmazonStreamingWebServiceRequest::GetBody、shared_ptr，返回处理结果。
// 名称：GetBody
// 地址：0x2b1a30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::GetBody() const */

shared_ptr<std::iostream> * Aws::AmazonStreamingWebServiceRequest::GetBody(void)

{
  shared_ptr<std::iostream> *in_r0;
  int in_r1;

  std::shared_ptr<std::iostream>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 0x84));
  return in_r0;
}
