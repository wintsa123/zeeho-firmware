// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::Http::Method&>
// 地址：0x197b32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Http::Method&
   std::forward<AlibabaCloud::OSS::Http::Method&>(std::remove_reference<AlibabaCloud::OSS::Http::Method&>::type&)
    */

Method * std::forward<AlibabaCloud::OSS::Http::Method&>(type *param_1)

{
  return param_1;
}
