// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b97f08、FUN_41b97ee8、FUN_41b94fc8、FUN_41b97ec2、realloc，操作全局量 LAB_41b95450、LAB_41b95484，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b953ec
// 地址：0x41b953ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b953ec(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  float extraout_s1;
  double dVar14;
  double dVar15;
  int local_88;
  int iStack_84;
  uint uStack_80;
  float local_78;
  int local_70 [5];
  int local_5c;
  uint uStack_58;
  int local_54;
  int local_50;
  uint local_4c [2];

  if (param_2 == param_3) {
    return -1;
  }
  piVar2 = (int *)FUN_41b97f08();
  piVar3 = (int *)FUN_41b97f08(param_1,param_3);
  if ((-1 < *piVar2) && (-1 < *piVar3)) {
    local_54 = *piVar2;
    iVar4 = FUN_41b97ee8(param_1);
    local_4c[0] = (uint)(*(int *)(iVar4 + 0xc) == param_2);
    local_50 = 0;
    do {
      iVar4 = local_54;
      iVar5 = FUN_41b97ee8(param_1,local_54);
      if (param_2 == *(int *)(iVar5 + 0xc)) {
        bVar12 = param_3 == *(int *)(iVar5 + 0x10);
LAB_41b95450:
        if (bVar12) {
          if (-1 < iVar4) {
            return iVar4;
          }
          break;
        }
      }
      else if (param_3 == *(int *)(iVar5 + 0xc)) {
        bVar12 = param_2 == *(int *)(iVar5 + 0x10);
        goto LAB_41b95450;
      }
      FUN_41b94fc8(&local_88,param_1,&local_54);
      local_54 = local_88;
      local_50 = iStack_84;
      local_4c[0] = uStack_80;
      FUN_41b97ec2(&local_54);
    } while (local_54 != *piVar2);
  }
  if (*param_1 < param_1[1] + 1) {
    if (*param_1 != 0) goto LAB_41b95484;
    iVar4 = 1;
    while( true ) {
      *param_1 = iVar4;
LAB_41b95484:
      iVar4 = *param_1;
      if (param_1[1] + 1 <= iVar4) break;
      iVar4 = iVar4 << 1;
    }
    pvVar6 = realloc((void *)param_1[2],iVar4 * 0x38);
    param_1[2] = (int)pvVar6;
  }
  iVar10 = param_1[1];
  iVar4 = param_1[2] + iVar10 * 0x38;
  *(undefined4 *)(param_1[2] + iVar10 * 0x38) = 0;
  *(int *)(iVar4 + 0xc) = param_2;
  *(int *)(iVar4 + 0x10) = param_3;
  *(undefined4 *)(iVar4 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar4 + 4) = 0;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined8 *)(iVar4 + 0x18) = 0;
  *(undefined8 *)(iVar4 + 0x20) = 0;
  param_1[1] = iVar10 + 1;
  iVar4 = FUN_41b97ef8(param_1,param_2);
  iVar5 = FUN_41b97ef8(param_1,param_3);
  iVar7 = FUN_41b97ed8(param_1,iVar10);
  local_5c = *(int *)(iVar5 + 8);
  local_70[4] = *(int *)(iVar5 + 4);
  local_50 = *(int *)(iVar4 + 8);
  local_54 = *(int *)(iVar4 + 4);
  local_78 = (float)FUN_41b97e14(local_70 + 4,&local_54);
  if (local_78 == 0.0) {
    if (0.0 < extraout_s1) {
      dVar15 = 64.0;
    }
    else {
      dVar15 = 0.0;
    }
  }
  else if (extraout_s1 == 0.0) {
    dVar15 = 96.0;
    if (local_78 <= 0.0) {
      dVar15 = 32.0;
    }
  }
  else {
    dVar14 = (double)extraout_s1;
    dVar15 = (double)local_78;
    fVar13 = sqrtf((float)(dVar14 * dVar14 + dVar15 * dVar15));
    dVar15 = dVar15 * (double)(1.0 / fVar13);
    if (0.0 <= dVar14 * (double)(1.0 / fVar13)) {
      dVar15 = dVar15 * 32.0 + 64.0;
    }
    else {
      if (dVar15 < 0.0) {
        dVar15 = dVar15 * -32.0;
        goto LAB_41b9554c;
      }
      dVar15 = 128.0 - dVar15 * 32.0;
    }
  }
LAB_41b9554c:
  *(double *)(iVar7 + 0x18) = dVar15;
  piVar2 = local_70 + 4;
  iVar11 = 0;
  dVar15 = dVar15 + 64.0;
  local_70[2] = 1;
  local_70[3] = 0;
  if (128.0 <= dVar15) {
    dVar15 = dVar15 - 128.0;
  }
  *(double *)(iVar7 + 0x20) = dVar15;
  local_70[0] = iVar4;
  local_70[1] = iVar5;
  while( true ) {
    if (*(int *)local_70[iVar11] < 0) {
      iVar4 = iVar7 + local_70[iVar11 + 2] * 4;
      *(int *)local_70[iVar11] = iVar10;
      *(int *)(iVar4 + 0x28) = iVar10;
      *(int *)(iVar4 + 0x30) = iVar10;
    }
    else {
      puVar1 = (undefined4 *)(iVar7 + 0x10);
      if (local_70[iVar11 + 2] == 1) {
        puVar1 = (undefined4 *)(iVar7 + 0xc);
      }
      FUN_41b95250(piVar2,param_1,*puVar1,iVar10);
      iVar8 = FUN_41b97ed8(param_1,local_70[4]);
      FUN_41b94fc8(&local_54,param_1,piVar2);
      FUN_41b93a22(local_4c);
      iVar5 = local_54;
      iVar9 = FUN_41b97ed8(param_1,local_54);
      iVar4 = local_70[4];
      *(int *)(iVar8 + (uStack_58 + local_5c * 2 + 10) * 4) = iVar10;
      *(int *)(iVar9 + (local_4c[0] + local_50 * 2 + 10) * 4) = iVar10;
      FUN_41b94fc8(&local_88,param_1,piVar2);
      local_70[4] = local_88;
      local_5c = iStack_84;
      uStack_58 = uStack_80;
      FUN_41b94fc8(&local_88,param_1,&local_54);
      local_54 = local_88;
      local_50 = iStack_84;
      local_4c[0] = uStack_80;
      FUN_41b93a22(&uStack_58);
      FUN_41b93a22(local_4c);
      *(int *)(iVar7 + (uStack_58 + local_5c * 2 + 10) * 4) = iVar4;
      *(int *)(iVar7 + (local_4c[0] + local_50 * 2 + 10) * 4) = iVar5;
    }
    if (iVar11 != 0) break;
    iVar11 = 1;
  }
  return iVar10;
}
