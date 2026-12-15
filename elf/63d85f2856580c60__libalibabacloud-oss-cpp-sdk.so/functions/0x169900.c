// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ListMultipartUploadsResult>
// 地址：0x169900
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListMultipartUploadsResult *
std::forward<AlibabaCloud::OSS::ListMultipartUploadsResult>(type *param_1)

{
  ListMultipartUploadsResult *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::ListMultipartUploadsResult>(param_1);
  return pLVar1;
}
