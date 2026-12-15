// 功能：构造 GetBucketStatResult 对象。
// 名称：GetBucketStatResult
// 地址：0x1eec64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStatResult::GetBucketStatResult() */

GetBucketStatResult * __thiscall
AlibabaCloud::OSS::GetBucketStatResult::GetBucketStatResult(GetBucketStatResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketStatResult_00272c8c;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  return this;
}
