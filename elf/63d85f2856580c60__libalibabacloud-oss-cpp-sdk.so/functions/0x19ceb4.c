// 功能：析构 GetBucketStatResult 对象。
// 名称：~GetBucketStatResult
// 地址：0x19ceb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStatResult::~GetBucketStatResult() */

GetBucketStatResult * __thiscall
AlibabaCloud::OSS::GetBucketStatResult::~GetBucketStatResult(GetBucketStatResult *this)

{
  *(undefined ***)this = &PTR__GetBucketStatResult_00272c8c;
  OssResult::~OssResult((OssResult *)this);
  return this;
}
