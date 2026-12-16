// 功能：std：复制 backward。
// 名称：copy_backward<std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
// 地址：0x58d60
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALWorkItem>** std::copy_backward<std::shared_ptr<OALWorkItem>**,
   std::shared_ptr<OALWorkItem>**>(std::shared_ptr<OALWorkItem>**, std::shared_ptr<OALWorkItem>**,
   std::shared_ptr<OALWorkItem>**) */

shared_ptr **
std::copy_backward<std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
          (shared_ptr **param_1,shared_ptr **param_2,shared_ptr **param_3)

{
  shared_ptr **ppsVar1;
  shared_ptr **ppsVar2;

  ppsVar1 = __miter_base<std::shared_ptr<OALWorkItem>**>(param_1);
  ppsVar2 = __miter_base<std::shared_ptr<OALWorkItem>**>(param_2);
  ppsVar1 = __copy_move_backward_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
                      (ppsVar1,ppsVar2,param_3);
  return ppsVar1;
}
