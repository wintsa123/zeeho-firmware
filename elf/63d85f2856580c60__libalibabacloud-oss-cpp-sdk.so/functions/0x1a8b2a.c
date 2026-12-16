// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::CryptoConfiguration_const&>
// 地址：0x1a8b2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::CryptoConfiguration const& std::forward<AlibabaCloud::OSS::CryptoConfiguration
   const&>(std::remove_reference<AlibabaCloud::OSS::CryptoConfiguration const&>::type&) */

CryptoConfiguration * std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>(type *param_1)

{
  return (CryptoConfiguration *)param_1;
}
