// 功能：实现 __rotate_adaptive<int*,int*,int>：处理相关业务逻辑；调用 std::__rotate_adaptive<int*, int*, int>、std::__rotate_adaptive<int*,int*,int>、__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>、move_backward<int*,int*>、_V2::__rotate<int*>，根据条件分支处理。
// 名称：__rotate_adaptive<int*,int*,int>
// 地址：0x4158d238
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__rotate_adaptive<int*, int*, int>(int*, int*, int*, int, int, int*, int) */

int * std::__rotate_adaptive<int*,int*,int>
                (int *param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int param_7)

{
  int *piVar1;
  int *piVar2;

  if ((param_5 < param_4) && (param_5 <= param_7)) {
    if (param_5 != 0) {
      piVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_2,param_3,param_6);
      move_backward<int*,int*>(param_1,param_2,param_3);
      piVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_6,piVar1,param_1);
      return piVar1;
    }
  }
  else {
    if (param_7 < param_4) {
      piVar1 = _V2::__rotate<int*>(param_1,param_2,param_3,0);
      return piVar1;
    }
    if (param_4 != 0) {
      piVar2 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_1,param_2,param_6);
      __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>(param_2,param_3,param_1)
      ;
      piVar1 = (int *)((int)param_3 - ((int)piVar2 - (int)param_6));
      if (piVar2 != param_6) {
        piVar1 = memmove(piVar1,param_6,(int)piVar2 - (int)param_6);
      }
      return piVar1;
    }
    param_1 = param_3;
  }
  return param_1;
}
