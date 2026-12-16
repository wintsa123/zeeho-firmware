// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_0005f572，根据条件分支处理。
// 名称：FUN_0005f4ac
// 地址：0x5f4ac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0005f4ac(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  void *pvVar13;
  int iVar14;
  int local_2c;

  puVar9 = (undefined4 *)param_1[1];
  if (puVar9 != (undefined4 *)param_1[2]) {
    *puVar9 = puVar9 + 2;
    puVar12 = param_2 + 2;
    if ((undefined4 *)*param_2 == puVar12) {
      uVar3 = param_2[3];
      uVar4 = param_2[4];
      uVar8 = param_2[5];
      puVar9[2] = *puVar12;
      puVar9[3] = uVar3;
      puVar9[4] = uVar4;
      puVar9[5] = uVar8;
    }
    else {
      uVar3 = param_2[2];
      *puVar9 = (undefined4 *)*param_2;
      puVar9[2] = uVar3;
    }
    uVar3 = param_2[1];
    *param_2 = puVar12;
    param_2[1] = 0;
    puVar12 = param_2 + 8;
    puVar9[1] = uVar3;
    *(undefined1 *)(param_2 + 2) = 0;
    puVar9[6] = puVar9 + 8;
    if ((undefined4 *)param_2[6] == puVar12) {
      uVar3 = param_2[9];
      uVar4 = param_2[10];
      uVar8 = param_2[0xb];
      puVar9[8] = *puVar12;
      puVar9[9] = uVar3;
      puVar9[10] = uVar4;
      puVar9[0xb] = uVar8;
    }
    else {
      uVar3 = param_2[8];
      puVar9[6] = (undefined4 *)param_2[6];
      puVar9[8] = uVar3;
    }
    uVar4 = param_2[7];
    uVar3 = param_2[0xc];
    param_2[7] = 0;
    puVar9[7] = uVar4;
    uVar4 = param_2[0xd];
    *(undefined1 *)(param_2 + 8) = 0;
    iVar6 = param_1[1];
    param_2[6] = puVar12;
    puVar9[0xc] = uVar3;
    puVar9[0xd] = uVar4;
    param_1[1] = iVar6 + 0x38;
    return;
  }
  puVar12 = (undefined4 *)*param_1;
  iVar14 = (int)puVar9 - (int)puVar12;
  iVar6 = iVar14 >> 3;
  uVar7 = iVar6 * -0x49249249;
  if (uVar7 == 0x2492492) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar7 == 0) {
    uVar7 = 0x38;
  }
  else {
    uVar2 = iVar6 * 0x6db6db6e;
    if ((uint)(iVar6 * 0x6db6db6e) < uVar7) {
      uVar7 = 0x7ffffff0;
    }
    else {
      if (uVar2 == 0) {
        pvVar13 = (void *)0x38;
        pvVar1 = (void *)0x0;
        local_2c = 0;
        goto LAB_0005f572;
      }
      uVar7 = 0x2492492;
      if (uVar2 < 0x2492493) {
        uVar7 = uVar2;
      }
      uVar7 = uVar7 * 0x38;
    }
  }
  pvVar1 = operator_new(uVar7);
  pvVar13 = (void *)((int)pvVar1 + 0x38);
  local_2c = (int)pvVar1 + uVar7;
