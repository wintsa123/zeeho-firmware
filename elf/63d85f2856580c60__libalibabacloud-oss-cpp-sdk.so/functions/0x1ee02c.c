// 功能：构造 GetBucketQosInfoResult 对象。
// 名称：GetBucketQosInfoResult
// 地址：0x1ee02c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketQosInfoResult::GetBucketQosInfoResult() */

GetBucketQosInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketQosInfoResult::GetBucketQosInfoResult(GetBucketQosInfoResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketQosInfoResult_00272c1c;
  QosConfiguration::QosConfiguration((QosConfiguration *)(this + 0x20));
  return this;
}
