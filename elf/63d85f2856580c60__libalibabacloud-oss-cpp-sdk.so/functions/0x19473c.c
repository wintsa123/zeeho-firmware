// 功能：构造 GetBucketQosInfoResult 对象。
// 名称：GetBucketQosInfoResult
// 地址：0x19473c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketQosInfoResult::GetBucketQosInfoResult(AlibabaCloud::OSS::GetBucketQosInfoResult&&)
    */

GetBucketQosInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketQosInfoResult::GetBucketQosInfoResult
          (GetBucketQosInfoResult *this,GetBucketQosInfoResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketQosInfoResult_00272c1c;
  memcpy(this + 0x20,param_1 + 0x20,0x48);
  return this;
}
