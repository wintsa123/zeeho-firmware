// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_range_insert"，并访问全局量 LAB_0004b614，根据条件分支处理。
// 名称：FUN_0004b4a8
// 地址：0x4b4a8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004b4a8(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  size_t __n;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  size_t __n_00;
  int *piVar10;
  bool bVar11;
  bool bVar12;

  if (param_3 == param_4) {
    return;
  }
  __n_00 = (int)param_4 - (int)param_3;
  piVar10 = (int *)param_1[1];
  uVar9 = (int)__n_00 >> 2;
  if (uVar9 <= (uint)(param_1[2] - (int)piVar10 >> 2)) {
    __n = (int)piVar10 - (int)param_2;
    uVar4 = (int)__n >> 2;
    if (uVar9 < uVar4) {
      piVar3 = piVar10;
      piVar2 = (int *)((int)piVar10 - __n_00);
      while (piVar8 = piVar3, piVar10 != piVar2) {
        piVar6 = piVar2 + 1;
        iVar1 = *piVar2;
        piVar3 = piVar8 + 1;
        piVar2 = piVar6;
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar1;
        }
      }
      uVar4 = (int)((int)piVar10 - __n_00) - (int)param_2;
      param_1[1] = (int)piVar10 + __n_00;
      if (uVar4 >> 2 == 0) {
        if (uVar9 == 0) {
          return;
        }
      }
      else {
        memmove((void *)((int)piVar10 - uVar4),param_2,uVar4);
        if (uVar9 == 0) {
          return;
        }
      }
      memmove(param_2,param_3,__n_00);
      return;
    }
    piVar8 = piVar10;
    piVar2 = (int *)((int)param_3 + __n);
    piVar3 = param_2;
    while (piVar6 = piVar8, param_4 != piVar2) {
      piVar7 = piVar2 + 1;
      piVar3 = (int *)*piVar2;
      piVar8 = piVar6 + 1;
      piVar2 = piVar7;
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)piVar3;
      }
    }
    bVar11 = piVar10 != param_2;
    piVar2 = piVar10 + (uVar9 - uVar4);
    if (bVar11) {
      piVar3 = param_2;
    }
    param_1[1] = piVar2;
    piVar8 = piVar2;
    while (bVar11) {
      if (piVar8 != (int *)0x0) {
        *piVar8 = *piVar3;
      }
      bVar11 = piVar10 != piVar3 + 1;
      piVar8 = piVar8 + 1;
      piVar3 = piVar3 + 1;
    }
    param_1[1] = (int)piVar2 + __n;
    if (uVar4 == 0) {
      return;
    }
    memmove(param_2,param_3,__n);
    return;
  }
  piVar2 = (int *)*param_1;
  uVar4 = (int)piVar10 - (int)piVar2 >> 2;
  if (0x3fffffff - uVar4 < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar9 < uVar4) {
    uVar9 = uVar4 * 2;
  }
  else {
    uVar9 = uVar4 + uVar9;
  }
  bVar12 = 0x3ffffffe < uVar9;
  bVar11 = uVar9 == 0x3fffffff;
  if (uVar9 < 0x40000000) {
    bVar12 = uVar9 <= uVar4;
    bVar11 = uVar4 == uVar9;
  }
  if (!bVar12 || bVar11) {
    if (uVar9 == 0) {
      uVar9 = 0;
      piVar3 = (int *)0x0;
      goto LAB_0004b614;
    }
    uVar9 = uVar9 << 2;
  }
  else {
    uVar9 = 0xfffffffc;
  }
  piVar3 = operator_new(uVar9);
  piVar2 = (int *)*param_1;
  piVar10 = (int *)param_1[1];
LAB_0004b614:
  if (piVar2 == param_2) {
    piVar8 = piVar3;
  }
  else {
    piVar8 = piVar2;
    piVar6 = piVar3;
    do {
      piVar7 = piVar8 + 1;
      if (piVar6 != (int *)0x0) {
        *piVar6 = *piVar8;
      }
      piVar8 = piVar7;
      piVar6 = piVar6 + 1;
    } while (param_2 != piVar7);
    piVar8 = (int *)((int)piVar3 + ((int)param_2 - (int)(piVar2 + 1) & 0xfffffffcU) + 4);
  }
  piVar6 = param_3;
  piVar7 = piVar8;
  do {
    piVar5 = piVar6 + 1;
    if (piVar7 != (int *)0x0) {
      *piVar7 = *piVar6;
    }
    piVar6 = piVar5;
    piVar7 = piVar7 + 1;
  } while (param_4 != piVar5);
  piVar8 = (int *)((int)piVar8 + ((int)param_4 - (int)(param_3 + 1) & 0xfffffffcU) + 4);
  if (param_2 != piVar10) {
    piVar6 = param_2;
    piVar7 = piVar8;
    do {
      piVar5 = piVar6 + 1;
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar6;
      }
      piVar6 = piVar5;
      piVar7 = piVar7 + 1;
    } while (piVar10 != piVar5);
    piVar8 = (int *)((int)piVar8 + ((int)piVar10 - (int)(param_2 + 1) & 0xfffffffcU) + 4);
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  *param_1 = piVar3;
  param_1[1] = piVar8;
  param_1[2] = (int)piVar3 + uVar9;
  return;
}
