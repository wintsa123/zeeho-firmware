// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<std::shared_ptr<OALWorkItem>**>
// 地址：0x4bb48
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr **
std::__niter_wrap<std::shared_ptr<OALWorkItem>**>(shared_ptr ***param_1,shared_ptr **param_2)

{
  shared_ptr **ppsVar1;

  ppsVar1 = __niter_wrap<std::shared_ptr<OALWorkItem>**>(param_1,param_2);
  return ppsVar1;
}
