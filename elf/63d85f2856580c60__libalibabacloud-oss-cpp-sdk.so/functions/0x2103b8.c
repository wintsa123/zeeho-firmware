// 功能：SetBucketVersioningRequest：设置 状态。
// 名称：setStatus
// 地址：0x2103b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketVersioningRequest::setStatus(AlibabaCloud::OSS::VersioningStatus) */

void __thiscall
AlibabaCloud::OSS::SetBucketVersioningRequest::setStatus
          (SetBucketVersioningRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x74) = param_2;
  return;
}
