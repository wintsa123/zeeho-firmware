// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
// 地址：0x58e84
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALWorkItem>** std::__copy_move_backward_a<false, std::shared_ptr<OALWorkItem>**,
   std::shared_ptr<OALWorkItem>**>(std::shared_ptr<OALWorkItem>**, std::shared_ptr<OALWorkItem>**,
   std::shared_ptr<OALWorkItem>**) */

shared_ptr **
std::__copy_move_backward_a<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
          (shared_ptr **param_1,shared_ptr **param_2,shared_ptr **param_3)

{
  shared_ptr **ppsVar1;

  ppsVar1 = __copy_move_backward<false,true,std::random_access_iterator_tag>::
            __copy_move_b<std::shared_ptr<OALWorkItem>*>(param_1,param_2,param_3);
  return ppsVar1;
}
