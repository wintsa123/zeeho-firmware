// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 tfind、FUN_41d9064c、FUN_41d89724、_dl_mcount_wrapper_check、strlen，操作全局量 DAT_41e62374、DAT_41e644a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d89788
// 地址：0x41d89788
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d89788(code *param_1,code *param_2,char *param_3,char *param_4,int *param_5,uint *param_6)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  code *pcVar15;
  char *pcVar16;
  void *pvVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  char *pcVar21;
  char **ppcVar22;
  undefined1 *puVar23;
  char *local_a8;
  size_t local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *piStack_94;
  int *local_90 [2];
  char *local_88;
  size_t local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int *local_70 [3];
  int *local_64;
  int **local_60;
  undefined4 *local_5c;
  char *local_58;
  undefined **local_54;
  char *local_50;
  code *local_4c;
  char *local_48;
  code *local_44;
  code *local_40;
  uint *local_3c;
  char *local_38;
  code *local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if (param_4 == (char *)0x0) {
    local_58 = param_3;
  }
  else {
    local_58 = param_4;
  }
  local_4c = param_1;
  if (param_2 != (code *)0x0) {
    local_4c = param_2;
  }
  uStack_30 = 0;
  local_2c = 0;
  local_44 = param_2;
  local_40 = param_1;
  local_38 = local_58;
  local_34 = local_4c;
  piVar1 = tfind(&local_38,(void **)&DAT_41e62374,FUN_41d896e4 + 1);
  local_54 = &__DT_PLTGOT;
  if (piVar1 != (int *)0x0) {
    iVar20 = *(int *)(*piVar1 + 8);
    uVar18 = *(uint *)(*piVar1 + 0xc);
    *param_5 = iVar20;
    *param_6 = uVar18;
    if (uVar18 != 0) {
      piVar1 = (int *)(uVar18 * 0x3c + -0x3c + iVar20);
      uVar9 = uVar18;
      do {
        uVar12 = uVar9 - 1;
        iVar14 = piVar1[2];
        piVar1[2] = iVar14 + 1;
        if ((iVar14 == 0) && (piVar1[1] != 0)) {
          iVar14 = FUN_41d9064c();
          *piVar1 = iVar14;
          if (iVar14 == 0) {
            piVar1[2] = piVar1[2] + -1;
            if (uVar9 < uVar18) {
              iVar14 = uVar9 * 0x3c + iVar20;
              do {
                iVar8 = iVar14 + 0x3c;
                FUN_41d89724(iVar14);
                iVar14 = iVar8;
              } while (uVar18 * 0x3c + iVar20 != iVar8);
            }
            return 1;
          }
          iVar8 = *(int *)(iVar14 + 0xc);
          uVar6 = *(uint *)(iVar14 + 0x10);
          iVar14 = *(int *)(iVar14 + 0x14);
          piVar1[6] = 0;
          piVar1[5] = iVar8;
          piVar1[7] = uVar6;
          piVar1[8] = iVar14;
          local_3c = &__pointer_chk_guard;
          pcVar15 = (code *)(uVar6 ^ __pointer_chk_guard);
          uVar9 = __pointer_chk_guard;
          if (uVar6 != __pointer_chk_guard) {
            _dl_mcount_wrapper_check(pcVar15);
            (*pcVar15)(piVar1);
            uVar9 = piVar1[6] ^ *local_3c;
          }
          piVar1[6] = uVar9;
        }
        piVar1 = piVar1 + -0xf;
        uVar9 = uVar12;
      } while (uVar12 != 0);
    }
    return 0;
  }
  if (param_4 == (char *)0x0) {
    ppcVar22 = &local_88;
    local_50 = (char *)&local_88;
    local_88 = param_3;
    local_84 = strlen(param_3);
    local_60 = local_70;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70[0] = (int *)0x0;
  }
  else {
    local_50 = (char *)&local_88;
    local_88 = param_4;
    sVar2 = strlen(param_4);
    pcVar16 = local_50;
    ppcVar22 = &local_a8;
    pcVar16[8] = '\0';
    pcVar16[9] = '\0';
    pcVar16[10] = '\0';
    pcVar16[0xb] = '\0';
    pcVar16[0xc] = '\0';
    pcVar16[0xd] = '\0';
    pcVar16[0xe] = '\0';
    pcVar16[0xf] = '\0';
    pcVar16[0x10] = '\0';
    pcVar16[0x11] = '\0';
    pcVar16[0x12] = '\0';
    pcVar16[0x13] = '\0';
    pcVar16[0x14] = '\0';
    pcVar16[0x15] = '\0';
    pcVar16[0x16] = '\0';
    pcVar16[0x17] = '\0';
    pcVar16[0x18] = '\0';
    pcVar16[0x19] = '\0';
    pcVar16[0x1a] = '\0';
    pcVar16[0x1b] = '\0';
    local_a8 = param_3;
    *(size_t *)(pcVar16 + 4) = sVar2;
    local_a4 = strlen(param_3);
    local_60 = local_90;
    local_a0 = piVar1;
    local_9c = piVar1;
    local_98 = piVar1;
    piStack_94 = piVar1;
    local_90[0] = piVar1;
    *(char ***)(local_50 + 0x18) = &local_a8;
  }
  iVar20 = 0x7fffffff;
  puVar13 = (uint *)0x0;
  local_5c = &DAT_41e644a4;
  puVar19 = (uint *)0x7fffffff;
  local_48 = (char *)0x0;
  pcVar16 = local_50;
