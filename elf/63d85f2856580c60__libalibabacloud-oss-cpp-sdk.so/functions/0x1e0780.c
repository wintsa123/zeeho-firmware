// 功能：构造 DeleteBucketPolicyRequest 对象。
// 名称：DeleteBucketPolicyRequest
// 地址：0x1e0780
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketPolicyRequest::DeleteBucketPolicyRequest(std::__cxx11::string
   const&) */

DeleteBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketPolicyRequest::DeleteBucketPolicyRequest
          (DeleteBucketPolicyRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketPolicyRequest_00273aec;
  return this;
}
