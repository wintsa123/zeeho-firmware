// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::DeleteObjectResult>
// 地址：0x198446
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeleteObjectResult&&
   std::forward<AlibabaCloud::OSS::DeleteObjectResult>(std::remove_reference<AlibabaCloud::OSS::DeleteObjectResult>::type&)
    */

DeleteObjectResult * std::forward<AlibabaCloud::OSS::DeleteObjectResult>(type *param_1)

{
  return (DeleteObjectResult *)param_1;
}
