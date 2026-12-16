// 功能：实现 Body：处理相关业务逻辑；调用 AlibabaCloud::OSS::UploadPartRequest::Body、shared_ptr，返回处理结果。
// 名称：Body
// 地址：0x212542
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::Body() const */

shared_ptr<std::iostream> * AlibabaCloud::OSS::UploadPartRequest::Body(void)

{
  shared_ptr<std::iostream> *in_r0;
  int in_r1;

  std::shared_ptr<std::iostream>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 0xac));
  return in_r0;
}
