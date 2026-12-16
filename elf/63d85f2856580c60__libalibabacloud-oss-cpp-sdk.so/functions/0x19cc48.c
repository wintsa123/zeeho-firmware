// 功能：析构 GetBucketQosInfoResult 对象。
// 名称：~GetBucketQosInfoResult
// 地址：0x19cc48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketQosInfoResult::~GetBucketQosInfoResult() */

GetBucketQosInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketQosInfoResult::~GetBucketQosInfoResult(GetBucketQosInfoResult *this)

{
  *(undefined ***)this = &PTR__GetBucketQosInfoResult_00272c1c;
  OssResult::~OssResult((OssResult *)this);
  return this;
}
