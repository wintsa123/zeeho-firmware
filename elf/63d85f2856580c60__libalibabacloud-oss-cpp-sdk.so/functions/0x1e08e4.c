// 功能：构造 DeleteBucketQosInfoRequest 对象。
// 名称：DeleteBucketQosInfoRequest
// 地址：0x1e08e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketQosInfoRequest::DeleteBucketQosInfoRequest(std::__cxx11::string
   const&) */

DeleteBucketQosInfoRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketQosInfoRequest::DeleteBucketQosInfoRequest
          (DeleteBucketQosInfoRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketQosInfoRequest_00273b24;
  return this;
}
