// 功能：构造 DeleteBucketCorsRequest 对象。
// 名称：DeleteBucketCorsRequest
// 地址：0x1e0100
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketCorsRequest::DeleteBucketCorsRequest(std::__cxx11::string const&)
    */

DeleteBucketCorsRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketCorsRequest::DeleteBucketCorsRequest
          (DeleteBucketCorsRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketCorsRequest_002739d4;
  return this;
}
