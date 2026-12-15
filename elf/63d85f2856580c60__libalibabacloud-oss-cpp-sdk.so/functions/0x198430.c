// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::PutObjectResult>
// 地址：0x198430
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::PutObjectResult&&
   std::forward<AlibabaCloud::OSS::PutObjectResult>(std::remove_reference<AlibabaCloud::OSS::PutObjectResult>::type&)
    */

PutObjectResult * std::forward<AlibabaCloud::OSS::PutObjectResult>(type *param_1)

{
  return (PutObjectResult *)param_1;
}
