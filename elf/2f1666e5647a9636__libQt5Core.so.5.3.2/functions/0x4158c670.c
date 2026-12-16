// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<int>
// 地址：0x4158c670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* int* std::__copy_move_backward<true, true,
   std::random_access_iterator_tag>::__copy_move_b<int>(int const*, int const*, int*) */

int * std::__copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<int>
                (int *param_1,int *param_2,int *param_3)

{
  int *__dest;

  __dest = (int *)((int)param_3 - ((int)param_2 - (int)param_1));
  if (param_2 != param_1) {
    __dest = memmove(__dest,param_1,(int)param_2 - (int)param_1);
  }
  return __dest;
}
