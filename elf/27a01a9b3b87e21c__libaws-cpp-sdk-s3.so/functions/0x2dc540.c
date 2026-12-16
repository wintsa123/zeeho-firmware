// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Auth::AWSCredentials_const&>
// 地址：0x2dc540
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Auth::AWSCredentials const& std::forward<Aws::Auth::AWSCredentials
   const&>(std::remove_reference<Aws::Auth::AWSCredentials const&>::type&) */

AWSCredentials * std::forward<Aws::Auth::AWSCredentials_const&>(type *param_1)

{
  return (AWSCredentials *)param_1;
}
