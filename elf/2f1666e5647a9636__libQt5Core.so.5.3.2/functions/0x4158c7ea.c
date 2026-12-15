// 功能：实现 __rotate<int*>：处理相关业务逻辑；调用 std::_V2::__rotate<int*>、__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>、__aeabi_idivmod、move_backward<int*,int*>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__rotate<int*>
// 地址：0x4158c7ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* int* std::_V2::__rotate<int*>(int*, int*, int*, std::random_access_iterator_tag) */

int * std::_V2::__rotate<int*>(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  uint extraout_r1_00;
  int iVar3;
  int *extraout_r2;
  int *piVar4;
  int *extraout_r2_00;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;

  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      uVar5 = (int)param_2 - (int)param_1 >> 2;
      uVar1 = (int)param_3 - (int)param_1 >> 2;
      if (uVar5 * 2 != uVar1) {
        piVar7 = (int *)((int)param_1 + ((int)param_3 - (int)param_2));
        do {
          uVar8 = uVar1 - uVar5;
          if ((int)uVar5 < (int)uVar8) {
            if (uVar5 == 1) {
              iVar3 = *param_1;
              __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                        (param_1 + 1,param_1 + uVar1,param_1);
              (param_1 + uVar1)[-1] = iVar3;
              return piVar7;
            }
            for (iVar3 = 0; iVar3 < (int)uVar8; iVar3 = iVar3 + 1) {
              param_3 = (int *)param_1[iVar3];
              param_1[iVar3] = param_1[uVar5 + iVar3];
              param_1[uVar5 + iVar3] = (int)param_3;
            }
            param_1 = param_1 + (uVar8 & ~((int)uVar8 >> 0x1f));
            __aeabi_idivmod(uVar1,uVar5,param_3,iVar3,param_4);
            if (extraout_r1 == 0) {
              return piVar7;
            }
            uVar6 = uVar5 - extraout_r1;
            param_3 = extraout_r2;
            uVar1 = uVar5;
          }
          else {
            piVar4 = param_1 + uVar1;
            if (uVar8 == 1) {
              iVar3 = param_1[uVar1 + 0x3fffffff];
              move_backward<int*,int*>(param_1,param_1 + uVar1 + 0x3fffffff,piVar4);
              *param_1 = iVar3;
              return piVar7;
            }
            param_1 = piVar4 + -uVar8;
            piVar9 = param_1;
            for (iVar3 = 0; iVar3 < (int)uVar5; iVar3 = iVar3 + 1) {
              piVar9 = piVar9 + -1;
              iVar2 = *piVar9;
              piVar4 = piVar4 + -1;
              *piVar9 = *piVar4;
              *piVar4 = iVar2;
            }
            __aeabi_idivmod(uVar1,uVar8,piVar4,iVar3,param_4);
            param_1 = param_1 + -(uVar5 & ~((int)uVar5 >> 0x1f));
            param_3 = extraout_r2_00;
            uVar6 = extraout_r1_00;
            uVar1 = uVar8;
            if (extraout_r1_00 == 0) {
              return piVar7;
            }
          }
          uVar5 = uVar6;
        } while( true );
      }
      piVar7 = param_2;
      do {
        iVar3 = *param_1;
        piVar4 = param_1 + 1;
        *param_1 = *piVar7;
        *piVar7 = iVar3;
        piVar7 = piVar7 + 1;
        param_1 = piVar4;
      } while (param_2 != piVar4);
      param_3 = param_2;
    }
  }
  return param_3;
}
