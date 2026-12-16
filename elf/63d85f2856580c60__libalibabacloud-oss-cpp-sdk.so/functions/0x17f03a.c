// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::UploadPartRequest_const&>
// 地址：0x17f03a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::UploadPartRequest const& std::forward<AlibabaCloud::OSS::UploadPartRequest
   const&>(std::remove_reference<AlibabaCloud::OSS::UploadPartRequest const&>::type&) */

UploadPartRequest * std::forward<AlibabaCloud::OSS::UploadPartRequest_const&>(type *param_1)

{
  return (UploadPartRequest *)param_1;
}
