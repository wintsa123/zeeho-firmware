// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::Credentials_const&>
// 地址：0x16c250
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Credentials * std::forward<AlibabaCloud::OSS::Credentials_const&>(type *param_1)

{
  Credentials *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::Credentials_const&>(param_1);
  return pCVar1;
}
