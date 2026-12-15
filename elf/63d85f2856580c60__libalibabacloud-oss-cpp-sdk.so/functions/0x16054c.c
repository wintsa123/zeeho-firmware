// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::CreateSymlinkResult>
// 地址：0x16054c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CreateSymlinkResult * std::forward<AlibabaCloud::OSS::CreateSymlinkResult>(type *param_1)

{
  CreateSymlinkResult *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::CreateSymlinkResult>(param_1);
  return pCVar1;
}
