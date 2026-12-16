// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetUserQosInfoResult>
// 地址：0x1685a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetUserQosInfoResult * std::forward<AlibabaCloud::OSS::GetUserQosInfoResult>(type *param_1)

{
  GetUserQosInfoResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetUserQosInfoResult>(param_1);
  return pGVar1;
}
