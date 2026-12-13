// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
// 地址：0x58d30
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALWorkItem>** std::copy<std::shared_ptr<OALWorkItem>**,
   std::shared_ptr<OALWorkItem>**>(std::shared_ptr<OALWorkItem>**, std::shared_ptr<OALWorkItem>**,
   std::shared_ptr<OALWorkItem>**) */

shared_ptr **
std::copy<std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
          (shared_ptr **param_1,shared_ptr **param_2,shared_ptr **param_3)

{
  shared_ptr **ppsVar1;
  shared_ptr **ppsVar2;

  ppsVar1 = __miter_base<std::shared_ptr<OALWorkItem>**>(param_1);
  ppsVar2 = __miter_base<std::shared_ptr<OALWorkItem>**>(param_2);
  ppsVar1 = __copy_move_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
                      (ppsVar1,ppsVar2,param_3);
  return ppsVar1;
}
