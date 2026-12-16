// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::OssClient_const*>
// 地址：0x17ec76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::OssClient const*&& std::forward<AlibabaCloud::OSS::OssClient
   const*>(std::remove_reference<AlibabaCloud::OSS::OssClient const*>::type&) */

OssClient ** std::forward<AlibabaCloud::OSS::OssClient_const*>(type *param_1)

{
  return (OssClient **)param_1;
}
