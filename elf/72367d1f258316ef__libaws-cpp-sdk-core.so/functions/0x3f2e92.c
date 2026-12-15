// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_signable*&>
// 地址：0x3f2e92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_signable*& std::forward<aws_signable*&>(std::remove_reference<aws_signable*&>::type&) */

aws_signable ** std::forward<aws_signable*&>(type *param_1)

{
  return (aws_signable **)param_1;
}
