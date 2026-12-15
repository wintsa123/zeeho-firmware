// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_string*>
// 地址：0x3f3eba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_string*&& std::forward<aws_string*>(std::remove_reference<aws_string*>::type&) */

aws_string ** std::forward<aws_string*>(type *param_1)

{
  return (aws_string **)param_1;
}
