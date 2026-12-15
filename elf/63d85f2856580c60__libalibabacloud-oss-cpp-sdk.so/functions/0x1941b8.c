// 功能：构造 GetBucketStorageCapacityResult 对象。
// 名称：GetBucketStorageCapacityResult
// 地址：0x1941b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStorageCapacityResult::GetBucketStorageCapacityResult(AlibabaCloud::OSS::GetBucketStorageCapacityResult&&)
    */

GetBucketStorageCapacityResult * __thiscall
AlibabaCloud::OSS::GetBucketStorageCapacityResult::GetBucketStorageCapacityResult
          (GetBucketStorageCapacityResult *this,GetBucketStorageCapacityResult *param_1)

{
  undefined4 uVar1;

  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketStorageCapacityResult_00272c6c;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar1;
  return this;
}
