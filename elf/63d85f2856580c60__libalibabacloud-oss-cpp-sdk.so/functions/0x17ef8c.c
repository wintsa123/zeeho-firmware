// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::PutObjectRequest_const&>
// 地址：0x17ef8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::PutObjectRequest const& std::forward<AlibabaCloud::OSS::PutObjectRequest
   const&>(std::remove_reference<AlibabaCloud::OSS::PutObjectRequest const&>::type&) */

PutObjectRequest * std::forward<AlibabaCloud::OSS::PutObjectRequest_const&>(type *param_1)

{
  return (PutObjectRequest *)param_1;
}