LAB_41d898d8:
  if ((puVar13 == puVar19 || (int)puVar13 < (int)puVar19) &&
     (((puVar13 != puVar19 || (*(int *)(pcVar16 + 8) < iVar20)) &&
      (puVar11 = (undefined4 *)*local_5c, puVar11 != (undefined4 *)0x0)))) {
    pcVar21 = *(char **)pcVar16;
    do {
      iVar14 = strcmp(pcVar21,(char *)*puVar11);
      if (iVar14 == 0) {
        local_3c = puVar19;
        goto LAB_41d89940;
      }
      if (iVar14 < 0) {
        puVar11 = (undefined4 *)puVar11[5];
      }
      else {
        puVar11 = (undefined4 *)puVar11[7];
      }
    } while (puVar11 != (undefined4 *)0x0);
  }
  pcVar16 = *(char **)(pcVar16 + 0x18);
  if (pcVar16 != (char *)0x0) goto LAB_41d898d6;
LAB_41d899ce:
  if (local_48 == (char *)0x0) {
    *param_5 = 0;
    *param_6 = 0;
    local_3c = (uint *)0x1;
    puVar19 = (uint *)0x0;
    puVar13 = (void *)0x0;
    goto LAB_41d89c26;
  }
  pcVar21 = *(char **)(local_48 + 0x18);
  pcVar16 = local_48;
  if (pcVar21 != (char *)0x0) {
    if (*(int *)(pcVar21 + 0xc) < *(int *)(local_48 + 0xc)) {
      pcVar16 = pcVar21;
    }
    else if ((*(int *)(pcVar21 + 0xc) == *(int *)(local_48 + 0xc)) &&
            (*(int *)(pcVar21 + 8) < *(int *)(local_48 + 8))) {
      pcVar16 = pcVar21;
    }
  }
  local_3c = *(uint **)(pcVar16 + 0x14);
  if (local_3c == (uint *)0x0) {
    puVar13 = malloc(0);
    if (puVar13 == (void *)0x0) goto LAB_41d89d86;
    *param_6 = (uint)local_3c;
    puVar19 = local_3c;
  }
  else {
    uVar18 = 0;
    do {
      uVar9 = uVar18;
      local_3c = *(uint **)((int)local_3c + 0x14);
      uVar18 = uVar9 + 1;
    } while (local_3c != (uint *)0x0);
    puVar13 = malloc(uVar18 * 0x3c);
    puVar7 = local_3c;
    if (puVar13 == (void *)0x0) {
LAB_41d89d86:
      local_3c = (uint *)0x3;
      puVar13 = (void *)0x0;
      puVar19 = (uint *)0x0;
      *param_6 = 0;
      *param_5 = 0;
      goto LAB_41d89c26;
    }
    *param_6 = uVar18;
    puVar19 = (uint *)(char *)0x0;
    if (uVar18 != 0) {
      piVar1 = (int *)(uVar9 * 0x3c + (int)puVar13);
      local_50 = (char *)local_3c;
      local_48 = (char *)local_3c;
      do {
        local_3c = puVar13;
        if (uVar9 == 0) {
          local_48 = strdup(local_58);
          *(char **)((int)local_3c + 0xc) = local_48;
          if (local_48 != (char *)0x0) goto LAB_41d89a48;
          uVar18 = 1;
LAB_41d89cac:
          puVar13 = local_3c;
          if (uVar18 < *param_6) {
            iVar20 = 0;
LAB_41d89cb8:
            puVar13 = local_3c;
            pvVar17 = (void *)(uVar18 * 0x3c + (int)local_3c);
            do {
              uVar18 = uVar18 + 1;
              FUN_41d89724(pvVar17);
              pvVar17 = (void *)((int)pvVar17 + 0x3c);
            } while (uVar18 < *param_6);
            local_3c = (uint *)iVar20;
            free(puVar13);
            free(local_48);
            free(local_50);
            puVar13 = (void *)0x0;
            puVar19 = (uint *)0x0;
            *param_6 = 0;
            *param_5 = 0;
            if (local_3c == (uint *)0x0) {
              local_3c = (uint *)0x1;
              puVar19 = (uint *)0x0;
              puVar13 = (void *)0x0;
            }
          }
          else {
            local_3c = (uint *)0x1;
            free(puVar13);
            free(local_48);
            free(local_50);
            puVar13 = (void *)0x0;
            puVar19 = (uint *)0x0;
            *param_6 = 0;
            *param_5 = 0;
          }
          goto LAB_41d89c26;
        }
        piVar1[3] = **(int **)(pcVar16 + 0x14);
LAB_41d89a48:
        if (uVar18 == *param_6) {
          local_50 = strdup(*(char **)pcVar16);
          piVar1[4] = (int)local_50;
          if (local_50 != (char *)0x0) goto LAB_41d89a60;
LAB_41d89ca4:
          uVar18 = uVar9 + 1;
          goto LAB_41d89cac;
        }
        piVar1[4] = *(int *)((int)local_3c + uVar18 * 0x3c + 0xc);
LAB_41d89a60:
        iVar20 = *(int *)(pcVar16 + 0x10);
        piVar1[2] = 1;
        piVar1[0xe] = (int)puVar7;
        if (**(char **)(iVar20 + 0x10) == '/') {
          piVar4 = (int *)FUN_41d9064c();
          if (piVar4 == (int *)0x0) goto LAB_41d89ca4;
          iVar14 = piVar4[3];
          uVar6 = piVar4[4];
          iVar20 = *piVar4;
          piVar1[8] = piVar4[5];
          *piVar1 = (int)piVar4;
          piVar1[1] = iVar20;
          piVar1[5] = iVar14;
          piVar1[6] = (int)puVar7;
          piVar1[7] = uVar6;
          local_40 = (code *)local_54[0x34];
          uVar12 = *(uint *)local_40;
          if (uVar6 == uVar12) {
LAB_41d89c06:
            piVar1[6] = uVar12;
            pcVar16 = *(char **)(pcVar16 + 0x14);
            puVar13 = local_3c;
            goto joined_r0x41d89c16;
          }
          local_44 = (code *)(uVar6 ^ uVar12);
          _dl_mcount_wrapper_check(local_44);
          iVar20 = (*local_44)(piVar1);
          puVar13 = local_3c;
          if (iVar20 == 0) {
            uVar12 = *(uint *)local_40 ^ piVar1[6];
            goto LAB_41d89c06;
          }
          uVar18 = uVar18 - 1;
          piVar1[8] = *(uint *)local_40;
          if (uVar18 < *param_6) goto LAB_41d89cb8;
          local_3c = (uint *)iVar20;
          free(puVar13);
          free(local_48);
          free(local_50);
          puVar13 = (void *)0x0;
          puVar19 = (uint *)0x0;
          *param_6 = (uint)puVar7;
          *param_5 = (int)puVar7;
          goto LAB_41d89c26;
        }
        FUN_41d8aa28(*(char **)(iVar20 + 0x10),piVar1);
        pcVar16 = *(char **)(pcVar16 + 0x14);
        puVar13 = local_3c;
joined_r0x41d89c16:
        if (uVar9 == 0) goto LAB_41d89c1a;
        piVar1 = piVar1 + -0xf;
        uVar18 = uVar9;
        uVar9 = uVar9 - 1;
      } while( true );
    }
  }
