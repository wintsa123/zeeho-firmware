// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ListMultipartUploadsResult>
// 地址：0x1987ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ListMultipartUploadsResult&&
   std::forward<AlibabaCloud::OSS::ListMultipartUploadsResult>(std::remove_reference<AlibabaCloud::OSS::ListMultipartUploadsResult>::type&)
    */

ListMultipartUploadsResult *
std::forward<AlibabaCloud::OSS::ListMultipartUploadsResult>(type *param_1)

{
  return (ListMultipartUploadsResult *)param_1;
}
