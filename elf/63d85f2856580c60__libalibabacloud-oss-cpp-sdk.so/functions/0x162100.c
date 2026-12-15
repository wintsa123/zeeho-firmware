// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x162100
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CORSRule * std::forward<AlibabaCloud::OSS::CORSRule_const&>(type *param_1)

{
  CORSRule *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::CORSRule_const&>(param_1);
  return pCVar1;
}
