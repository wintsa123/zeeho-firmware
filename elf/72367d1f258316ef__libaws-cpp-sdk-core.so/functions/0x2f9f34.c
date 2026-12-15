// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<aws_signable*&>
// 地址：0x2f9f34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_signable ** std::forward<aws_signable*&>(type *param_1)

{
  aws_signable **ppaVar1;

  ppaVar1 = forward<aws_signable*&>(param_1);
  return ppaVar1;
}
