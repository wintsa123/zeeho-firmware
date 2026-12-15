// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>const&>
// 地址：0x17ecb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&
   std::forward<std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const>
   const&>(std::remove_reference<std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const>
   const&>::type&) */

shared_ptr *
std::forward<std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>const&>(type *param_1)

{
  return (shared_ptr *)param_1;
}
