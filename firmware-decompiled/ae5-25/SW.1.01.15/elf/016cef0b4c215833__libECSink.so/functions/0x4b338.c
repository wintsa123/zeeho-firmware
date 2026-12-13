// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<std::shared_ptr<OALWorkItem>**>
// 地址：0x4b338
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr ** std::__miter_base<std::shared_ptr<OALWorkItem>**>(shared_ptr **param_1)

{
  shared_ptr **ppsVar1;

  ppsVar1 = __miter_base<std::shared_ptr<OALWorkItem>**>(param_1);
  return ppsVar1;
}
