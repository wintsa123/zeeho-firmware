// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetObjectRequest_const&>
// 地址：0x17ed2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetObjectRequest const& std::forward<AlibabaCloud::OSS::GetObjectRequest
   const&>(std::remove_reference<AlibabaCloud::OSS::GetObjectRequest const&>::type&) */

GetObjectRequest * std::forward<AlibabaCloud::OSS::GetObjectRequest_const&>(type *param_1)

{
  return (GetObjectRequest *)param_1;
}
