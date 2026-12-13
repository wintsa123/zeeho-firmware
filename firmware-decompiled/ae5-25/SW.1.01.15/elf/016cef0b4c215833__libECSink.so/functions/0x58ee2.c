// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<std::shared_ptr<OALWorkItem>*>
// 地址：0x58ee2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALWorkItem>** std::__copy_move_backward<false, true,
   std::random_access_iterator_tag>::__copy_move_b<std::shared_ptr<OALWorkItem>*>(std::shared_ptr<OALWorkItem>*
   const*, std::shared_ptr<OALWorkItem>* const*, std::shared_ptr<OALWorkItem>**) */

shared_ptr **
std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
__copy_move_b<std::shared_ptr<OALWorkItem>*>
          (shared_ptr **param_1,shared_ptr **param_2,shared_ptr **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  }
  return param_3 + -iVar1;
}
