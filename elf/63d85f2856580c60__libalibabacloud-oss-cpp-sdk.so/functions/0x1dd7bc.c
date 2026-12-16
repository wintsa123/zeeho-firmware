// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::Part&>
// 地址：0x1dd7bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part&
   std::forward<AlibabaCloud::OSS::Part&>(std::remove_reference<AlibabaCloud::OSS::Part&>::type&) */

Part * std::forward<AlibabaCloud::OSS::Part&>(type *param_1)

{
  return (Part *)param_1;
}
