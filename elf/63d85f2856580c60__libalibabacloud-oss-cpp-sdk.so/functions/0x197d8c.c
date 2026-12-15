// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ListBucketsResult>
// 地址：0x197d8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ListBucketsResult&&
   std::forward<AlibabaCloud::OSS::ListBucketsResult>(std::remove_reference<AlibabaCloud::OSS::ListBucketsResult>::type&)
    */

ListBucketsResult * std::forward<AlibabaCloud::OSS::ListBucketsResult>(type *param_1)

{
  return (ListBucketsResult *)param_1;
}
