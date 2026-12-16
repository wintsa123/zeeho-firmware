// 功能：构造 GetBucketQosInfoRequest 对象。
// 名称：GetBucketQosInfoRequest
// 地址：0x1edec8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketQosInfoRequest::GetBucketQosInfoRequest(std::__cxx11::string const&)
    */

GetBucketQosInfoRequest * __thiscall
AlibabaCloud::OSS::GetBucketQosInfoRequest::GetBucketQosInfoRequest
          (GetBucketQosInfoRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketQosInfoRequest_00273f4c;
  return this;
}
