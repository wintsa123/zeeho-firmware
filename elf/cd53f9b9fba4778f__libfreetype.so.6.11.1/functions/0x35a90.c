// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、ft_mem_free，操作全局量 LAB_00035aee、LAB_00035bbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035a90
// 地址：0x35a90
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00035a90(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar4;
  uint *puVar3;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int local_54;
  uint local_4c;
  int local_38;
  int local_30;
  uint local_2c [2];

  pbVar9 = (byte *)param_2[2];
  iVar2 = param_2[4];
  (*(code *)param_2[7])(param_2);
  pbVar5 = (byte *)*param_2;
  if ((pbVar5 < pbVar9) && (*param_2 = (int)(pbVar5 + 1), *pbVar5 == 0x5b)) {
    (*(code *)param_2[7])(param_2);
    pbVar5 = (byte *)*param_2;
    if (pbVar5 < pbVar9) {
      iVar13 = 0;
      uVar14 = 0;
      uVar10 = 0;
      uVar11 = 0;
      iVar15 = 0;
      bVar1 = false;
      local_38 = 0;
      local_54 = 0;
LAB_00035aee:
      uVar6 = (uint)*pbVar5;
      if (uVar6 == 0x5d) {
        *param_2 = (int)(pbVar5 + 1);
        goto LAB_00035bbc;
      }
      if (uVar6 == 0x3c) {
        (*(code *)param_2[8])(param_2);
        if (param_2[3] != 0) goto LAB_00035bbc;
        iVar7 = ((*param_2 - (int)pbVar5) + -1) / 2;
        iVar15 = ft_mem_realloc(iVar2,1,local_38,iVar7,iVar15,&local_30);
        if (local_30 != 0) goto LAB_00035bb8;
        *param_2 = (int)pbVar5;
        (*(code *)param_2[0xb])(param_2,iVar15,iVar7,local_2c,1);
        bVar1 = true;
        uVar14 = local_2c[0];
        local_38 = iVar7;
LAB_00035cdc:
        if (iVar15 == 0) goto LAB_00035bae;
      }
      else {
        if (9 < uVar6 - 0x30) goto LAB_00035cdc;
        if (bVar1) {
          local_30 = 3;
          param_2[3] = 3;
          goto LAB_00035bc0;
        }
        uVar14 = (*(code *)param_2[9])(param_2);
        if ((int)uVar14 < 0) goto LAB_00035bd0;
        (*(code *)param_2[8])(param_2);
        if (param_2[3] != 0) {
          return;
        }
        iVar7 = *param_2;
        iVar15 = iVar7 + 1;
        if ((int)pbVar9 - iVar7 < (int)uVar14) goto LAB_00035bd0;
        *param_2 = iVar7 + uVar14 + 1;
      }
      if ((uVar14 & 1) == 0) {
LAB_00035c70:
        if (uVar14 == 0) goto LAB_00035bae;
      }
      else if (*(char *)(iVar15 + uVar14 + -1) == '\0') {
        uVar14 = uVar14 - 1;
        goto LAB_00035c70;
      }
      if (0 < (int)uVar14) {
        uVar6 = 0;
        do {
          if (iVar13 == 1) goto LAB_00035b7c;
          if (iVar13 == 2) goto LAB_00035c44;
          if (iVar13 == 0) {
            puVar8 = (undefined1 *)((uVar6 - 1) + iVar15);
            uVar12 = uVar11;
            goto joined_r0x00035cf4;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar14);
      }
      goto LAB_00035b9c;
    }
  }
LAB_00035bd0:
  param_2[3] = 3;
  return;
joined_r0x00035cf4:
  if (uVar12 < 0xc) {
    puVar8 = puVar8 + 1;
    uVar6 = uVar6 + 1;
    uVar11 = uVar12 + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x1ec) + uVar12) = *puVar8;
    uVar12 = uVar11;
    if ((int)uVar14 <= (int)uVar6) goto LAB_00035b9c;
    goto joined_r0x00035cf4;
  }
  iVar13 = *(int *)(param_1 + 0x1ec);
  local_54 = (uint)*(byte *)(iVar13 + 5) + (uint)*(byte *)(iVar13 + 4) * 0x10;
  iVar7 = local_54 * 0x10;
  uVar10 = iVar7 + 0xc;
  iVar13 = ft_mem_realloc(iVar2,1,0xc,uVar10,iVar13,&local_30);
  *(int *)(param_1 + 0x1ec) = iVar13;
  if (local_30 != 0) goto LAB_00035bb8;
  local_4c = uVar10;
  if (uVar10 <= uVar12) goto LAB_00035bea;
  puVar8 = (undefined1 *)(iVar15 + uVar6);
  uVar6 = uVar6 + 1;
  uVar11 = uVar12 + 1;
  *(undefined1 *)(iVar13 + uVar12) = *puVar8;
  if ((int)uVar14 <= (int)uVar6) goto LAB_00035b9a;
