// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::shared_ptr<OALWorkItem>const&>
// 地址：0x4ae64
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr * std::forward<std::shared_ptr<OALWorkItem>const&>(type *param_1)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<OALWorkItem>const&>(param_1);
  return psVar1;
}
