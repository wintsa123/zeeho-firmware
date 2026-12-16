// 功能：构造 GetBucketVersioningResult 对象。
// 名称：GetBucketVersioningResult
// 地址：0x1ef94c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketVersioningResult::GetBucketVersioningResult() */

GetBucketVersioningResult * __thiscall
AlibabaCloud::OSS::GetBucketVersioningResult::GetBucketVersioningResult
          (GetBucketVersioningResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketVersioningResult_00272bfc;
  *(undefined4 *)(this + 0x20) = 0;
  return this;
}
