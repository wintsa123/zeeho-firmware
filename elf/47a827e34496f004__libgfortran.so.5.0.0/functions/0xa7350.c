// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、FUN_000a6084、FUN_000a60b4、FUN_000a6100、FUN_000a5d08，使用字符串 ".debug_line"，并访问全局量 LAB_000a754c，按多分支选择处理路径。
// 名称：FUN_000a7350
// 地址：0xa7350
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000a7350(uint param_1,int param_2,uint param_3,code *param_4,code *param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  int *piVar1;
  char cVar2;
  ulonglong uVar3;
  uint *puVar4;
  int iVar5;
  size_t sVar6;
  size_t sVar7;
  undefined4 uVar8;
  void *__dest;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r2;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  char **ppcVar21;
  uint uVar22;
  char *pcVar23;
  uint uVar24;
  bool bVar25;
  longlong lVar26;
  undefined8 uVar27;
  char **local_f8;
  char *local_e8;
  char **local_d0;
  char *local_b8;
  int local_ac;
  int iStack_a8;
  int local_a4;
  char **local_a0;
  char *local_9c;
  int iStack_98;
  char *local_94;
  uint local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 local_84;
  char **local_80;
  char *local_7c;
  int local_78;
  char *local_74;
  uint local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  char **local_60;
  int local_5c;
  uint uStack_58;
  undefined4 local_54;
  int local_50;
  undefined8 local_4c;
  undefined8 local_44;
  int local_3c;
  uint uStack_38;
  undefined4 *local_34;

  *param_7 = 1;
  uVar15 = *(uint *)(param_2 + 0x10);
  if (uVar15 == 0) {
LAB_000a754c:
    *param_7 = 0;
    return;
  }
  puVar4 = *(uint **)(param_2 + 0xc);
  uVar22 = 0;
  uVar16 = uVar15;
  do {
    do {
      uVar24 = uVar16;
      if (uVar24 <= uVar22) goto LAB_000a754c;
      uVar12 = uVar24 + uVar22 >> 1;
      puVar14 = puVar4 + uVar12 * 6;
      bVar25 = puVar14[1] == 0;
      if (puVar14[1] == 0) {
        bVar25 = *puVar14 <= param_3;
      }
      uVar16 = uVar12;
    } while (!bVar25);
    uVar22 = uVar12 + 1;
    uVar13 = puVar14[3];
    bVar25 = uVar13 == 0;
    if (uVar13 == 0) {
      bVar25 = puVar14[2] <= param_3;
    }
    uVar16 = uVar24;
  } while (bVar25);
  uVar16 = ((int)(uVar12 * 0x18) >> 3) * -0x55555555 + 1;
  while (uVar16 < uVar15) {
    uVar13 = puVar14[7];
    bVar25 = uVar13 == 0;
    if (uVar13 == 0) {
      bVar25 = puVar14[6] <= param_3;
    }
    if (!bVar25) break;
    uVar13 = puVar14[9];
    bVar25 = uVar13 == 0;
    if (uVar13 == 0) {
      bVar25 = puVar14[8] <= param_3;
    }
    if (bVar25) break;
    puVar14 = puVar14 + 6;
    uVar13 = ((int)puVar14 - (int)puVar4 >> 3) * -0x55555555 + 1;
    uVar16 = uVar13;
  }
  uVar15 = puVar14[4];
  if (puVar14 <= puVar4) {
    uVar13 = param_1;
  }
  iVar10 = *(int *)(uVar15 + 0x3c);
  if (puVar14 <= puVar4) {
    iVar5 = *(int *)(uVar13 + 4);
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
    puVar4 = puVar14;
    do {
      bVar25 = puVar4[-5] == 0;
      if (puVar4[-5] == 0) {
        bVar25 = puVar4[-6] <= param_3;
      }
      puVar14 = puVar4;
      if (!bVar25) break;
      bVar25 = puVar4[-3] == 0;
      if (puVar4[-3] == 0) {
        bVar25 = puVar4[-4] <= param_3;
      }
      if (bVar25) break;
      if (iVar5 != 0) {
        iVar10 = *(int *)(uVar15 + 0x3c);
        DataMemoryBarrier(0x1b);
        iVar5 = *(int *)(param_1 + 4);
      }
      if (iVar10 != -1) break;
      puVar14 = puVar4 + -6;
      uVar15 = puVar4[-2];
      iVar10 = *(int *)(uVar15 + 0x3c);
      puVar4 = puVar14;
    } while (*(uint **)(param_2 + 0xc) < puVar14);
  }
  if (iVar5 != 0) {
    iVar10 = *(int *)(uVar15 + 0x3c);
    DataMemoryBarrier(0x1b);
  }
  if (iVar10 != 0) {
    if (iVar10 == -1) goto LAB_000a7670;
    goto LAB_000a745c;
  }
  local_a0 = (char **)0x0;
  uVar16 = puVar14[4];
  uStack_58 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_4c = 0;
  local_44 = 0;
  uStack_38 = 0;
  local_34 = (undefined4 *)0x0;
  local_5c = 0;
  uVar22 = *(uint *)(uVar16 + 0x20);
  local_ac = 0;
  iStack_a8 = 0;
  local_a4 = 0;
  if ((*(int *)(uVar16 + 0x24) == 0) && (uVar22 < *(uint *)(param_2 + 0x28))) {
    local_90 = *(uint *)(param_2 + 0x28) - uVar22;
    iStack_98 = *(int *)(param_2 + 0x24);
    local_84 = param_6;
    local_8c = *(undefined4 *)(param_2 + 0x3c);
    local_94 = (char *)(uVar22 + iStack_98);
    local_88 = param_5;
    local_9c = ".debug_line";
    local_80 = local_a0;
    uVar22 = FUN_000a6084();
    if (uVar22 == 0xffffffff) {
      local_90 = FUN_000a60b4(&local_9c);
      local_5c = FUN_000a6100(&local_9c);
      if (2 < local_5c - 2U) goto LAB_000a7744;
      local_70 = FUN_000a60b4(&local_9c);
    }
    else {
      local_90 = uVar22;
      local_5c = FUN_000a6100(&local_9c);
      if (2 < local_5c - 2U) {
LAB_000a7744:
        FUN_000a5d08(&local_9c,"unsupported line number version");
        goto LAB_000a7604;
      }
      local_70 = FUN_000a6084(&local_9c);
    }
    local_7c = local_9c;
    local_78 = iStack_98;
    local_74 = local_94;
    local_6c = local_8c;
    local_68 = local_88;
    local_64 = local_84;
    local_60 = local_80;
    if (local_90 < local_70) {
      iVar10 = FUN_000a6064(&local_9c);
      if (iVar10 == 0) goto LAB_000a7604;
    }
    else {
      local_90 = local_90 - local_70;
      local_94 = local_94 + local_70;
    }
    uStack_58 = FUN_000a613c(&local_7c);
    if (local_5c < 4) {
      local_54 = 1;
    }
    else {
      local_54 = FUN_000a613c(&local_7c);
    }
    FUN_000a613c(&local_7c);
    pcVar18 = local_74;
    if (local_70 == 0) {
      iVar10 = FUN_000a6064(&local_7c);
      local_50 = 0;
      if (iVar10 != 0) goto LAB_000a77d8;
    }
    else {
      local_70 = local_70 - 1;
      local_74 = local_74 + 1;
LAB_000a77d8:
      local_50 = (int)*pcVar18;
    }
    uVar8 = FUN_000a613c(&local_7c);
    local_4c = CONCAT44(local_4c._4_4_,uVar8);
    iVar10 = FUN_000a613c(&local_7c);
    uVar22 = iVar10 - 1;
    local_4c = CONCAT44(iVar10,(undefined4)local_4c);
    local_44 = CONCAT44(local_44._4_4_,local_74);
    if (local_70 < uVar22) {
      iVar10 = FUN_000a6064(&local_7c);
      if (iVar10 == 0) goto LAB_000a7604;
    }
    else {
      local_74 = local_74 + uVar22;
      local_70 = local_70 - uVar22;
    }
    pcVar18 = local_74;
    pcVar19 = local_74 + local_70;
    local_44 = local_44 & 0xffffffff;
    if (local_74 < pcVar19) {
      iVar10 = 0;
      pcVar23 = local_74;
      do {
        if (*pcVar23 == '\0') break;
        sVar6 = strnlen(pcVar23,(int)pcVar19 - (int)pcVar23);
        iVar10 = iVar10 + 1;
        local_44 = CONCAT44(iVar10,(int)local_44);
        pcVar23 = pcVar23 + sVar6 + 1;
      } while (pcVar23 < pcVar19);
      local_3c = 0;
      if (iVar10 != 0) {
        local_3c = FUN_000ab274(param_1,iVar10 << 2,local_88,local_84);
        if (local_3c == 0) goto LAB_000a7604;
        pcVar18 = local_74;
      }
    }
    else {
      local_3c = 0;
    }
    iVar10 = 0;
    cVar2 = *pcVar18;
    iVar5 = local_3c;
    while (local_3c = iVar5, cVar2 != '\0') {
      if (local_60 != (char **)0x0) goto LAB_000a7604;
      uVar8 = FUN_000a62cc(&local_7c);
      *(undefined4 *)(iVar5 + iVar10) = uVar8;
      piVar1 = (int *)(local_3c + iVar10);
      iVar10 = iVar10 + 4;
      if (*piVar1 == 0) goto LAB_000a7604;
      pcVar18 = local_74;
      iVar5 = local_3c;
      cVar2 = *local_74;
    }
    if (local_70 == 0) {
      iVar10 = FUN_000a6064(&local_7c);
      if (iVar10 == 0) goto LAB_000a7604;
    }
    else {
      local_74 = pcVar18 + 1;
      local_70 = local_70 - 1;
    }
    pcVar19 = local_74 + local_70;
    uStack_38 = 0;
    uVar22 = uStack_38;
    for (pcVar18 = local_74; (uStack_38 = uVar22, pcVar18 < pcVar19 && (*pcVar18 != '\0'));
        pcVar18 = pcVar18 + (int)pcVar23) {
      sVar6 = strnlen(pcVar18,(int)pcVar19 - (int)pcVar18);
      pcVar23 = pcVar18 + sVar6 + 1;
      if (pcVar18[sVar6 + 1] < '\0') {
        pcVar11 = pcVar23;
        do {
          pcVar18 = pcVar11 + (2 - (int)pcVar23);
          pcVar11 = pcVar11 + 1;
        } while (*pcVar11 < '\0');
      }
      else {
        pcVar18 = (char *)0x1;
      }
      pcVar11 = pcVar23 + (int)pcVar18;
      if (pcVar23[(int)pcVar18] < '\0') {
        pcVar18 = pcVar11;
        do {
          pcVar23 = pcVar18 + (2 - (int)pcVar11);
          pcVar18 = pcVar18 + 1;
        } while (*pcVar18 < '\0');
      }
      else {
        pcVar23 = (char *)0x1;
      }
      pcVar18 = pcVar11 + (int)pcVar23;
      if (pcVar11[(int)pcVar23] < '\0') {
        pcVar11 = pcVar18;
        do {
          pcVar23 = pcVar11 + (2 - (int)pcVar18);
          pcVar11 = pcVar11 + 1;
        } while (*pcVar11 < '\0');
      }
      else {
        pcVar23 = (char *)0x1;
      }
      uVar22 = uVar22 + 1;
    }
    local_34 = (undefined4 *)FUN_000ab274(param_1,uVar22 << 2,local_88,local_84);
    if (local_34 == (undefined4 *)0x0) goto LAB_000a7604;
    if (*local_74 != '\0') {
      iVar10 = 0;
      do {
        if ((local_60 != (char **)0x0) ||
           (pcVar18 = (char *)FUN_000a62cc(&local_7c), pcVar18 == (char *)0x0)) goto LAB_000a7604;
        lVar26 = FUN_000a615c(&local_7c);
        if (*pcVar18 == '/') {
LAB_000a79e4:
          *(char **)((int)local_34 + iVar10) = pcVar18;
        }
        else {
          if (lVar26 == 0) {
            pcVar19 = *(char **)(uVar16 + 0x2c);
            if (pcVar19 == (char *)0x0) goto LAB_000a79e4;
          }
          else {
            if ((int)((ulonglong)(lVar26 + -1) >> 0x20) != 0 ||
                local_44._4_4_ <= (uint)(lVar26 + -1)) {
              FUN_000a5d08(&local_9c,"invalid directory index in line number program header");
              goto LAB_000a7604;
            }
            pcVar19 = *(char **)(local_3c + ((int)lVar26 + -1) * 4);
          }
          sVar6 = strlen(pcVar19);
          sVar7 = strlen(pcVar18);
          __dest = (void *)FUN_000ab274(param_1,sVar6 + sVar7 + 2,local_88,local_84);
          if (__dest == (void *)0x0) goto LAB_000a7604;
          memcpy(__dest,pcVar19,sVar6);
          *(undefined1 *)((int)__dest + sVar6) = 0x2f;
          memcpy((void *)(sVar6 + 1 + (int)__dest),pcVar18,sVar7 + 1);
          *(void **)((int)local_34 + iVar10) = __dest;
        }
        iVar10 = iVar10 + 4;
        FUN_000a615c(&local_7c);
        FUN_000a615c(&local_7c);
      } while (*local_74 != '\0');
    }
    if (local_60 != (char **)0x0) goto LAB_000a7604;
    if (uStack_38 == 0) {
      local_b8 = "";
    }
    else {
      local_b8 = (char *)*local_34;
    }
    if (local_90 != 0) {
      iVar5 = 1;
      uVar22 = 0;
      iVar10 = 0;
      local_e8 = local_b8;
LAB_000a7adc:
      uVar24 = FUN_000a613c(&local_9c);
      if (local_4c._4_4_ <= uVar24) {
        uVar27 = __aeabi_uidivmod(uVar24 - local_4c._4_4_,(undefined4)local_4c);
        uVar8 = local_54;
        iVar20 = uVar22 + (int)uVar27;
        iVar9 = __aeabi_uidiv(uStack_58 * iVar20,local_54);
        iVar10 = iVar10 + iVar9;
        __aeabi_uidivmod(iVar20,uVar8);
        iVar5 = iVar5 + (int)((ulonglong)uVar27 >> 0x20) + local_50;
        FUN_000a5f6c(param_1,param_2 + 8,iVar10,local_e8,iVar5,local_88,local_84,&local_ac);
        uVar22 = extraout_r1_00;
        goto LAB_000a7b1c;
      }
      if (uVar24 == 0) {
        iVar9 = FUN_000a615c(&local_9c);
        uVar8 = FUN_000a613c(&local_9c);
        switch(uVar8) {
        case 1:
          uVar22 = 0;
          iVar5 = 1;
          iVar10 = 0;
          local_e8 = local_b8;
          break;
        case 2:
          iVar10 = FUN_000a6300(&local_9c,*(undefined4 *)(uVar16 + 0x1c));
          break;
        case 3:
          pcVar18 = (char *)FUN_000a62cc(&local_9c);
          if (pcVar18 == (char *)0x0) goto LAB_000a7604;
          iVar9 = FUN_000a615c(&local_9c);
          FUN_000a615c(&local_9c);
          FUN_000a615c(&local_9c);
          if (*pcVar18 == '/') {
            local_e8 = pcVar18;
          }
          else {
            if (iVar9 == 0) {
              pcVar19 = *(char **)(uVar16 + 0x2c);
            }
            else {
              if (local_44._4_4_ <= iVar9 - 1U) {
                FUN_000a5d08(&local_9c,"invalid directory index in line number program");
                goto LAB_000a7604;
              }
              pcVar19 = *(char **)(local_3c + (iVar9 + 0x3fffffff) * 4);
            }
            sVar6 = strlen(pcVar19);
            sVar7 = strlen(pcVar18);
            local_e8 = (char *)FUN_000ab274(param_1,sVar6 + sVar7 + 2,local_88,local_84);
            if (local_e8 == (char *)0x0) goto LAB_000a7604;
            memcpy(local_e8,pcVar19,sVar6);
            local_e8[sVar6] = '/';
            memcpy(local_e8 + sVar6 + 1,pcVar18,sVar7 + 1);
          }
          break;
        case 4:
          goto switchD_000a7af8_caseD_5;
        default:
          uVar24 = iVar9 - 1;
          if (local_90 < uVar24) {
            iVar9 = FUN_000a6064(&local_9c);
            if (iVar9 != 0) goto switchD_000a7af8_caseD_6;
            goto LAB_000a7604;
          }
          local_90 = local_90 - uVar24;
          local_94 = local_94 + uVar24;
        }
      }
      else {
        switch(uVar24) {
        case 1:
          FUN_000a5f6c(param_1,param_2 + 8,iVar10,local_e8,iVar5,local_88,local_84,&local_ac);
          break;
        case 2:
          lVar26 = FUN_000a615c(&local_9c);
          uVar8 = local_54;
          uVar3 = lVar26 + (ulonglong)uVar22;
          iVar20 = (int)(uVar3 >> 0x20);
          lVar26 = (ulonglong)uStack_58 * (uVar3 & 0xffffffff);
          iVar9 = __aeabi_uldivmod((int)lVar26,uStack_58 * iVar20 + (int)((ulonglong)lVar26 >> 0x20)
                                   ,local_54,0);
          iVar10 = iVar9 + iVar10;
          __aeabi_uldivmod((int)uVar3,iVar20,uVar8,0);
          uVar22 = extraout_r2;
          break;
        case 3:
          iVar9 = FUN_000a61fc(&local_9c);
          iVar5 = iVar5 + iVar9;
          goto switchD_000a7af8_caseD_6;
        case 4:
          lVar26 = FUN_000a615c(&local_9c);
          if (lVar26 == 0) {
            local_e8 = "";
          }
          else {
            if ((int)((ulonglong)(lVar26 + -1) >> 0x20) != 0 || uStack_38 <= (uint)(lVar26 + -1)) {
              FUN_000a5d08(&local_9c,"invalid file number in line number program");
              goto LAB_000a7604;
            }
            local_e8 = (char *)local_34[(int)lVar26 + -1];
          }
          break;
        case 5:
        case 0xc:
switchD_000a7af8_caseD_5:
          FUN_000a615c(&local_9c);
          break;
        case 6:
        case 7:
        case 10:
        case 0xb:
          goto switchD_000a7af8_caseD_6;
        case 8:
          iVar9 = __aeabi_uidiv(0xff - local_4c._4_4_,(undefined4)local_4c);
          uVar8 = local_54;
          iVar20 = __aeabi_uidiv(uStack_58 * (uVar22 + iVar9),local_54);
          iVar10 = iVar10 + iVar20;
          __aeabi_uidivmod(uVar22 + iVar9,uVar8);
          uVar22 = extraout_r1;
          break;
        case 9:
          uVar22 = 0;
          iVar9 = FUN_000a6100(&local_9c);
          iVar10 = iVar10 + iVar9;
          break;
        default:
          for (uVar24 = (uint)*(byte *)((int)local_44 + uVar24 + -1); uVar24 != 0;
              uVar24 = uVar24 - 1) {
            FUN_000a615c(&local_9c);
          }
          goto switchD_000a7af8_caseD_6;
        }
      }
LAB_000a7b1c:
      if (local_90 == 0) goto LAB_000a7b2a;
      goto LAB_000a7adc;
    }
LAB_000a7b2a:
    local_d0 = local_80;
    if (((local_80 != (char **)0x0) || (local_a0 == (char **)0x0)) ||
       (puVar17 = (undefined4 *)FUN_000ab374(param_1,0x10,param_5,param_6,&local_ac),
       puVar17 == (undefined4 *)0x0)) goto LAB_000a7604;
    puVar17[1] = 0;
    puVar17[2] = 0;
    *puVar17 = 0xffffffff;
    puVar17[3] = 0;
    iVar5 = FUN_000ab41c(param_1,&local_ac,param_5,param_6);
    iVar10 = local_ac;
    if (iVar5 == 0) goto LAB_000a7604;
    FUN_000a8938(local_ac,local_a0,0x10,&LAB_000a5dd4_1);
    local_f8 = local_a0;
    if (*(int *)(param_1 + 4) == 0) {
      ppcVar21 = (char **)(param_2 + 0x40);
      puVar17 = (undefined4 *)puVar14[4];
      local_d0 = ppcVar21;
    }
    else {
      iStack_98 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_94 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_90 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar17 = (undefined4 *)puVar14[4];
      local_9c = (char *)0x0;
      ppcVar21 = &local_9c;
    }
    local_78 = *(int *)(param_2 + 0x1c);
    local_70 = puVar17[1];
    local_74 = (char *)*puVar17;
    local_68 = param_5;
    local_7c = ".debug_info";
    local_6c = *(undefined4 *)(param_2 + 0x3c);
    local_64 = param_6;
    local_60 = (char **)0x0;
    do {
      if (local_70 == 0) {
        pcVar19 = ppcVar21[3];
        if (pcVar19 == (char *)0x0) break;
        if (local_d0 == (char **)0x0) {
          iVar5 = FUN_000ab41c(param_1,&local_9c,param_5,param_6);
          if (iVar5 == 0) break;
          pcVar18 = *ppcVar21;
        }
        else {
          pcVar18 = (char *)FUN_000ab40c(param_1,local_d0,param_5,param_6);
          if (pcVar18 == (char *)0x0) break;
          local_d0[3] = (char *)0x0;
        }
        FUN_000a8938(pcVar18,pcVar19,0x18,&LAB_000a6344_1);
        goto LAB_000a7c52;
      }
      iVar5 = FUN_000a6d44(param_1,param_2,puVar17,param_5,0,&local_7c,&local_5c,param_5,param_6,
                           ppcVar21,ppcVar21);
    } while (iVar5 != 0);
    pcVar18 = (char *)0x0;
    pcVar19 = (char *)0x0;
LAB_000a7c52:
    FUN_000a5d3c(param_1,&local_5c,param_5,param_6);
    bVar25 = true;
  }
  else {
    (*param_5)(param_6,"unit line offset out of range",0);
LAB_000a7604:
    local_a4 = local_a4 + iStack_a8;
    iStack_a8 = 0;
    FUN_000ab41c(param_1,&local_ac,param_5,param_6);
    pcVar18 = (char *)0x0;
    FUN_000a5d3c(param_1,&local_5c,param_5,param_6);
    pcVar19 = (char *)0x0;
    bVar25 = false;
    iVar10 = -1;
    local_f8 = (char **)0x0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(char **)(uVar15 + 0x48) = pcVar19;
    *(int *)(uVar15 + 0x3c) = iVar10;
    *(char ***)(uVar15 + 0x40) = local_f8;
    *(char **)(uVar15 + 0x44) = pcVar18;
  }
  else {
    DataMemoryBarrier(0x1b);
    *(char ***)(uVar15 + 0x40) = local_f8;
    DataMemoryBarrier(0x1b);
    *(char **)(uVar15 + 0x44) = pcVar18;
    DataMemoryBarrier(0x1b);
    *(char **)(uVar15 + 0x48) = pcVar19;
    DataMemoryBarrier(0x1b);
    *(int *)(uVar15 + 0x3c) = iVar10;
  }
  if (iVar10 == -1) {
    if (bVar25) {
      FUN_000a7350(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
LAB_000a7670:
    (*param_4)(param_6,param_3,0,0,0);
    return;
  }
LAB_000a745c:
  uVar22 = puVar14[4];
  uVar16 = 0;
  uVar15 = *(uint *)(uVar22 + 0x40);
  do {
    do {
      uVar24 = uVar15;
      if (uVar24 <= uVar16) {
        pcVar18 = *(char **)(uVar22 + 0x30);
        if (pcVar18 == (char *)0x0) {
          pcVar19 = *(char **)(uVar22 + 0x28);
          pcVar18 = pcVar19;
          if (((pcVar19 != (char *)0x0) && (*pcVar19 != '/')) &&
             (pcVar23 = *(char **)(uVar22 + 0x2c), pcVar23 != (char *)0x0)) {
            sVar6 = strlen(pcVar19);
            sVar7 = strlen(pcVar23);
            pcVar18 = (char *)FUN_000ab274(param_1,sVar6 + sVar7 + 2,param_5,param_6);
            if (pcVar18 == (char *)0x0) goto LAB_000a754c;
            memcpy(pcVar18,pcVar23,sVar7);
            pcVar18[sVar7] = '/';
            memcpy(pcVar18 + sVar7 + 1,pcVar19,sVar6 + 1);
            uVar22 = puVar14[4];
          }
          *(char **)(uVar22 + 0x30) = pcVar18;
        }
        (*param_4)(param_6,param_3,pcVar18,0,0);
        return;
      }
      uVar15 = uVar16 + uVar24 >> 1;
      iVar5 = iVar10 + uVar15 * 0x10;
    } while (param_3 < *(uint *)(iVar10 + uVar15 * 0x10));
    uVar16 = uVar15 + 1;
    uVar15 = uVar24;
  } while (*(uint *)(iVar5 + 0x10) <= param_3);
  uVar15 = *(uint *)(uVar22 + 0x48);
  if (uVar15 == 0) {
    (*param_4)(param_6,param_3,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),0);
  }
  else {
    uVar24 = 0;
    uVar16 = uVar15;
    do {
      do {
        uVar12 = uVar16;
        if (uVar12 <= uVar24) {
          (*param_4)(param_6,param_3,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),0);
          return;
        }
        uVar13 = uVar12 + uVar24 >> 1;
        puVar4 = (uint *)(*(int *)(uVar22 + 0x44) + uVar13 * 0x18);
        bVar25 = puVar4[1] == 0;
        if (puVar4[1] == 0) {
          bVar25 = *puVar4 <= param_3;
        }
        uVar16 = uVar13;
      } while (!bVar25);
      uVar24 = uVar13 + 1;
      bVar25 = puVar4[3] == 0;
      if (puVar4[3] == 0) {
        bVar25 = puVar4[2] <= param_3;
      }
      uVar16 = uVar12;
    } while (bVar25);
    if (((int)(uVar13 * 0x18) >> 3) * -0x55555555 + 1U < uVar15) {
      while( true ) {
        bVar25 = puVar4[7] == 0;
        if (puVar4[7] == 0) {
          bVar25 = puVar4[6] <= param_3;
        }
        if (!bVar25) break;
        bVar25 = puVar4[9] == 0;
        if (puVar4[9] == 0) {
          bVar25 = puVar4[8] <= param_3;
        }
        if ((bVar25) ||
           (puVar4 = puVar4 + 6,
           uVar15 <= ((int)puVar4 - *(int *)(uVar22 + 0x44) >> 3) * -0x55555555 + 1U)) break;
      }
    }
    puVar17 = (undefined4 *)puVar4[4];
    local_7c = *(char **)(iVar5 + 4);
    local_5c = *(int *)(iVar5 + 8);
    iVar10 = FUN_000a5df8(param_3,puVar17[3],puVar17[4],param_4,param_6,&local_7c,&local_5c);
    if (iVar10 == 0) {
      (*param_4)(param_6,param_3,local_7c,local_5c,*puVar17);
    }
  }
  return;
switchD_000a7af8_caseD_6:
  goto LAB_000a7b1c;
}
