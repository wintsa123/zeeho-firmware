// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ListObjectVersionsResult>
// 地址：0x198280
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ListObjectVersionsResult&&
   std::forward<AlibabaCloud::OSS::ListObjectVersionsResult>(std::remove_reference<AlibabaCloud::OSS::ListObjectVersionsResult>::type&)
    */

ListObjectVersionsResult * std::forward<AlibabaCloud::OSS::ListObjectVersionsResult>(type *param_1)

{
  return (ListObjectVersionsResult *)param_1;
}
