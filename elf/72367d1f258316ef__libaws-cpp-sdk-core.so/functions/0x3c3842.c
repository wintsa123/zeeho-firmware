// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::Io::HostResolver&>
// 地址：0x3c3842
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Io::HostResolver&
   std::forward<Aws::Crt::Io::HostResolver&>(std::remove_reference<Aws::Crt::Io::HostResolver&>::type&)
    */

HostResolver * std::forward<Aws::Crt::Io::HostResolver&>(type *param_1)

{
  return (HostResolver *)param_1;
}
