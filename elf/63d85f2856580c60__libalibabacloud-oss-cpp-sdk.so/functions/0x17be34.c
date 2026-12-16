// 功能：构造 OssBucketRequest 对象。
// 名称：OssBucketRequest
// 地址：0x17be34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssBucketRequest::OssBucketRequest(AlibabaCloud::OSS::OssBucketRequest const&)
    */

OssBucketRequest * __thiscall
AlibabaCloud::OSS::OssBucketRequest::OssBucketRequest
          (OssBucketRequest *this,OssBucketRequest *param_1)

{
  OssRequest::OssRequest((OssRequest *)this,(OssRequest *)param_1);
  *(undefined ***)this = &PTR__OssBucketRequest_00273010;
  return this;
}
