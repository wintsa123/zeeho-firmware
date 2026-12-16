// 功能：实现 WithBucket：处理相关业务逻辑；调用 Aws::S3::Model::CreateSessionRequest::WithBucket、SetBucket，返回处理结果。
// 名称：WithBucket
// 地址：0x2b1d28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionRequest::WithBucket(std::__cxx11::string const&) */

CreateSessionRequest * __thiscall
Aws::S3::Model::CreateSessionRequest::WithBucket(CreateSessionRequest *this,string *param_1)

{
  SetBucket(this,param_1);
  return this;
}
