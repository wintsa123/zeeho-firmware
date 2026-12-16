// 功能：构造 GetBucketEncryptionRequest 对象。
// 名称：GetBucketEncryptionRequest
// 地址：0x1e79c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketEncryptionRequest::GetBucketEncryptionRequest(std::__cxx11::string
   const&) */

GetBucketEncryptionRequest * __thiscall
AlibabaCloud::OSS::GetBucketEncryptionRequest::GetBucketEncryptionRequest
          (GetBucketEncryptionRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketEncryptionRequest_00273d8c;
  return this;
}