LAB_41d89c20:
  *param_5 = (int)puVar13;
  local_3c = (uint *)0x0;
LAB_41d89c26:
  pcVar16 = local_58;
  sVar2 = strlen(local_58);
  pcVar15 = local_4c;
  sVar5 = strlen((char *)local_4c);
  puVar11 = malloc(sVar2 + 1 + sVar5 + 1 + 0x10);
  if (puVar11 != (undefined4 *)0x0) {
    *puVar11 = puVar11 + 4;
    pvVar17 = mempcpy(puVar11 + 4,pcVar16,sVar2 + 1);
    pvVar17 = memcpy(pvVar17,pcVar15,sVar5 + 1);
    puVar11[2] = puVar13;
    puVar11[3] = puVar19;
    puVar11[1] = pvVar17;
    pvVar17 = tsearch(puVar11,(void **)&DAT_41e62374,FUN_41d896e4 + 1);
    if (pvVar17 == (void *)0x0) {
      free(puVar11);
      return (int)local_3c;
    }
  }
  return (int)local_3c;
LAB_41d89940:
  pcVar15 = (code *)puVar11[1];
  if ((*pcVar15 == (code)0x2d) && (pcVar15[1] == (code)0x0)) {
    pcVar15 = local_4c;
  }
  puVar13 = (uint *)((int)puVar13 + puVar11[2]);
  iVar14 = puVar11[3] + *(int *)(pcVar16 + 8);
  iVar8 = strcmp((char *)pcVar15,(char *)local_40);
  if ((iVar8 != 0) &&
     ((local_44 == (code *)0x0 || (iVar8 = strcmp((char *)pcVar15,(char *)local_44), iVar8 != 0))))
  {
    if (((int)puVar13 < (int)local_3c) || (iVar14 < iVar20 && local_3c == puVar13)) {
      pcVar21 = local_50;
LAB_41d89aa8:
      iVar8 = strcmp((char *)pcVar15,*(char **)pcVar21);
      if (iVar8 != 0) goto code_r0x41d89ab2;
      if (((int)puVar13 < (int)*(uint **)(pcVar21 + 0xc)) ||
         ((*(uint **)(pcVar21 + 0xc) == puVar13 && (iVar14 < *(int *)(pcVar21 + 8))))) {
        *(undefined4 **)(pcVar21 + 0x10) = puVar11;
        *(char **)(pcVar21 + 0x14) = pcVar16;
        pcVar21 = local_50;
        do {
          iVar14 = *(int *)(pcVar21 + 0x10);
          if (iVar14 == 0) {
            pcVar21 = *(char **)(pcVar21 + 0x18);
          }
          else {
            iVar8 = *(int *)(pcVar21 + 0x14);
            iVar3 = *(int *)(iVar14 + 8);
            iVar14 = *(int *)(iVar14 + 0xc);
            iVar10 = *(int *)(iVar8 + 0x10);
            while (iVar10 != 0) {
              iVar8 = *(int *)(iVar8 + 0x14);
              iVar3 = iVar3 + *(int *)(iVar10 + 8);
              iVar14 = iVar14 + *(int *)(iVar10 + 0xc);
              iVar10 = *(int *)(iVar8 + 0x10);
            }
            *(int *)(pcVar21 + 8) = iVar14;
            *(int *)(pcVar21 + 0xc) = iVar3;
            pcVar21 = *(char **)(pcVar21 + 0x18);
          }
        } while (pcVar21 != (char *)0x0);
        if (local_48 != (char *)0x0) {
          pcVar21 = local_48;
          puVar13 = local_3c;
          do {
            iVar8 = *(int *)(*(int *)(pcVar21 + 0x10) + 0xc);
            iVar14 = *(int *)(*(int *)(pcVar21 + 0x14) + 8);
            puVar7 = (uint *)(*(int *)(*(int *)(pcVar21 + 0x10) + 8) +
                             *(int *)(*(int *)(pcVar21 + 0x14) + 0xc));
            *(uint **)(pcVar21 + 0xc) = puVar7;
            iVar8 = iVar8 + iVar14;
            *(int *)(pcVar21 + 8) = iVar8;
            iVar14 = iVar8;
            puVar19 = puVar7;
            if ((int)puVar13 <= (int)puVar7) {
              iVar14 = iVar20;
              puVar19 = puVar13;
              if (iVar8 < iVar20 && puVar7 == puVar13) {
                iVar14 = iVar8;
              }
            }
            puVar13 = puVar19;
            pcVar21 = *(char **)(pcVar21 + 0x18);
            iVar20 = iVar14;
          } while (pcVar21 != (char *)0x0);
          goto LAB_41d89ae4;
        }
      }
    }
    goto LAB_41d89936;
  }
  if (local_48 != (char *)0x0) {
    pcVar21 = local_48;
    do {
      iVar8 = strcmp((char *)pcVar15,*(char **)pcVar21);
      if (iVar8 == 0) {
        puVar19 = *(uint **)(pcVar21 + 0xc);
        puVar23 = (undefined1 *)ppcVar22;
        if ((puVar19 != puVar13 && (int)puVar13 <= (int)puVar19) ||
           ((puVar19 == puVar13 && (iVar14 < *(int *)(pcVar21 + 8))))) {
          *(undefined4 **)(pcVar21 + 0x10) = puVar11;
          *(char **)(pcVar21 + 0x14) = pcVar16;
          *(int *)(pcVar21 + 8) = iVar14;
          *(uint **)(pcVar21 + 0xc) = puVar13;
        }
        goto LAB_41d8999e;
      }
      pcVar21 = *(char **)(pcVar21 + 0x18);
    } while (pcVar21 != (char *)0x0);
  }
  puVar23 = (undefined1 *)((int)ppcVar22 + -0x20);
  *(code **)((int)ppcVar22 + -0x20) = pcVar15;
  sVar2 = strlen((char *)pcVar15);
  *(uint **)((int)ppcVar22 + -0x14) = puVar13;
  *(char **)((int)ppcVar22 + -8) = local_48;
  *(int *)((int)ppcVar22 + -0x18) = iVar14;
  *(undefined4 **)((int)ppcVar22 + -0x10) = puVar11;
  *(char **)((int)ppcVar22 + -0xc) = pcVar16;
  *(size_t *)((int)ppcVar22 + -0x1c) = sVar2;
  local_48 = (char *)((int)ppcVar22 + -0x20);
