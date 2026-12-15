// 功能：构造 GetBucketLifecycleResult 对象。
// 名称：GetBucketLifecycleResult
// 地址：0x193e34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLifecycleResult::GetBucketLifecycleResult(AlibabaCloud::OSS::GetBucketLifecycleResult&&)
    */

GetBucketLifecycleResult * __thiscall
AlibabaCloud::OSS::GetBucketLifecycleResult::GetBucketLifecycleResult
          (GetBucketLifecycleResult *this,GetBucketLifecycleResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketLifecycleResult_00272c9c;
  std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
  vector((vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
          *)(this + 0x20),(vector *)(param_1 + 0x20));
  return this;
}
