// 功能：构造 GetBucketAclResult 对象。
// 名称：GetBucketAclResult
// 地址：0x1936d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketAclResult::GetBucketAclResult(AlibabaCloud::OSS::GetBucketAclResult&&)
    */

GetBucketAclResult * __thiscall
AlibabaCloud::OSS::GetBucketAclResult::GetBucketAclResult
          (GetBucketAclResult *this,GetBucketAclResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketAclResult_002727f4;
  Owner::Owner((Owner *)(this + 0x20),(Owner *)(param_1 + 0x20));
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  return this;
}
