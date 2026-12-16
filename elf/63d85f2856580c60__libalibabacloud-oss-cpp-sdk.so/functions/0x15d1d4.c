// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::DeleteObjectsResult>
// 地址：0x15d1d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteObjectsResult * std::forward<AlibabaCloud::OSS::DeleteObjectsResult>(type *param_1)

{
  DeleteObjectsResult *pDVar1;

  pDVar1 = forward<AlibabaCloud::OSS::DeleteObjectsResult>(param_1);
  return pDVar1;
}
