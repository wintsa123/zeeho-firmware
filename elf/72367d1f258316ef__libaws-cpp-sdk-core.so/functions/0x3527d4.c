// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Crypto::CipherMode&>
// 地址：0x3527d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Crypto::CipherMode&
   std::forward<Aws::Utils::Crypto::CipherMode&>(std::remove_reference<Aws::Utils::Crypto::CipherMode&>::type&)
    */

CipherMode * std::forward<Aws::Utils::Crypto::CipherMode&>(type *param_1)

{
  return param_1;
}
