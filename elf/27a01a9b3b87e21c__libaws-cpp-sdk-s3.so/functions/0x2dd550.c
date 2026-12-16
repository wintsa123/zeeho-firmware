// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&>
// 地址：0x2dd550
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AsyncCallerContext const> const&
   std::forward<std::shared_ptr<Aws::Client::AsyncCallerContext const>
   const&>(std::remove_reference<std::shared_ptr<Aws::Client::AsyncCallerContext const>
   const&>::type&) */

shared_ptr *
std::forward<std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&>(type *param_1)

{
  return param_1;
}
