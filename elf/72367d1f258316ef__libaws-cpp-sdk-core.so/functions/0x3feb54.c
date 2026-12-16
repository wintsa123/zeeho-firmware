// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_host_address_const&>
// 地址：0x3feb54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_host_address const& std::forward<aws_host_address
   const&>(std::remove_reference<aws_host_address const&>::type&) */

aws_host_address * std::forward<aws_host_address_const&>(type *param_1)

{
  return (aws_host_address *)param_1;
}
