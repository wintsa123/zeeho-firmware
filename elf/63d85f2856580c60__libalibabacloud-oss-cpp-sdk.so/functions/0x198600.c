// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::SetObjectAclResult>
// 地址：0x198600
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::SetObjectAclResult&&
   std::forward<AlibabaCloud::OSS::SetObjectAclResult>(std::remove_reference<AlibabaCloud::OSS::SetObjectAclResult>::type&)
    */

SetObjectAclResult * std::forward<AlibabaCloud::OSS::SetObjectAclResult>(type *param_1)

{
  return (SetObjectAclResult *)param_1;
}