LAB_00035b7c:
  puVar8 = (undefined1 *)((uVar6 - 1) + iVar15);
  uVar12 = uVar11;
LAB_00035b80:
  uVar11 = uVar12 + 1;
  if (uVar12 < uVar10) goto code_r0x00035b88;
  iVar13 = *(int *)(param_1 + 0x1ec);
  iVar7 = local_54 * 0x10;
  local_4c = iVar7 + 0xc;
LAB_00035bea:
  puVar3 = (uint *)(iVar13 + 0x18);
  if (local_54 != 0) {
    do {
      puVar4 = puVar3 + 4;
      uVar11 = *puVar3;
      uVar10 = uVar10 + ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                          (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) + 3 & 0xfffffffc);
      puVar3 = puVar4;
    } while ((uint *)(iVar7 + iVar13 + 0x18) != puVar4);
  }
  *(uint *)(param_1 + 0x1f0) = uVar10;
  iVar13 = ft_mem_realloc(iVar2,1,local_4c,uVar10 + 1,iVar13,&local_30);
  *(int *)(param_1 + 0x1ec) = iVar13;
  if (local_30 == 0) {
    if (uVar12 < uVar10) {
      puVar8 = (undefined1 *)(iVar15 + uVar6);
      uVar6 = uVar6 + 1;
      uVar11 = uVar12 + 1;
      *(undefined1 *)(iVar13 + uVar12) = *puVar8;
      if ((int)uVar6 < (int)uVar14) {
LAB_00035c44:
        iVar13 = uVar6 - uVar11;
        puVar8 = (undefined1 *)((uVar6 - 1) + iVar15);
        uVar6 = uVar11;
        do {
          uVar11 = uVar6 + 1;
          if (uVar10 <= uVar6) goto LAB_00035bae;
          puVar8 = puVar8 + 1;
          *(undefined1 *)(*(int *)(param_1 + 0x1ec) + uVar6) = *puVar8;
          uVar6 = uVar11;
        } while ((int)(iVar13 + uVar11) < (int)uVar14);
        iVar13 = 2;
      }
      else {
        iVar13 = 2;
      }
      goto LAB_00035b9c;
    }
    goto LAB_00035bae;
  }
  goto LAB_00035bb8;
code_r0x00035b88:
  puVar8 = puVar8 + 1;
  uVar6 = uVar6 + 1;
  *(undefined1 *)(*(int *)(param_1 + 0x1ec) + uVar12) = *puVar8;
  uVar12 = uVar11;
  if ((int)uVar14 <= (int)uVar6) goto LAB_00035b9a;
  goto LAB_00035b80;
LAB_00035b9a:
  iVar13 = 1;
LAB_00035b9c:
  (*(code *)param_2[7])(param_2);
  pbVar5 = (byte *)*param_2;
  if (pbVar9 <= pbVar5) {
LAB_00035bae:
    local_30 = 3;
LAB_00035bb8:
    param_2[3] = local_30;
LAB_00035bbc:
    if (!bVar1) {
      return;
    }
LAB_00035bc0:
    ft_mem_free(iVar2,iVar15);
    return;
  }
  goto LAB_00035aee;
}
