// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::shared_ptr<OALWorkItem>>
// 地址：0x4c2f8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr * std::__addressof<std::shared_ptr<OALWorkItem>>(shared_ptr *param_1)

{
  shared_ptr *psVar1;

  psVar1 = __addressof<std::shared_ptr<OALWorkItem>>(param_1);
  return psVar1;
}
