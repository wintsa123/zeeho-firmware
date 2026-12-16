// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::OssClient_const*>
// 地址：0x16ecd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OssClient ** std::forward<AlibabaCloud::OSS::OssClient_const*>(type *param_1)

{
  OssClient **ppOVar1;

  ppOVar1 = forward<AlibabaCloud::OSS::OssClient_const*>(param_1);
  return ppOVar1;
}
