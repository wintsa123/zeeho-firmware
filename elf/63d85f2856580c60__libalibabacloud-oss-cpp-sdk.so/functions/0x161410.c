// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ClientConfiguration_const&>
// 地址：0x161410
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ClientConfiguration * std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(type *param_1)

{
  ClientConfiguration *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_1);
  return pCVar1;
}
