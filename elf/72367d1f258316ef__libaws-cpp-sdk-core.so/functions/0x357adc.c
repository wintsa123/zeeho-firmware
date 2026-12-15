// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::CryptoBuffer&>
// 地址：0x357adc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::CryptoBuffer&
   std::forward<Aws::Utils::CryptoBuffer&>(std::remove_reference<Aws::Utils::CryptoBuffer&>::type&)
    */

CryptoBuffer * std::forward<Aws::Utils::CryptoBuffer&>(type *param_1)

{
  return (CryptoBuffer *)param_1;
}
