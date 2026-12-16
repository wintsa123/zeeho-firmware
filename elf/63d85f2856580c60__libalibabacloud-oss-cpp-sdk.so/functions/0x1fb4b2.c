// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::Bucket_const&>
// 地址：0x1fb4b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Bucket const& std::forward<AlibabaCloud::OSS::Bucket
   const&>(std::remove_reference<AlibabaCloud::OSS::Bucket const&>::type&) */

Bucket * std::forward<AlibabaCloud::OSS::Bucket_const&>(type *param_1)

{
  return (Bucket *)param_1;
}
