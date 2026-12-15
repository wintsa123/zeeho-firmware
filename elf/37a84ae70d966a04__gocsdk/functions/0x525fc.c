// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_fill_insert"，并访问全局量 LAB_00052764，根据条件分支处理。
// 名称：FUN_000525fc
// 地址：0x525fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000525fc(int *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;

  if (param_3 == 0) {
    return;
  }
  puVar8 = (undefined4 *)param_1[1];
  if (param_3 <= (uint)(param_1[2] - (int)puVar8 >> 2)) {
    iVar11 = (int)puVar8 - (int)param_2;
    uVar6 = *param_4;
    if (param_3 < (uint)(iVar11 >> 2)) {
      puVar1 = puVar8 + -param_3;
      if (puVar8 == puVar1) {
        puVar12 = puVar8;
      }
      else {
        puVar12 = puVar1;
        puVar3 = puVar8;
        do {
          puVar9 = puVar12 + 1;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar12;
          }
          puVar12 = puVar9;
          puVar3 = puVar3 + 1;
        } while (puVar8 != puVar9);
        puVar12 = (undefined4 *)param_1[1];
      }
      uVar4 = (int)puVar1 - (int)param_2;
      param_1[1] = (int)(puVar12 + param_3);
      if (uVar4 >> 2 != 0) {
        memmove((void *)((int)puVar8 - uVar4),param_2,uVar4);
      }
      puVar8 = param_2;
      if (param_2 == param_2 + param_3) {
        return;
      }
      do {
        puVar1 = puVar8 + 1;
        *puVar8 = uVar6;
        puVar8 = puVar1;
      } while (param_2 + param_3 != puVar1);
      return;
    }
    iVar5 = param_3 - (iVar11 >> 2);
    if (iVar5 == 0) {
      puVar1 = puVar8;
    }
    else {
      puVar1 = puVar8;
      iVar2 = iVar5;
      do {
        iVar2 = iVar2 + -1;
        *puVar1 = uVar6;
        puVar1 = puVar1 + 1;
      } while (iVar2 != 0);
      puVar1 = (undefined4 *)param_1[1];
    }
    puVar1 = puVar1 + iVar5;
    param_1[1] = (int)puVar1;
    puVar12 = param_2;
    if (puVar8 == param_2) {
      param_1[1] = (int)puVar1 + iVar11;
      return;
    }
    do {
      puVar3 = puVar12 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar12;
      }
      puVar1 = puVar1 + 1;
      puVar12 = puVar3;
    } while (puVar8 != puVar3);
    param_1[1] = param_1[1] + iVar11;
    do {
      puVar1 = param_2 + 1;
      *param_2 = uVar6;
      param_2 = puVar1;
    } while (puVar8 != puVar1);
    return;
  }
  iVar11 = *param_1;
  uVar4 = (int)puVar8 - iVar11 >> 2;
  if (0x3fffffff - uVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_fill_insert");
  }
  if (uVar4 < param_3) {
    uVar7 = uVar4 + param_3;
  }
  else {
    uVar7 = uVar4 * 2;
  }
  bVar14 = 0x3ffffffe < uVar7;
  bVar13 = uVar7 == 0x3fffffff;
  if (uVar7 < 0x40000000) {
    bVar14 = uVar7 <= uVar4;
    bVar13 = uVar4 == uVar7;
  }
  if (bVar14 && !bVar13) {
    iVar11 = (int)param_2 - iVar11;
    uVar7 = 0xfffffffc;
  }
  else {
    iVar11 = (int)param_2 - iVar11;
    if (uVar7 == 0) {
      uVar7 = 0;
      puVar8 = (undefined4 *)0x0;
      goto LAB_00052764;
    }
    uVar7 = uVar7 << 2;
  }
  puVar8 = operator_new(uVar7);
LAB_00052764:
  uVar6 = *param_4;
  puVar1 = (undefined4 *)((int)puVar8 + iVar11);
  uVar4 = param_3;
  do {
    uVar4 = uVar4 - 1;
    *puVar1 = uVar6;
    puVar1 = puVar1 + 1;
  } while (uVar4 != 0);
  puVar1 = (undefined4 *)*param_1;
  if (param_2 == puVar1) {
    puVar1 = puVar8;
  }
  else {
    puVar12 = puVar1;
    puVar3 = puVar8;
    do {
      puVar9 = puVar12 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar12;
      }
      puVar12 = puVar9;
      puVar3 = puVar3 + 1;
    } while (param_2 != puVar9);
    puVar1 = (undefined4 *)((int)puVar8 + ((int)param_2 - (int)(puVar1 + 1) & 0xfffffffcU) + 4);
  }
  puVar12 = (undefined4 *)param_1[1];
  puVar1 = puVar1 + param_3;
  if (param_2 != puVar12) {
    puVar3 = puVar1;
    puVar9 = param_2;
    do {
      puVar10 = puVar9 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar9;
      }
      puVar3 = puVar3 + 1;
      puVar9 = puVar10;
    } while (puVar12 != puVar10);
    puVar1 = (undefined4 *)((int)puVar1 + ((int)puVar12 - (int)(param_2 + 1) & 0xfffffffcU) + 4);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (int)puVar8;
  param_1[1] = (int)puVar1;
  param_1[2] = (int)puVar8 + uVar7;
  return;
}