LAB_0005f572:
  puVar10 = param_2 + 2;
  puVar5 = (undefined4 *)*param_2;
  *(int *)((int)pvVar1 + iVar14) = (int)pvVar1 + iVar14 + 8;
  if (puVar5 == puVar10) {
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    uVar8 = param_2[5];
    *(undefined4 *)((int)pvVar1 + iVar14 + 8) = *puVar10;
    *(undefined4 *)((int)pvVar1 + iVar14 + 0xc) = uVar3;
    *(undefined4 *)((int)pvVar1 + iVar14 + 0x10) = uVar4;
    *(undefined4 *)((int)pvVar1 + iVar14 + 0x14) = uVar8;
  }
  else {
    uVar3 = param_2[2];
    *(undefined4 **)((int)pvVar1 + iVar14) = puVar5;
    *(undefined4 *)((int)pvVar1 + iVar14 + 8) = uVar3;
  }
  puVar5 = (undefined4 *)param_2[6];
  puVar11 = param_2 + 8;
  uVar3 = param_2[1];
  *param_2 = puVar10;
  param_2[1] = 0;
  *(undefined4 *)((int)pvVar1 + iVar14 + 4) = uVar3;
  *(undefined1 *)(param_2 + 2) = 0;
  *(int *)((int)pvVar1 + iVar14 + 0x18) = (int)pvVar1 + iVar14 + 0x20;
  if (puVar5 == puVar11) {
    uVar3 = param_2[9];
    uVar4 = param_2[10];
    uVar8 = param_2[0xb];
    *(undefined4 *)((int)pvVar1 + iVar14 + 0x20) = *puVar11;
    *(undefined4 *)((int)pvVar1 + iVar14 + 0x24) = uVar3;
    *(undefined4 *)((int)pvVar1 + iVar14 + 0x28) = uVar4;
    *(undefined4 *)((int)pvVar1 + iVar14 + 0x2c) = uVar8;
  }
  else {
    uVar3 = param_2[8];
    *(undefined4 **)((int)pvVar1 + iVar14 + 0x18) = puVar5;
    *(undefined4 *)((int)pvVar1 + iVar14 + 0x20) = uVar3;
  }
  uVar4 = param_2[7];
  uVar3 = param_2[0xd];
  param_2[6] = puVar11;
  *(undefined4 *)((int)pvVar1 + iVar14 + 0x30) = param_2[0xc];
  *(undefined4 *)((int)pvVar1 + iVar14 + 0x1c) = uVar4;
  *(undefined4 *)((int)pvVar1 + iVar14 + 0x34) = uVar3;
  param_2[7] = 0;
  *(undefined1 *)(param_2 + 8) = 0;
  if (puVar9 != puVar12) {
    puVar5 = (undefined4 *)((int)pvVar1 + 8);
    puVar11 = puVar12 + 2;
    puVar10 = puVar12 + 8;
    uVar7 = ((uint)((int)puVar9 + (-0x38 - (int)puVar12)) >> 3) * 0x16db6db7 & 0x1fffffff;
    do {
      puVar5[-2] = puVar5;
      if ((undefined4 *)puVar10[-8] == puVar11) {
        uVar3 = puVar11[1];
        uVar4 = puVar11[2];
        uVar8 = puVar11[3];
        *puVar5 = *puVar11;
        puVar5[1] = uVar3;
        puVar5[2] = uVar4;
        puVar5[3] = uVar8;
      }
      else {
        puVar5[-2] = (undefined4 *)puVar10[-8];
        *puVar5 = puVar10[-6];
      }
      puVar5[-1] = puVar10[-7];
      puVar10[-8] = puVar11;
      puVar10[-7] = 0;
      *(undefined1 *)(puVar10 + -6) = 0;
      puVar5[4] = puVar5 + 6;
      if ((undefined4 *)puVar10[-2] == puVar10) {
        uVar8 = puVar10[1];
        uVar3 = puVar10[2];
        uVar4 = puVar10[3];
        puVar5[6] = *puVar10;
        puVar5[7] = uVar8;
        puVar5[8] = uVar3;
        puVar5[9] = uVar4;
      }
      else {
        puVar5[4] = (undefined4 *)puVar10[-2];
        puVar5[6] = *puVar10;
      }
      puVar9 = (undefined4 *)puVar10[-8];
      uVar3 = puVar10[-1];
      puVar5[10] = puVar10[4];
      uVar4 = puVar10[5];
      puVar5[5] = uVar3;
      puVar5[0xb] = uVar4;
      if (puVar9 != puVar11) {
        operator_delete(puVar9);
      }
      puVar5 = puVar5 + 0xe;
      puVar11 = puVar11 + 0xe;
      puVar10 = puVar10 + 0xe;
    } while (puVar5 != (undefined4 *)((int)pvVar1 + uVar7 * 0x38 + 0x40));
    pvVar13 = (void *)((uVar7 + 2) * 0x38 + (int)pvVar1);
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = pvVar1;
  param_1[1] = pvVar13;
  param_1[2] = local_2c;
  return;
}
