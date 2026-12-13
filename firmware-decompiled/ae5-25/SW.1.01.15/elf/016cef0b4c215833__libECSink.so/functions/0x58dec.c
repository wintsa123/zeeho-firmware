// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
// 地址：0x58dec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALWorkItem>** std::__copy_move_backward_a2<false,
   std::shared_ptr<OALWorkItem>**, std::shared_ptr<OALWorkItem>**>(std::shared_ptr<OALWorkItem>**,
   std::shared_ptr<OALWorkItem>**, std::shared_ptr<OALWorkItem>**) */

shared_ptr **
std::__copy_move_backward_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
          (shared_ptr **param_1,shared_ptr **param_2,shared_ptr **param_3)

{
  shared_ptr **ppsVar1;
  shared_ptr **ppsVar2;
  shared_ptr **ppsVar3;
  shared_ptr **local_1c;
  shared_ptr **local_18;
  shared_ptr **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppsVar1 = __niter_base<std::shared_ptr<OALWorkItem>**>(param_1);
  ppsVar2 = __niter_base<std::shared_ptr<OALWorkItem>**>(local_18);
  ppsVar3 = __niter_base<std::shared_ptr<OALWorkItem>**>(local_1c);
  ppsVar1 = __copy_move_backward_a<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
                      (ppsVar1,ppsVar2,ppsVar3);
  ppsVar1 = __niter_wrap<std::shared_ptr<OALWorkItem>**>(&local_1c,ppsVar1);
  return ppsVar1;
}
