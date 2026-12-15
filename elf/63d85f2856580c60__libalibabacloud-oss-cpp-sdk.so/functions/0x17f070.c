// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::UploadPartCopyRequest_const&>
// 地址：0x17f070
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::UploadPartCopyRequest const&
   std::forward<AlibabaCloud::OSS::UploadPartCopyRequest
   const&>(std::remove_reference<AlibabaCloud::OSS::UploadPartCopyRequest const&>::type&) */

UploadPartCopyRequest * std::forward<AlibabaCloud::OSS::UploadPartCopyRequest_const&>(type *param_1)

{
  return (UploadPartCopyRequest *)param_1;
}
