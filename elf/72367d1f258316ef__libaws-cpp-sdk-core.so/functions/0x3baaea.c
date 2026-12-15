// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Auth::AWSSigningAlgorithm>
// 地址：0x3baaea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Auth::AWSSigningAlgorithm&&
   std::forward<Aws::Auth::AWSSigningAlgorithm>(std::remove_reference<Aws::Auth::AWSSigningAlgorithm>::type&)
    */

AWSSigningAlgorithm * std::forward<Aws::Auth::AWSSigningAlgorithm>(type *param_1)

{
  return param_1;
}
