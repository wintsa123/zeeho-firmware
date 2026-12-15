// 功能：原样返回传入的 param_1。
// 名称：__niter_base<std::shared_ptr<OALWorkItem>**>
// 地址：0x58e32
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALWorkItem>**
   std::__niter_base<std::shared_ptr<OALWorkItem>**>(std::shared_ptr<OALWorkItem>**) */

shared_ptr ** std::__niter_base<std::shared_ptr<OALWorkItem>**>(shared_ptr **param_1)

{
  return param_1;
}
