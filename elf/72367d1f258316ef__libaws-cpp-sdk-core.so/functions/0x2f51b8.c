// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<aws_http_connection*&>
// 地址：0x2f51b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_http_connection ** std::forward<aws_http_connection*&>(type *param_1)

{
  aws_http_connection **ppaVar1;

  ppaVar1 = forward<aws_http_connection*&>(param_1);
  return ppaVar1;
}
