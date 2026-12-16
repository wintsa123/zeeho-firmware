// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00099dca、FUN_00099d9c，操作全局量 LAB_00088de6、LAB_00088e44，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00088dbc
// 地址：0x88dbc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00088dbc(int param_1,undefined4 param_2,int *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;

  iVar5 = *(int *)(param_1 + 0xc);
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  puVar7 = param_4;
  iVar1 = thunk_FUN_00099dca(param_1);
LAB_00088de6:
  if (iVar1 != 0) {
    return iVar1;
  }
switchD_00088e0e_default:
  if (*(int *)(param_1 + 0xc) <= iVar5) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_00099d9c(param_1);
  switch(*puVar2) {
  case 0:
    piVar3 = (int *)puVar2[1];
    if (*piVar3 == -3) {
      iVar1 = piVar3[1];
      if (-1 < iVar1) {
        if (param_3 != (int *)0x0) {
          iVar4 = 0;
          piVar3 = param_3;
          while( true ) {
            if (*piVar3 < 0) break;
            if (iVar1 == *piVar3) goto LAB_00088e44;
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 1;
          }
          *piVar3 = iVar1;
          param_3[iVar4 + 1] = -1;
        }
LAB_00088e44:
        if (param_5 != (int *)0x0) {
          *param_5 = *param_5 + 1;
        }
      }
    }
    else if ((*piVar3 == -2) && (param_4 != (uint *)0x0)) {
      *param_4 = *param_4 | piVar3[1];
    }
    goto switchD_00088e0e_default;
  case 1:
    goto switchD_00088e0e_caseD_1;
  case 2:
    iVar1 = *(int *)puVar2[1];
    break;
  case 3:
    iVar1 = *(int *)puVar2[1];
    if (*(int *)(iVar1 + 8) != 0) goto LAB_00088e74;
    iVar1 = ((int *)puVar2[1])[1];
    break;
  default:
    goto switchD_00088e0e_default;
  }
  if (*(int *)(iVar1 + 8) != 0) goto LAB_00088e74;
  goto switchD_00088e0e_default;
switchD_00088e0e_caseD_1:
  puVar6 = (undefined4 *)puVar2[1];
  iVar1 = thunk_FUN_00099dca(param_1,*puVar6,&switchD_00088e0e::switchdataD_00088e14,*puVar2,puVar7)
  ;
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = puVar6[1];
LAB_00088e74:
  iVar1 = thunk_FUN_00099dca(param_1,iVar1);
  goto LAB_00088de6;
}
