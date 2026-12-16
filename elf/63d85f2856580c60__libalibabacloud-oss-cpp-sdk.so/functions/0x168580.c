// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ListObjectsRequest_const&>
// 地址：0x168580
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListObjectsRequest * std::forward<AlibabaCloud::OSS::ListObjectsRequest_const&>(type *param_1)

{
  ListObjectsRequest *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::ListObjectsRequest_const&>(param_1);
  return pLVar1;
}
