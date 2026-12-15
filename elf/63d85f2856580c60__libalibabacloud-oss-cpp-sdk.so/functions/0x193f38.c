// 功能：构造 GetBucketStatResult 对象。
// 名称：GetBucketStatResult
// 地址：0x193f38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStatResult::GetBucketStatResult(AlibabaCloud::OSS::GetBucketStatResult&&)
    */

GetBucketStatResult * __thiscall
AlibabaCloud::OSS::GetBucketStatResult::GetBucketStatResult
          (GetBucketStatResult *this,GetBucketStatResult *param_1)

{
  undefined4 uVar1;

  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketStatResult_00272c8c;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = uVar1;
  return this;
}
