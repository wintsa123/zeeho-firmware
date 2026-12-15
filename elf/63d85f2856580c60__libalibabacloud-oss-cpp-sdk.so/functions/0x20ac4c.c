// 功能：构造 SetBucketCorsRequest 对象。
// 名称：SetBucketCorsRequest
// 地址：0x20ac4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketCorsRequest::SetBucketCorsRequest(std::__cxx11::string const&) */

SetBucketCorsRequest * __thiscall
AlibabaCloud::OSS::SetBucketCorsRequest::SetBucketCorsRequest
          (SetBucketCorsRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketCorsRequest_00274848;
  std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::list
            ((list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
             (this + 0x74));
  return this;
}
