// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ClientConfiguration_const&>
// 地址：0x17e8e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ClientConfiguration const& std::forward<AlibabaCloud::OSS::ClientConfiguration
   const&>(std::remove_reference<AlibabaCloud::OSS::ClientConfiguration const&>::type&) */

ClientConfiguration * std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(type *param_1)

{
  return (ClientConfiguration *)param_1;
}
