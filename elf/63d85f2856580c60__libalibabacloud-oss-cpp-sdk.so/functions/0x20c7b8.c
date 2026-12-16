// 功能：SetBucketEncryptionRequest：设置 SSEAlgorithm。
// 名称：setSSEAlgorithm
// 地址：0x20c7b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketEncryptionRequest::setSSEAlgorithm(AlibabaCloud::OSS::SSEAlgorithm)
    */

void __thiscall
AlibabaCloud::OSS::SetBucketEncryptionRequest::setSSEAlgorithm
          (SetBucketEncryptionRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x74) = param_2;
  return;
}
