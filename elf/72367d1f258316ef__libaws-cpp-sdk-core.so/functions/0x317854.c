// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x317854
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Io::DefaultHostResolver&
   std::forward<Aws::Crt::Io::DefaultHostResolver&>(std::remove_reference<Aws::Crt::Io::DefaultHostResolver&>::type&)
    */

DefaultHostResolver * std::forward<Aws::Crt::Io::DefaultHostResolver&>(type *param_1)

{
  return (DefaultHostResolver *)param_1;
}
