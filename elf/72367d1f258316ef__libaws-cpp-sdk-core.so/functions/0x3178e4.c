// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x3178e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Io::TlsConnectionOptions&&
   std::forward<Aws::Crt::Io::TlsConnectionOptions>(std::remove_reference<Aws::Crt::Io::TlsConnectionOptions>::type&)
    */

TlsConnectionOptions * std::forward<Aws::Crt::Io::TlsConnectionOptions>(type *param_1)

{
  return (TlsConnectionOptions *)param_1;
}
