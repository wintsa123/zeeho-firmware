// 功能：取得对象地址。
// 名称：__addressof<aws_host_address>
// 地址：0x3feb22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_host_address* std::__addressof<aws_host_address>(aws_host_address&) */

aws_host_address * std::__addressof<aws_host_address>(aws_host_address *param_1)

{
  return param_1;
}