LAB_41d8999e:
  ppcVar22 = (char **)puVar23;
  if ((int)puVar13 < (int)local_3c) {
LAB_41d89ae4:
    iVar20 = iVar14;
    local_3c = puVar13;
    goto LAB_41d89936;
  }
  puVar11 = (undefined4 *)puVar11[6];
  if (iVar14 < iVar20 && local_3c == puVar13) {
    iVar20 = iVar14;
  }
  if (puVar11 != (undefined4 *)0x0) goto LAB_41d8993c;
  goto LAB_41d899c2;
code_r0x41d89ab2:
  pcVar21 = *(char **)(pcVar21 + 0x18);
  if (pcVar21 == (char *)0x0) goto code_r0x41d89ab8;
  goto LAB_41d89aa8;
code_r0x41d89ab8:
  local_64 = (int *)((int)ppcVar22 + -0x20);
  *(code **)((int)ppcVar22 + -0x20) = pcVar15;
  sVar2 = strlen((char *)pcVar15);
  piVar1 = local_64;
  local_64[2] = iVar14;
  piVar1[3] = (int)puVar13;
  piVar1[4] = (int)puVar11;
  piVar1[5] = (int)pcVar16;
  piVar1[6] = 0;
  piVar1[1] = sVar2;
  *local_60 = piVar1;
  local_60 = (int **)(piVar1 + 6);
  ppcVar22 = (char **)((int)ppcVar22 + -0x20);
LAB_41d89936:
  puVar11 = (undefined4 *)puVar11[6];
  if (puVar11 == (undefined4 *)0x0) goto LAB_41d899c2;
LAB_41d8993c:
  puVar13 = *(uint **)(pcVar16 + 0xc);
  goto LAB_41d89940;
LAB_41d899c2:
  pcVar16 = *(char **)(pcVar16 + 0x18);
  puVar19 = local_3c;
  if (pcVar16 == (char *)0x0) goto LAB_41d899ce;
LAB_41d898d6:
  puVar13 = *(uint **)(pcVar16 + 0xc);
  goto LAB_41d898d8;
LAB_41d89c1a:
  puVar19 = (uint *)*param_6;
  goto LAB_41d89c20;
}
