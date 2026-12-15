// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::VoidResult>
// 地址：0x19899e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::VoidResult&&
   std::forward<AlibabaCloud::OSS::VoidResult>(std::remove_reference<AlibabaCloud::OSS::VoidResult>::type&)
    */

VoidResult * std::forward<AlibabaCloud::OSS::VoidResult>(type *param_1)

{
  return (VoidResult *)param_1;
}
