// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::AppendObjectResult>
// 地址：0x198592
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::AppendObjectResult&&
   std::forward<AlibabaCloud::OSS::AppendObjectResult>(std::remove_reference<AlibabaCloud::OSS::AppendObjectResult>::type&)
    */

AppendObjectResult * std::forward<AlibabaCloud::OSS::AppendObjectResult>(type *param_1)

{
  return (AppendObjectResult *)param_1;
}
