// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 qtVectorPathForPath、malloc、realloc、QTransform::map、FUN_41ad8038，操作全局量 LAB_41bacf0c、LAB_41bad29e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bade32
// 地址：0x41bade32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bade32(QPainterPath *param_1,int *param_2,int param_3,QTransform *param_4)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  float fVar14;
  undefined4 *puVar16;
  undefined4 *puVar15;
  int **ppiVar17;
  float *pfVar18;
  uint uVar19;
  int *piVar20;
  float fVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int *local_ec;
  float local_d8;
  float local_d4;
  undefined4 *local_d0;
  float local_cc;
  float fStack_c8;
  int *local_c4;
  int local_c0;
  void *local_bc;
  int *local_b8;
  int local_b4;
  undefined4 *local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 *local_84;
  int local_80;
  int *local_7c;
  undefined4 *local_78;
  int *local_74;
  undefined4 local_70;
  void *local_6c;
  uint local_68;
  undefined4 local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int local_54;

  piVar6 = (int *)qtVectorPathForPath(param_1);
  param_2[1] = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  local_7c = (int *)0x0;
  local_78 = (undefined4 *)0x0;
  local_70 = 0;
  local_6c = (void *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_54 = piVar6[3];
  iVar11 = piVar6[2];
  local_74 = param_2;
  local_60 = param_3;
  if (iVar11 != 0) {
    iVar22 = iVar11 * 2;
    if (0 < iVar22) {
      local_80 = 1;
      do {
        iVar12 = local_80;
        local_80 = iVar12 << 1;
      } while (iVar12 < iVar11);
      local_78 = malloc(iVar12 << 3);
    }
    local_84 = malloc((iVar22 + -1) * 0x2c + 0x38);
    *local_84 = 0;
    local_84[2] = 0;
    iVar12 = *param_2;
    local_84[1] = iVar22;
    if (iVar12 < iVar22) {
      if (iVar12 == 0) {
        *param_2 = 1;
      }
      while (iVar12 = *param_2, iVar12 < iVar22) {
        *param_2 = iVar12 << 1;
      }
      pvVar3 = realloc((void *)param_2[2],iVar12 << 3);
      param_2[2] = (int)pvVar3;
    }
    piVar23 = (int *)*piVar6;
    pfVar18 = (float *)piVar6[1];
    if (piVar23 == (int *)0x0) {
      iVar22 = 0;
      while( true ) {
        piVar6 = local_74;
        if (iVar11 <= iVar22) break;
        QTransform::map(param_4,*pfVar18,pfVar18[1],&local_cc,(float *)&local_c4);
        piVar23 = (int *)FUN_41ad8038(local_cc * 256.0);
        local_b4 = FUN_41ad8038((float)local_c4 * 256.0);
        piVar6 = local_74;
        local_b8 = piVar23;
        iVar12 = FUN_41bade64(&local_b8,local_74[2] + (local_74[1] + 0x1fffffff) * 8);
        if (iVar12 != 0) {
          FUN_41bade7c(piVar6,&local_b8);
        }
        iVar22 = iVar22 + 1;
        pfVar18 = pfVar18 + 2;
      }
LAB_41bacf0c:
      iVar11 = piVar6[1];
      if (iVar11 != 0) {
        iVar22 = FUN_41bade4c(piVar6[2] + (iVar11 + 0x1fffffff) * 8);
        if (iVar22 != 0) goto code_r0x41bacf2a;
        iVar22 = 0;
        iVar11 = iVar11 + -1;
        while (iVar12 = iVar22, iVar12 < local_74[1]) {
          iVar22 = local_74[2];
          local_b8 = (int *)FUN_41babc7e(&local_84);
          local_b8[2] = iVar11;
          local_b8[3] = iVar12;
          *(undefined1 *)(local_b8 + 10) = 1;
          *local_b8 = *(int *)(iVar22 + iVar11 * 8) + *(int *)(iVar22 + iVar12 * 8) >> 1;
          local_b8[1] = *(int *)(iVar22 + iVar11 * 8 + 4) + *(int *)(iVar22 + iVar12 * 8 + 4) >> 1;
          FUN_41bac11e(&local_80,&local_b8);
          iVar11 = iVar12;
          iVar22 = iVar12 + 1;
        }
        goto LAB_41bad29e;
      }
      goto LAB_41bad31c;
    }
    iVar22 = 0;
    iVar12 = 0;
    for (iVar27 = 0; iVar27 < iVar11; iVar27 = iVar27 + 1) {
      iVar30 = *piVar23;
      if (iVar30 == 1) {
        QTransform::map(param_4,*pfVar18,pfVar18[1],&local_d8,&local_d4);
        piVar6 = (int *)FUN_41ad8038(local_d8 * 256.0);
        local_b4 = FUN_41ad8038(local_d4 * 256.0);
        iVar28 = local_74[1];
        iVar24 = local_74[2];
        local_b8 = piVar6;
        iVar30 = FUN_41bade64(&local_b8);
        if (iVar30 != 0) {
          local_c4 = (int *)FUN_41babc7e(&local_84);
          *(undefined1 *)(local_c4 + 10) = 1;
          local_c4[2] = iVar22;
          local_c4[3] = local_74[1];
          *local_c4 = (int)local_b8 + *(int *)(iVar24 + (iVar28 + 0x1fffffff) * 8) >> 1;
          local_c4[1] = *(int *)(iVar24 + (iVar28 + 0x1fffffff) * 8 + 4) + local_b4 >> 1;
          FUN_41bac11e(&local_80,&local_c4);
          iVar22 = local_74[1];
          FUN_41bade7c(local_74,&local_b8);
        }
      }
      else if (iVar30 == 2) {
        QTransform::map(param_4,pfVar18[4],pfVar18[5],&local_d8,&local_d4);
        fVar21 = (float)FUN_41ad8038(local_d8 * 256.0);
        fStack_c8 = (float)FUN_41ad8038(local_d4 * 256.0);
        iVar30 = local_74[1];
        local_cc = fVar21;
        FUN_41bade7c(local_74,&local_cc);
        fVar14 = pfVar18[2];
        fVar21 = pfVar18[-1];
        fVar35 = pfVar18[1];
        fVar32 = pfVar18[5];
        fVar33 = pfVar18[-2] + (*pfVar18 - pfVar18[-2]) * 1.5;
        fVar31 = pfVar18[4];
        fVar34 = pfVar18[3];
        local_d0 = (undefined4 *)FUN_41babc7e(&local_84);
        fVar14 = fVar33 - (fVar31 + (fVar14 - fVar31) * 1.5);
        if (fVar14 < 0.0) {
          fVar14 = -fVar14;
        }
        if (0.001 <= fVar14) {
LAB_41bad1d4:
          QTransform::map(param_4,*pfVar18,pfVar18[1],&local_d8,&local_d4);
          piVar6 = (int *)FUN_41ad8038(local_d8 * 256.0);
          local_c0 = FUN_41ad8038(local_d4 * 256.0);
          local_c4 = piVar6;
          QTransform::map(param_4,pfVar18[2],pfVar18[3],&local_d8,&local_d4);
          piVar6 = (int *)FUN_41ad8038(local_d8 * 256.0);
          local_b4 = FUN_41ad8038(local_d4 * 256.0);
          local_b8 = piVar6;
          FUN_41bac50c(&local_84,local_d0,iVar22,&local_c4,&local_b8,iVar30);
        }
        else {
          fVar21 = fVar21 + (fVar35 - fVar21) * 1.5;
          fVar14 = fVar21 - (fVar32 + (fVar34 - fVar32) * 1.5);
          if (fVar14 < 0.0) {
            fVar14 = -fVar14;
          }
          if (0.001 <= fVar14) goto LAB_41bad1d4;
          QTransform::map(param_4,fVar33,fVar21,&local_d8,&local_d4);
          piVar6 = (int *)FUN_41ad8038(local_d8 * 256.0);
          local_b4 = FUN_41ad8038(local_d4 * 256.0);
          local_b8 = piVar6;
          FUN_41bac468(&local_74,local_d0,iVar22,&local_b8,iVar30);
        }
        FUN_41bac11e(&local_80,&local_d0);
        iVar27 = iVar27 + 2;
        piVar23 = piVar23 + 2;
        pfVar18 = pfVar18 + 4;
        iVar22 = iVar30;
      }
      else if (iVar30 == 0) {
        if (local_74[1] != 0) {
          iVar28 = local_74[2];
          iVar24 = iVar28 + iVar22 * 8;
          iVar30 = FUN_41bade64(iVar24);
          if (iVar30 != 0) {
            local_b8 = (int *)FUN_41babc7e(&local_84);
            *(undefined1 *)(local_b8 + 10) = 1;
            local_b8[2] = iVar22;
            local_b8[3] = iVar12;
            *local_b8 = *(int *)(iVar28 + iVar12 * 8) + *(int *)(iVar28 + iVar22 * 8) >> 1;
            local_b8[1] = *(int *)(iVar24 + 4) + *(int *)(iVar28 + iVar12 * 8 + 4) >> 1;
            FUN_41bac11e(&local_80,&local_b8);
          }
        }
        iVar12 = local_74[1];
        QTransform::map(param_4,*pfVar18,pfVar18[1],&local_d8,&local_d4);
        piVar6 = (int *)FUN_41ad8038(local_d8 * 256.0);
        local_b4 = FUN_41ad8038(local_d4 * 256.0);
        local_b8 = piVar6;
        FUN_41bade7c(local_74,&local_b8);
        iVar22 = iVar12;
      }
      piVar23 = piVar23 + 1;
      pfVar18 = pfVar18 + 2;
    }
    if (local_74[1] != 0) {
      iVar28 = local_74[2];
      iVar30 = iVar28 + iVar22 * 8;
      iVar27 = iVar28 + iVar12 * 8;
      iVar11 = FUN_41bade64(iVar30,iVar27);
      if (iVar11 != 0) {
        local_b8 = (int *)FUN_41babc7e(&local_84);
        *(undefined1 *)(local_b8 + 10) = 1;
        local_b8[2] = iVar22;
        local_b8[3] = iVar12;
        *local_b8 = *(int *)(iVar28 + iVar22 * 8) + *(int *)(iVar28 + iVar12 * 8) >> 1;
        local_b8[1] = *(int *)(iVar30 + 4) + *(int *)(iVar27 + 4) >> 1;
        FUN_41bac11e(&local_80,&local_b8);
      }
    }
LAB_41bad29e:
    for (iVar11 = 0; iVar11 < (int)local_7c; iVar11 = iVar11 + 1) {
      *(byte *)(local_78[iVar11] + 0x29) = *(byte *)(local_78[iVar11] + 0x29) & 0xfe;
    }
  }
LAB_41bad31c:
  if (local_7c == (int *)0x0) {
LAB_41badd74:
    piVar6 = local_5c;
    if (local_5c != (int *)0x0) {
      FUN_41babb5c(local_5c);
      operator_delete(piVar6);
    }
    local_5c = (int *)0x0;
    while (piVar6 = local_58, local_58 != (int *)0x0) {
      piVar23 = (int *)local_58[3];
      local_58[3] = 0;
      FUN_41babb5c(local_58);
      operator_delete(piVar6);
      local_58 = piVar23;
    }
    FUN_41babb84(&local_70,local_70);
    if (local_6c != (void *)0x0) {
      operator_delete__(local_6c);
    }
    puVar26 = local_78;
    if (local_78 == (undefined4 *)0x0) goto LAB_41baddb8;
    while( true ) {
      free(puVar26);
LAB_41baddb8:
      if (local_84 == (undefined4 *)0x0) break;
      puVar26 = local_84;
      local_84 = (undefined4 *)*local_84;
    }
    return;
  }
  local_b8 = local_7c;
  local_b0 = malloc((int)local_7c << 2);
  local_b4 = 0;
  for (iVar11 = 0; iVar11 < (int)local_7c; iVar11 = iVar11 + 1) {
    FUN_41bac11e(&local_b8,local_78 + iVar11);
  }
  uVar19 = (int)local_7c * 2;
  if (uVar19 < 0x4924925) {
    uVar4 = (int)local_7c * 0x38;
  }
  else {
    uVar4 = 0xffffffff;
  }
  local_68 = uVar19;
  local_6c = operator_new__(uVar4);
  pvVar3 = local_6c;
  while (uVar19 = uVar19 - 1, -1 < (int)uVar19) {
    *(undefined4 *)((int)pvVar3 + 4) = 0;
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
    pvVar3 = (void *)((int)pvVar3 + 0x1c);
  }
  local_70 = FUN_41babcda(&local_84,local_b0,local_b4);
  local_b4 = 0;
  for (iVar11 = 0; iVar11 < (int)local_7c; iVar11 = iVar11 + 1) {
    FUN_41bac11e(&local_b8,local_78 + iVar11);
  }
LAB_41bad396:
  bVar2 = false;
  iVar11 = local_b4;
  while (iVar11 != 0) {
    iVar22 = local_b0[iVar11 + -1];
    bVar2 = true;
    iVar11 = iVar11 + -1;
    if (-1 < (int)((uint)*(byte *)(iVar22 + 0x29) << 0x1f)) goto code_r0x41bad3b0;
  }
  if (bVar2) {
    local_b4 = 0;
  }
  FUN_41babb84(&local_70,local_70);
  if (local_6c != (void *)0x0) {
    operator_delete__(local_6c);
  }
  local_6c = (void *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_70 = 0;
  if (local_b0 != (undefined4 *)0x0) {
    free(local_b0);
  }
  local_c4 = (int *)((int)local_7c * 2);
  if (local_c4 == (int *)0x0) {
    local_bc = (void *)0x0;
  }
  else {
    local_bc = malloc((int)local_7c << 5);
  }
  local_c0 = 0;
  for (iVar11 = 0; iVar11 < (int)local_7c; iVar11 = iVar11 + 1) {
    iVar12 = local_78[iVar11];
    iVar30 = *(int *)(iVar12 + 8);
    iVar27 = local_74[2];
    *(undefined4 *)(iVar12 + 0x18) = 0;
    *(undefined4 *)(iVar12 + 0x1c) = 0;
    iVar22 = *(int *)(iVar12 + (*(byte *)(iVar12 + 0x28) + 2) * 4);
    puVar26 = (undefined4 *)(iVar27 + iVar30 * 8);
    *(undefined4 *)(iVar12 + 0x20) = 0;
    *(undefined4 *)(iVar12 + 0x24) = 0;
    piVar6 = (int *)(iVar27 + iVar22 * 8);
    uVar19 = FUN_41bade64(puVar26,piVar6);
    if (uVar19 != 0) {
      if ((int)puVar26[1] <= piVar6[1]) {
        if (piVar6[1] == puVar26[1]) {
          if (*(int *)(iVar27 + iVar22 * 8) < *(int *)(iVar27 + iVar30 * 8)) {
            uVar19 = 1;
          }
          else {
            uVar19 = 0;
          }
        }
        else {
          uVar19 = 0;
        }
      }
      *(byte *)(iVar12 + 0x29) =
           *(byte *)(iVar12 + 0x29) & 0xf9 | (byte)((uVar19 & 1) << 2) | (byte)((uVar19 & 1) << 1);
      local_b8 = (int *)*puVar26;
      local_b4 = puVar26[1];
      local_b0 = (undefined4 *)((*(byte *)(iVar12 + 0x29) & 3) >> 1);
      local_ac = iVar12;
      FUN_41babc3c(&local_c4,&local_b8);
      local_b8 = (int *)*piVar6;
      local_b4 = piVar6[1];
      local_b0 = (undefined4 *)(((*(byte *)(iVar12 + 0x29) ^ 2) & 3) >> 1);
      FUN_41babc3c(&local_c4,&local_b8);
    }
  }
  local_b0 = &local_a8;
  local_b4 = 0;
  local_b8 = (int *)0x8;
  if (local_c0 != 0) {
    FUN_41bac158(local_bc);
  }
LAB_41bad4f4:
  piVar23 = local_5c;
  piVar6 = local_74;
  pvVar3 = local_bc;
  iVar11 = local_c0;
  if (local_c0 == 0) {
    if (local_b0 != &local_a8) {
      free(local_b0);
    }
    if (local_bc != (void *)0x0) {
      free(local_bc);
    }
    for (iVar11 = 0; iVar11 < (int)local_7c; iVar11 = iVar11 + 1) {
      *(byte *)(local_78[iVar11] + 0x29) = *(byte *)(local_78[iVar11] + 0x29) & 0xfe;
    }
    for (iVar11 = 0; iVar11 < (int)local_7c; iVar11 = iVar11 + 1) {
      iVar22 = local_78[iVar11];
      if ((-1 < (int)((uint)*(byte *)(iVar22 + 0x29) << 0x1f)) && (*(int *)(iVar22 + 0x18) != 0)) {
        do {
          FUN_41badebc(local_60,iVar22 + 8);
          if (*(char *)(iVar22 + 0x28) == '\x02') {
            iVar12 = local_74[2];
            piVar6 = (int *)(iVar12 + *(int *)(iVar22 + 8) * 8);
            local_b8 = (int *)*piVar6;
            local_b4 = piVar6[1];
            puVar26 = (undefined4 *)(iVar12 + *(int *)(iVar22 + 0xc) * 8);
            local_b0 = (undefined4 *)*puVar26;
            local_ac = puVar26[1];
            puVar26 = (undefined4 *)(iVar12 + *(int *)(iVar22 + 0x10) * 8);
            local_a8 = *puVar26;
            uStack_a4 = puVar26[1];
            FUN_41bac954(&local_84,&local_b8,&local_b0,&local_a8);
          }
          else if (*(char *)(iVar22 + 0x28) == '\x03') {
            iVar12 = local_74[2];
            piVar6 = (int *)(iVar12 + *(int *)(iVar22 + 8) * 8);
            local_b8 = (int *)*piVar6;
            local_b4 = piVar6[1];
            puVar26 = (undefined4 *)(iVar12 + *(int *)(iVar22 + 0xc) * 8);
            local_b0 = (undefined4 *)*puVar26;
            local_ac = puVar26[1];
            puVar26 = (undefined4 *)(iVar12 + *(int *)(iVar22 + 0x10) * 8);
            local_a8 = *puVar26;
            uStack_a4 = puVar26[1];
            puVar26 = (undefined4 *)(iVar12 + *(int *)(iVar22 + 0x14) * 8);
            local_a0 = *puVar26;
            uStack_9c = puVar26[1];
            FUN_41bac9c0(&local_84,&local_b8,&local_b0,&local_a8,&local_a0);
          }
          *(byte *)(iVar22 + 0x29) = *(byte *)(iVar22 + 0x29) | 1;
          iVar22 = *(int *)(iVar22 + 0x18);
        } while (iVar22 != local_78[iVar11]);
        local_b8 = (int *)0xffffffff;
        FUN_41badebc(local_60,&local_b8);
      }
    }
    goto LAB_41badd74;
  }
  pfVar18 = (float *)((int)local_bc + (local_c0 + 0xfffffff) * 0x10);
  local_cc = *pfVar18;
  fStack_c8 = pfVar18[1];
  piVar20 = (int *)0x0;
  local_ec = (int *)0x0;
  piVar13 = local_5c;
  while (piVar13 != (int *)0x0) {
    iVar28 = *piVar13;
    iVar22 = FUN_41bab86e(iVar28);
    iVar27 = piVar6[2];
    iVar30 = iVar27 + iVar22 * 8;
    iVar22 = FUN_41bab858(iVar28);
    iVar12 = iVar27 + iVar22 * 8;
    iVar22 = FUN_41bade4c(&local_cc,iVar30);
    if ((iVar22 != 0) || (iVar22 = FUN_41bade4c(&local_cc,iVar12), iVar22 != 0)) {
LAB_41baddc4:
      piVar6 = (int *)piVar13[2];
      goto LAB_41bad5ba;
    }
    iVar22 = FUN_41babeac(&local_cc,iVar30,iVar12);
    if (iVar22 == 0) {
      if (*(char *)(iVar28 + 0x28) == '\x01') goto LAB_41baddc4;
      iVar22 = FUN_41babeac(&local_cc,iVar30,iVar27 + *(int *)(iVar28 + 0xc) * 8);
      if (iVar22 == 0) {
        iVar22 = FUN_41babeac(&local_cc,iVar30,iVar27 + *(int *)(iVar28 + 0x10) * 8);
      }
    }
    piVar7 = piVar13;
    piVar5 = piVar13 + 3;
    if (iVar22 < 0) {
      piVar7 = piVar20;
      local_ec = piVar13;
      piVar5 = piVar13 + 2;
    }
    piVar20 = piVar7;
    piVar13 = (int *)*piVar5;
  }
  goto LAB_41bad662;
code_r0x41bacf2a:
  piVar6[1] = iVar11 + -1;
  goto LAB_41bacf0c;
code_r0x41bad3b0:
  local_b4 = iVar11;
  iVar11 = FUN_41bacbd2(&local_84,&local_b8,*(undefined4 *)(iVar22 + 0x24),local_70);
  if (iVar11 == 0) {
    *(byte *)(iVar22 + 0x29) = *(byte *)(iVar22 + 0x29) | 1;
  }
  goto LAB_41bad396;
LAB_41bad5ba:
  if (piVar6 != (int *)0x0) {
    iVar30 = *piVar6;
    iVar22 = FUN_41bab86e(iVar30);
    iVar12 = iVar27 + iVar22 * 8;
    iVar22 = FUN_41bade4c(&local_cc,iVar12);
    if (iVar22 == 0) {
      iVar22 = FUN_41bab858(iVar30);
      iVar28 = iVar27 + iVar22 * 8;
      iVar22 = FUN_41bade4c(&local_cc,iVar28);
      if ((iVar22 != 0) ||
         ((iVar22 = FUN_41babeac(&local_cc,iVar12,iVar28), iVar22 == 0 &&
          (*(char *)(iVar30 + 0x28) == '\x01')))) goto LAB_41bad5b8;
      piVar20 = piVar6;
      piVar6 = (int *)piVar6[3];
    }
    else {
LAB_41bad5b8:
      piVar6 = (int *)piVar6[2];
    }
    goto LAB_41bad5ba;
  }
  piVar6 = (int *)piVar13[3];
  while (piVar13 = piVar6, piVar13 != (int *)0x0) {
    iVar12 = *piVar13;
    iVar22 = FUN_41bab86e(iVar12);
    iVar30 = iVar27 + iVar22 * 8;
    iVar22 = FUN_41bade4c(&local_cc,iVar30);
    if (iVar22 == 0) {
      iVar22 = FUN_41bab858(iVar12);
      iVar28 = iVar27 + iVar22 * 8;
      iVar22 = FUN_41bade4c(&local_cc,iVar28);
      if ((iVar22 != 0) ||
         ((iVar22 = FUN_41babeac(&local_cc,iVar30,iVar28), iVar22 == 0 &&
          (*(char *)(iVar12 + 0x28) == '\x01')))) goto LAB_41bad65e;
      piVar6 = (int *)piVar13[2];
      local_ec = piVar13;
    }
    else {
LAB_41bad65e:
      piVar6 = (int *)piVar13[3];
    }
  }
LAB_41bad662:
  if ((pfVar18[2] == 1.4013e-45) && (2 < iVar11)) {
    if (piVar20 == (int *)0x0) {
      piVar6 = piVar23;
      do {
        piVar13 = piVar6;
        piVar6 = (int *)piVar13[2];
      } while ((int *)piVar13[2] != (int *)0x0);
    }
    else {
      piVar13 = (int *)FUN_41babc04(piVar20);
    }
    if (local_ec == (int *)0x0) {
      do {
        uVar36 = CONCAT44(piVar13,piVar23);
        piVar23 = (int *)piVar23[3];
      } while (piVar23 != (int *)0x0);
    }
    else {
      uVar36 = FUN_41babc20(local_ec);
    }
    if ((int)((ulonglong)uVar36 >> 0x20) == (int)uVar36) {
      iVar11 = iVar11 + -2;
      if ((*(int *)((int)pvVar3 + iVar11 * 0x10 + 8) == 0) &&
         (iVar22 = FUN_41bade64((int)pvVar3 + iVar11 * 0x10 + -0x10,&local_cc), iVar22 != 0)) {
        iVar22 = *(int *)((int)pvVar3 + iVar11 * 0x10 + 0xc);
        fVar21 = pfVar18[3];
        piVar6 = *(int **)((int)fVar21 + 0x24);
        *piVar6 = iVar22;
        *(int **)(iVar22 + 0x24) = piVar6;
        *(undefined4 *)((int)fVar21 + 0x24) = 0;
        local_c0 = iVar11;
        if ((int)((uint)(*(byte *)(iVar22 + 0x29) ^ *(byte *)((int)fVar21 + 0x29)) << 0x1e) < 0) {
          iVar22 = FUN_41bab884();
        }
        uVar19 = *(uint *)((int)fVar21 + 0x20);
        bVar1 = *(byte *)((int)fVar21 + 0x29);
        *(uint *)(iVar22 + 0x20) = uVar19;
        if ((int)((uint)bVar1 << 0x1d) < 0) {
          uVar19 = uVar19 + 1;
        }
        if (uVar19 < 2) {
          uVar8 = *(undefined4 *)((int)pvVar3 + iVar11 * 0x10 + 0xc);
          fVar14 = pfVar18[3];
          if ((int)((uint)bVar1 << 0x1e) < 0) {
            *(undefined4 *)((int)fVar21 + 0x1c) = uVar8;
            *(float *)(iVar22 + 0x18) = fVar14;
          }
          else {
            *(undefined4 *)((int)fVar21 + 0x18) = uVar8;
            *(float *)(iVar22 + 0x1c) = fVar14;
          }
        }
        goto LAB_41bad4f4;
      }
    }
  }
  FUN_41babad8(&local_b8,0,(uint)local_b8 & ~((int)local_b8 >> 0x1f));
  if (local_5c != (int *)0x0) {
    piVar6 = local_5c;
    if (piVar20 == (int *)0x0) {
      do {
        piVar23 = piVar6;
        piVar6 = (int *)piVar23[2];
      } while ((int *)piVar23[2] != (int *)0x0);
    }
    else {
      piVar23 = (int *)FUN_41babc04(piVar20);
    }
    for (; piVar23 != local_ec; piVar23 = (int *)FUN_41babc04(piVar23)) {
      puVar26 = (undefined4 *)*piVar23;
      uVar19 = puVar26[8];
      if ((int)((uint)*(byte *)((int)puVar26 + 0x29) << 0x1d) < 0) {
        uVar19 = uVar19 + 1;
      }
      if ((int)((uint)*(byte *)((int)puVar26 + 0x29) << 0x1e) < 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)*(byte *)(puVar26 + 10);
      }
      iVar11 = FUN_41bade4c(local_74[2] + puVar26[uVar4 + 2] * 8,&local_cc);
      if (iVar11 == 0) {
        fVar21 = pfVar18[3];
        uVar4 = 0;
        if ((uint)(pfVar18[2] == 0.0) ==
            -((int)((uint)*(byte *)((int)fVar21 + 0x29) << 0x1e) >> 0x1f)) {
          uVar4 = (uint)*(byte *)((int)fVar21 + 0x28);
        }
        uVar8 = *(undefined4 *)((int)fVar21 + (uVar4 + 2) * 4);
        local_d0 = (undefined4 *)FUN_41babc7e(&local_84);
        puVar9 = local_d0;
        puVar15 = puVar26;
        do {
          puVar16 = puVar15 + 1;
          puVar10 = puVar9 + 1;
          *puVar9 = *puVar15;
          puVar9 = puVar10;
          puVar15 = puVar16;
        } while (puVar16 != puVar26 + 10);
        *(undefined2 *)puVar10 = *(undefined2 *)puVar16;
        uVar4 = *(byte *)((int)puVar26 + 0x29) & 2;
        if ((*(byte *)((int)puVar26 + 0x29) & 2) != 0) {
          uVar4 = (uint)*(byte *)(puVar26 + 10);
        }
        puVar26[uVar4 + 2] = uVar8;
        if ((int)((uint)*(byte *)((int)local_d0 + 0x29) << 0x1e) < 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (uint)*(byte *)(local_d0 + 10);
        }
        local_d0[uVar4 + 2] = uVar8;
        local_d0[9] = 0;
        puVar26[6] = 0;
        puVar26[7] = 0;
        if (local_d0[6] == 0) {
          if (local_d0[7] != 0) {
            *(undefined4 **)(local_d0[7] + 0x18) = local_d0;
          }
        }
        else {
          *(undefined4 **)(local_d0[6] + 0x1c) = local_d0;
        }
        if (-((int)((uint)*(byte *)((int)puVar26 + 0x29) << 0x1e) >> 0x1f) !=
            -((int)((uint)*(byte *)((int)puVar26 + 0x29) << 0x1d) >> 0x1f)) {
          FUN_41bab884(puVar26);
        }
        if (uVar19 < 2) {
          FUN_41babb38(&local_b8,&local_d0);
        }
        FUN_41bac11e(&local_80,&local_d0);
      }
      else if (uVar19 < 2) {
        FUN_41babb38(&local_b8,piVar23);
      }
    }
  }
  for (; local_c0 != 0; local_c0 = local_c0 + -1) {
    pvVar3 = (void *)((int)local_bc + (local_c0 + 0xfffffff) * 0x10);
    iVar11 = FUN_41bade4c(pvVar3,&local_cc);
    piVar6 = local_74;
    if (iVar11 == 0) break;
    iVar11 = *(int *)((int)pvVar3 + 0xc);
    if (*(int *)((int)pvVar3 + 8) == 0) {
      piVar23 = local_5c;
      if (local_5c != (int *)0x0) {
        if (piVar20 == (int *)0x0) {
          do {
            piVar13 = piVar23;
            piVar23 = (int *)piVar13[2];
          } while (piVar23 != (int *)0x0);
        }
        else {
          piVar13 = piVar20;
        }
        piVar23 = (int *)0x0;
        while (piVar13 != local_ec) {
          iVar29 = *piVar13;
          iVar27 = FUN_41bab858(iVar11);
          iVar24 = piVar6[2];
          uVar36 = FUN_41bab858(iVar29,iVar27);
          uVar37 = FUN_41bab86e(iVar29,(int)((ulonglong)uVar36 >> 0x20),iVar24 + (int)uVar36 * 8);
          iVar25 = iVar24 + (int)uVar37 * 8;
          iVar22 = *(int *)(iVar24 + (int)uVar37 * 8);
          iVar30 = *(int *)(iVar24 + (int)((ulonglong)uVar37 >> 0x20) * 8);
          iVar28 = *(int *)(iVar24 + (int)uVar36 * 8);
          iVar12 = iVar22;
          if (iVar28 <= iVar22) {
            iVar12 = iVar28;
          }
          if (iVar30 < iVar12) break;
          if (iVar22 < iVar28) {
            iVar22 = iVar28;
          }
          if (iVar30 <= iVar22) {
            iVar22 = FUN_41babeac(iVar24 + iVar27 * 8,iVar25);
            if (iVar22 == 0) {
              iVar22 = FUN_41bab86e(iVar11);
              iVar12 = iVar24 + iVar22 * 8;
              iVar22 = FUN_41babeac(iVar12,iVar25);
              if (iVar22 == 0) {
                if (*(byte *)(iVar29 + 0x28) < 2) {
                  if (*(byte *)(iVar11 + 0x28) < 2) goto LAB_41bad910;
                  iVar22 = FUN_41babeac(iVar24 + *(int *)(iVar11 + 0xc) * 8,iVar25);
                  if (iVar22 == 0) {
                    iVar12 = iVar24 + *(int *)(iVar11 + 0x10) * 8;
                    goto LAB_41bad908;
                  }
                }
                else {
                  iVar22 = FUN_41babeac(iVar12,iVar25,iVar24 + *(int *)(iVar29 + 0xc) * 8);
                  if (iVar22 == 0) {
LAB_41bad908:
                    iVar22 = FUN_41babeac(iVar12,iVar25);
                  }
                }
              }
            }
            if (iVar22 < 0) break;
          }
LAB_41bad910:
          piVar5 = (int *)FUN_41babc04(piVar13);
          piVar23 = piVar13;
          piVar13 = piVar5;
        }
      }
      if (local_58 == (int *)0x0) {
        piVar6 = operator_new(0x14);
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 0;
      }
      else {
        piVar13 = (int *)local_58[3];
        local_58[2] = 0;
        local_58[3] = 0;
        local_58[1] = 0;
        piVar6 = local_58;
        local_58 = piVar13;
      }
      *(undefined1 *)(piVar6 + 4) = 1;
      iVar11 = *(int *)((int)pvVar3 + 0xc);
      *piVar6 = iVar11;
      *(int **)(iVar11 + 0x24) = piVar6;
      if (local_5c == (int *)0x0) {
        local_5c = piVar6;
      }
      else {
        piVar13 = local_5c;
        if (piVar23 == (int *)0x0) {
          do {
            piVar23 = piVar13;
            piVar13 = (int *)piVar23[2];
          } while ((int *)piVar23[2] != (int *)0x0);
        }
        else {
          piVar13 = (int *)piVar23[3];
          if ((int *)piVar23[3] == (int *)0x0) {
            piVar23[3] = (int)piVar6;
            piVar6[1] = (int)piVar23;
            goto LAB_41bad96a;
          }
          do {
            piVar23 = piVar13;
            piVar13 = (int *)piVar23[2];
          } while ((int *)piVar23[2] != (int *)0x0);
        }
        piVar23[2] = (int)piVar6;
        piVar6[1] = (int)piVar23;
      }
LAB_41bad96a:
      FUN_41baba4a(&local_5c);
    }
    else {
      piVar23 = *(int **)(iVar11 + 0x24);
      piVar6 = (int *)piVar23[3];
      if ((int *)piVar23[3] != (int *)0x0) {
        do {
          piVar13 = piVar6;
          piVar6 = (int *)piVar13[2];
        } while ((int *)piVar13[2] != (int *)0x0);
        piVar5 = (int *)piVar23[1];
        piVar6 = (int *)piVar13[1];
        if (piVar13 == piVar5) {
          piVar23[1] = (int)piVar6;
          piVar13[1] = (int)piVar23;
        }
        else if (piVar23 == piVar6) {
          piVar13[1] = (int)piVar5;
          piVar23[1] = (int)piVar13;
        }
        else {
          piVar23[1] = (int)piVar6;
          piVar13[1] = (int)piVar5;
        }
        iVar22 = piVar23[2];
        piVar23[2] = piVar13[2];
        piVar13[2] = iVar22;
        iVar22 = piVar23[3];
        piVar23[3] = piVar13[3];
        piVar13[3] = iVar22;
        iVar22 = piVar23[4];
        *(char *)(piVar23 + 4) = (char)piVar13[4];
        *(char *)(piVar13 + 4) = (char)iVar22;
        iVar22 = piVar23[1];
        if (iVar22 == 0) {
          local_5c = piVar23;
        }
        else if (piVar13 == *(int **)(iVar22 + 8)) {
          *(int **)(iVar22 + 8) = piVar23;
        }
        else {
          *(int **)(iVar22 + 0xc) = piVar23;
        }
        iVar22 = piVar13[1];
        if (iVar22 == 0) {
          local_5c = piVar13;
        }
        else if (piVar23 == *(int **)(iVar22 + 8)) {
          *(int **)(iVar22 + 8) = piVar13;
        }
        else {
          *(int **)(iVar22 + 0xc) = piVar13;
        }
        if (piVar23[2] != 0) {
          *(int **)(piVar23[2] + 4) = piVar23;
        }
        if (piVar23[3] != 0) {
          *(int **)(piVar23[3] + 4) = piVar23;
        }
        if (piVar13[2] != 0) {
          *(int **)(piVar13[2] + 4) = piVar13;
        }
        if (piVar13[3] != 0) {
          *(int **)(piVar13[3] + 4) = piVar13;
        }
      }
      piVar6 = (int *)piVar23[2];
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)piVar23[3];
      }
      if ((char)piVar23[4] == '\0') {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[4] == '\0')) {
          piVar13 = piVar23;
          while (iVar22 = piVar13[1], iVar22 != 0) {
            piVar5 = *(int **)(iVar22 + 8);
            if (piVar13 == piVar5) {
              piVar7 = *(int **)(iVar22 + 0xc);
            }
            else {
              piVar7 = piVar5;
            }
            if ((char)piVar7[4] != '\0') {
              *(undefined1 *)(piVar7 + 4) = 0;
              *(undefined1 *)(iVar22 + 0x10) = 1;
              if (piVar13 == piVar5) {
                FUN_41bab9e6();
              }
              else {
                FUN_41baba18(&local_5c,iVar22);
              }
              piVar7 = *(int **)(piVar13[1] + 8);
              if (piVar13 == piVar7) {
                piVar7 = *(int **)(piVar13[1] + 0xc);
              }
            }
            iVar22 = piVar7[2];
            piVar5 = (int *)piVar13[1];
            if (((iVar22 != 0) && (*(char *)(iVar22 + 0x10) != '\0')) ||
               ((piVar7[3] != 0 && (*(char *)(piVar7[3] + 0x10) != '\0')))) {
              if (piVar13 == (int *)piVar5[2]) {
                if ((piVar7[3] == 0) || (*(char *)(piVar7[3] + 0x10) == '\0')) {
                  *(undefined1 *)(piVar7 + 4) = 1;
                  *(undefined1 *)(iVar22 + 0x10) = 0;
                  FUN_41baba18(&local_5c);
                  piVar7 = *(int **)(extraout_r1 + 4);
                }
                iVar12 = piVar13[1];
                *(undefined1 *)(piVar7 + 4) = *(undefined1 *)(iVar12 + 0x10);
                iVar22 = piVar7[3];
                *(undefined1 *)(iVar12 + 0x10) = 0;
                *(undefined1 *)(iVar22 + 0x10) = 0;
                FUN_41bab9e6(&local_5c,iVar12);
              }
              else {
                if ((iVar22 == 0) || (*(char *)(iVar22 + 0x10) == '\0')) {
                  *(undefined1 *)(piVar7 + 4) = 1;
                  *(undefined1 *)(piVar7[3] + 0x10) = 0;
                  FUN_41bab9e6(&local_5c);
                  piVar7 = *(int **)(extraout_r1_00 + 4);
                }
                iVar12 = piVar13[1];
                *(undefined1 *)(piVar7 + 4) = *(undefined1 *)(iVar12 + 0x10);
                iVar22 = piVar7[2];
                *(undefined1 *)(iVar12 + 0x10) = 0;
                *(undefined1 *)(iVar22 + 0x10) = 0;
                FUN_41baba18(&local_5c,iVar12);
              }
              break;
            }
            iVar22 = piVar5[4];
            *(undefined1 *)(piVar7 + 4) = 1;
            *(undefined1 *)(piVar5 + 4) = 0;
            piVar13 = piVar5;
            if ((char)iVar22 != '\0') break;
          }
        }
        else {
          *(undefined1 *)(piVar6 + 4) = 0;
        }
      }
      iVar22 = piVar23[1];
      if (iVar22 == 0) {
        ppiVar17 = &local_5c;
      }
      else if (piVar23 == *(int **)(iVar22 + 8)) {
        ppiVar17 = (int **)(iVar22 + 8);
      }
      else {
        ppiVar17 = (int **)(iVar22 + 0xc);
      }
      *ppiVar17 = piVar6;
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar23[1];
      }
      piVar23[1] = 0;
      piVar23[2] = 0;
      piVar23[3] = 0;
      *(int **)(*(int *)(iVar11 + 0x24) + 0xc) = local_58;
      local_58 = *(int **)(iVar11 + 0x24);
      *(undefined4 *)(iVar11 + 0x24) = 0;
    }
  }
  if (local_5c != (int *)0x0) {
    piVar6 = local_5c;
    if (piVar20 == (int *)0x0) {
      do {
        piVar23 = piVar6;
        piVar6 = (int *)piVar23[2];
      } while ((int *)piVar23[2] != (int *)0x0);
      uVar19 = 0;
    }
    else {
      piVar23 = (int *)FUN_41babc04(piVar20);
      uVar19 = *(uint *)(*piVar20 + 0x20);
    }
    for (; piVar23 != local_ec; piVar23 = (int *)FUN_41babc04(piVar23)) {
      uVar4 = uVar19 & 1;
      if ((int)((uint)*(byte *)(*piVar23 + 0x29) << 0x1d) < 0) {
        uVar19 = uVar19 - 1;
      }
      else {
        uVar4 = uVar4 ^ 1;
        uVar19 = uVar19 + 1;
      }
      *(uint *)(*piVar23 + 0x20) = uVar19;
      if (uVar4 == 0) {
        FUN_41bab884();
      }
    }
    if (piVar23 == (int *)0x0) {
      piVar6 = local_5c;
      do {
        piVar23 = piVar6;
        piVar6 = (int *)piVar23[3];
      } while ((int *)piVar23[3] != (int *)0x0);
    }
    else {
      piVar23 = (int *)FUN_41babc20(piVar23);
    }
    for (; piVar23 != piVar20; piVar23 = (int *)FUN_41babc20(piVar23)) {
      uVar19 = *(uint *)(*piVar23 + 0x20);
      if ((int)((uint)*(byte *)(*piVar23 + 0x29) << 0x1d) < 0) {
        uVar19 = uVar19 + 1;
      }
      if (uVar19 < 2) {
        FUN_41babb38(&local_b8,piVar23);
      }
    }
  }
  if (local_b4 != 0) {
    local_d0 = (undefined4 *)*local_b0;
    iVar11 = FUN_41bade64(local_74[2] + local_d0[2] * 8,&local_cc);
    if (iVar11 != 0) {
      FUN_41babb38(&local_b8,&local_d0);
    }
    for (uVar19 = (uint)(iVar11 != 0); (int)uVar19 < local_b4; uVar19 = uVar19 + 2) {
      iVar11 = local_b0[uVar19];
      iVar22 = local_b0[uVar19 + 1];
      *(int *)(iVar11 + 0x1c) = iVar22;
      *(int *)(iVar22 + 0x18) = iVar11;
    }
  }
  goto LAB_41bad4f4;
}
