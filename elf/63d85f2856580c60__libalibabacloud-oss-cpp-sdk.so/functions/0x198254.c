// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ListObjectsResult>
// 地址：0x198254
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ListObjectsResult&&
   std::forward<AlibabaCloud::OSS::ListObjectsResult>(std::remove_reference<AlibabaCloud::OSS::ListObjectsResult>::type&)
    */

ListObjectsResult * std::forward<AlibabaCloud::OSS::ListObjectsResult>(type *param_1)

{
  return (ListObjectsResult *)param_1;
}
