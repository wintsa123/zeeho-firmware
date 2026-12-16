// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::RestoreObjectResult>
// 地址：0x1985d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::RestoreObjectResult&&
   std::forward<AlibabaCloud::OSS::RestoreObjectResult>(std::remove_reference<AlibabaCloud::OSS::RestoreObjectResult>::type&)
    */

RestoreObjectResult * std::forward<AlibabaCloud::OSS::RestoreObjectResult>(type *param_1)

{
  return (RestoreObjectResult *)param_1;
}
