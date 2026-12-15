// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<std::shared_ptr<OALWorkItem>**>
// 地址：0x58e6c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALWorkItem>**
   std::__niter_wrap<std::shared_ptr<OALWorkItem>**>(std::shared_ptr<OALWorkItem>** const&,
   std::shared_ptr<OALWorkItem>**) */

shared_ptr **
std::__niter_wrap<std::shared_ptr<OALWorkItem>**>(shared_ptr ***param_1,shared_ptr **param_2)

{
  return param_2;
}
