// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::CipherMode>
// 地址：0x169e4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CipherMode * std::forward<AlibabaCloud::OSS::CipherMode>(type *param_1)

{
  CipherMode *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::CipherMode>(param_1);
  return pCVar1;
}
