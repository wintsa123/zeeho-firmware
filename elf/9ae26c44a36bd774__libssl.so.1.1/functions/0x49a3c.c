// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002efc0，操作全局量 DAT_00071d60、DAT_00071da8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00049a3c
// 地址：0x49a3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00049a3c(int *param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_30;

  if (*(int *)param_1[1] == 0x10000) {
    *param_2 = 0;
    if (param_4 == (int *)0x0) {
      piVar7 = &DAT_00071d60;
    }
    else {
      *param_4 = 0;
      piVar7 = &DAT_00071d60;
    }
  }
  else {
    if (*(int *)param_1[1] != 0x1ffff) {
      iVar6 = *param_1;
      *param_3 = iVar6;
      *param_2 = iVar6;
      if (param_4 == (int *)0x0) {
        return 0;
      }
      return 0x44;
    }
    *param_2 = 0;
    if (param_4 == (int *)0x0) {
      piVar7 = &DAT_00071da8;
    }
    else {
      *param_4 = 0;
      piVar7 = &DAT_00071da8;
    }
  }
  iVar6 = 0;
  bVar2 = true;
  local_30 = 0;
  do {
    while ((code *)piVar7[1] == (code *)0x0) {
      bVar2 = true;
      iVar6 = 0;
LAB_00049ac8:
      piVar7 = piVar7 + 3;
      if (*piVar7 == 0) goto LAB_00049b62;
    }
    piVar3 = (int *)(*(code *)piVar7[1])();
    bVar1 = bVar2;
    if (iVar6 != 0) {
      bVar1 = false;
    }
    if (bVar1) {
      iVar6 = *piVar7;
    }
    iVar5 = param_1[0x13c];
    iVar8 = *piVar3;
    if ((iVar5 != 0) && (iVar8 != iVar5)) {
      if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
        if (iVar5 <= iVar8) goto LAB_00049af6;
      }
      else {
        if (iVar8 == 0x100) {
          if (iVar5 == 0x100) goto LAB_00049af6;
          iVar4 = 0xff00;
        }
        else {
          iVar4 = iVar8;
          if (iVar5 == 0x100) {
            iVar5 = 0xff00;
          }
        }
        if (iVar4 <= iVar5) goto LAB_00049af6;
      }
LAB_00049ac6:
      bVar2 = true;
      goto LAB_00049ac8;
    }
LAB_00049af6:
    iVar5 = FUN_0002efc0(param_1,9,0,iVar8,0);
    if (iVar5 == 0) goto LAB_00049ac6;
    iVar5 = param_1[0x13d];
    if ((iVar5 != 0) && (iVar8 != iVar5)) {
      if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
        if (iVar8 < iVar5) goto LAB_00049b36;
      }
      else {
        if (iVar8 == 0x100) {
          if (iVar5 == 0x100) goto LAB_00049ac6;
          iVar8 = 0xff00;
        }
        else if (iVar5 == 0x100) {
          iVar5 = 0xff00;
        }
        if (iVar5 < iVar8) goto LAB_00049b36;
      }
      goto LAB_00049ac6;
    }
LAB_00049b36:
    if (((param_1[0x13a] & piVar3[2]) != 0) ||
       ((piVar3[1] << 0x1e < 0 && ((*(uint *)(param_1[0x101] + 0x10) & 0x30000) != 0))))
    goto LAB_00049ac6;
    if (bVar2) {
      if (param_4 != (int *)0x0 && iVar6 != 0) {
        *param_4 = iVar6;
      }
      local_30 = *piVar3;
      bVar2 = false;
      *param_2 = local_30;
      goto LAB_00049ac8;
    }
    *param_2 = *piVar3;
    piVar7 = piVar7 + 3;
  } while (*piVar7 != 0);
LAB_00049b62:
  *param_3 = local_30;
  if (local_30 == 0) {
    return 0xbf;
  }
  return 0;
}
