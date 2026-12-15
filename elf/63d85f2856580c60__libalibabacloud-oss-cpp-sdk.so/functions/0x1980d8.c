// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetUserQosInfoResult>
// 地址：0x1980d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetUserQosInfoResult&&
   std::forward<AlibabaCloud::OSS::GetUserQosInfoResult>(std::remove_reference<AlibabaCloud::OSS::GetUserQosInfoResult>::type&)
    */

GetUserQosInfoResult * std::forward<AlibabaCloud::OSS::GetUserQosInfoResult>(type *param_1)

{
  return (GetUserQosInfoResult *)param_1;
}
