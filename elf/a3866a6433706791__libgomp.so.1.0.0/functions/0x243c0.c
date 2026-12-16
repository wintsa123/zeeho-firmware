// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_000274f8、pthread_self、entry、FUN_0001fe44，使用字符串 "Thread creation failed: %s"，并访问全局量 DAT_000421d0，根据条件分支处理。
// 名称：FUN_000243c0
// 地址：0x243c0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000243c0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  bool bVar1;
  pthread_t pVar2;
  pthread_t pVar3;
  char *pcVar4;
  undefined4 uVar5;
  pthread_attr_t *ppVar6;
  undefined4 *puVar7;
  uint uVar8;
  int extraout_r1;
  int extraout_r1_00;
  int iVar9;
  undefined4 uVar10;
  __start_routine *__start_routine;
  undefined4 *puVar11;
  size_t __n;
  int *piVar13;
  int *piVar12;
  byte bVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 unaff_r4;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined1 *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  undefined1 *puVar28;
  int iVar29;
  undefined1 *puVar30;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar31;
  undefined1 auStack_c0 [36];
  int local_9c;
  uint local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_60;
  int local_5c;
  uint local_58;
  undefined4 *local_54;

  puVar28 = auStack_c0;
  puVar30 = auStack_c0;
  puVar23 = auStack_c0;
  iVar25 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_58 = param_3;
  local_70 = param_2;
  local_6c = param_1;
  iVar9 = *(int *)(iVar25 + 0x18);
  local_60 = *(int *)(iVar25 + 0x30);
  local_74 = *(undefined4 *)(iVar25 + 0x3c);
  local_9c = iVar9;
  local_7c = (uint)(iVar9 != 0);
  if (local_60 == 0) {
    local_54 = &DAT_000421d0;
  }
  else {
    local_54 = (undefined4 *)(local_60 + 0x48);
  }
  iVar26 = iVar25;
  if ((DAT_0004243c == 0) || (local_5c = *(int *)(iVar25 + 0x38), *(int *)(iVar25 + 0x38) != 0)) {
LAB_00024410:
    uVar24 = iVar9 + 1;
    uVar5 = *(undefined4 *)(iVar25 + 0xc);
    uVar10 = *(undefined4 *)(iVar25 + 0x10);
    uVar15 = *(undefined4 *)(iVar25 + 0x14);
    *(undefined4 *)(param_5 + 8) = *(undefined4 *)(iVar25 + 8);
    *(undefined4 *)(param_5 + 0xc) = uVar5;
    *(undefined4 *)(param_5 + 0x10) = uVar10;
    *(undefined4 *)(param_5 + 0x14) = uVar15;
    uVar5 = *(undefined4 *)(iVar25 + 0x1c);
    uVar10 = *(undefined4 *)(iVar25 + 0x20);
    uVar15 = *(undefined4 *)(iVar25 + 0x24);
    *(int *)(iVar25 + 8) = param_5;
    *(undefined4 *)(iVar25 + 0x14) = 0;
    *(undefined4 *)(param_5 + 0x18) = *(undefined4 *)(iVar25 + 0x18);
    *(undefined4 *)(param_5 + 0x1c) = uVar5;
    *(undefined4 *)(param_5 + 0x20) = uVar10;
    *(undefined4 *)(param_5 + 0x24) = uVar15;
    uVar5 = *(undefined4 *)(iVar25 + 0x2c);
    *(uint *)(iVar25 + 0x18) = uVar24;
    uVar16 = local_58;
    if (1 < local_58) {
      uVar16 = *(uint *)(iVar25 + 0x1c);
    }
    *(undefined4 *)(param_5 + 0x28) = *(undefined4 *)(iVar25 + 0x28);
    *(undefined4 *)(param_5 + 0x2c) = uVar5;
    puVar23 = auStack_c0;
    if (1 < local_58) {
      *(uint *)(iVar25 + 0x1c) = uVar16 + 1;
      puVar23 = auStack_c0;
    }
  }
  else {
    FUN_000274f8();
    if (local_58 == 1) {
      bVar14 = DAT_00042420 & 1;
    }
    else {
      bVar14 = 0;
    }
    if (bVar14 == 0) {
      iVar9 = *(int *)(iVar25 + 0x18);
      goto LAB_00024410;
    }
    puVar11 = (undefined4 *)(iVar25 + 8);
    pthread_self();
    entry();
    uVar5 = puVar11[1];
    uVar10 = puVar11[2];
    uVar15 = puVar11[3];
    uVar24 = *(int *)(iVar25 + 0x18) + 1;
    uVar21 = *(undefined4 *)(puVar23 + 100);
    *(undefined4 *)(param_5 + 8) = *puVar11;
    *(undefined4 *)(param_5 + 0xc) = uVar5;
    *(undefined4 *)(param_5 + 0x10) = uVar10;
    *(undefined4 *)(param_5 + 0x14) = uVar15;
    uVar5 = puVar11[4];
    uVar10 = puVar11[5];
    uVar15 = puVar11[6];
    uVar17 = puVar11[7];
    *(int *)(iVar25 + 8) = param_5;
    *(undefined4 *)(iVar25 + 0x14) = uVar21;
    *(undefined4 *)(param_5 + 0x18) = uVar5;
    *(undefined4 *)(param_5 + 0x1c) = uVar10;
    *(undefined4 *)(param_5 + 0x20) = uVar15;
    *(undefined4 *)(param_5 + 0x24) = uVar17;
    uVar5 = puVar11[8];
    uVar10 = puVar11[9];
    *(uint *)(iVar25 + 0x18) = uVar24;
    *(undefined4 *)(param_5 + 0x28) = uVar5;
    *(undefined4 *)(param_5 + 0x2c) = uVar10;
  }
  iVar9 = DAT_00042418;
  *(int *)(puVar23 + 0x58) = param_5 + 0x100;
  *(undefined4 *)(puVar23 + 100) = **(undefined4 **)(puVar23 + 0x6c);
  *(int *)(iVar26 + 0xc) = param_5 + 0x100;
  *(undefined4 *)(iVar26 + 0x10) = 0;
  *(undefined4 *)(iVar26 + 0x28) = 0;
  *(undefined4 *)(iVar26 + 0x2c) = 0;
  *(int *)(iVar26 + 0x30) = param_5 + 0x528;
  if ((iVar9 != 0) && (uVar24 < DAT_00042468)) {
    *(undefined4 *)(puVar23 + 100) = *(undefined4 *)(iVar9 + uVar24 * 4);
  }
  bVar14 = *(byte *)(*(int *)(puVar23 + 0x6c) + 0x16);
  *(uint *)(puVar23 + 0x34) = (uint)bVar14;
  if (bVar14 != 0) {
    if ((param_4 & 7) != 0) {
      *(uint *)(puVar23 + 0x34) = param_4 & 7;
    }
  }
  if ((DAT_0004242c == 0) || (DAT_00042424 <= uVar24)) {
    *(undefined4 *)(puVar23 + 0x5c) = *(undefined4 *)(puVar23 + 0x34);
  }
  else {
    *(uint *)(puVar23 + 0x5c) = (uint)*(byte *)(DAT_0004242c + uVar24);
  }
  FUN_0001fe44(param_5 + 0x528,*(undefined4 *)(puVar23 + 0x60),*(undefined4 *)(puVar23 + 0x6c));
  *(undefined4 *)(*(int *)(iVar26 + 0x30) + 0x14) = *(undefined4 *)(puVar23 + 0xc4);
  *(undefined4 *)(param_5 + 0x570) = *(undefined4 *)(puVar23 + 100);
  *(char *)(param_5 + 0x586) = (char)*(undefined4 *)(puVar23 + 0x5c);
  iVar9 = DAT_0004243c;
  if (*(int *)(puVar23 + 0x68) == 1) {
    return;
  }
  if (DAT_0004243c == 0) {
    *(undefined4 *)(puVar23 + 0x2c) = 0;
    *(undefined4 *)(puVar23 + 0x38) = 0;
    *(undefined4 *)(puVar23 + 0x18) = 0;
    *(undefined4 *)(puVar23 + 0x1c) = 0;
    *(undefined4 *)(puVar23 + 0x34) = 0;
  }
  else {
    *(int *)(puVar23 + 0x38) = *(int *)(iVar26 + 0x38) + -1;
    iVar25 = *(int *)(puVar23 + 0x34);
    if (iVar25 == 3) {
LAB_00024e14:
      if (*(uint *)(iVar26 + 0x24) < *(uint *)(puVar23 + 0x68)) {
        uVar31 = FUN_0002fbec();
        *(undefined4 *)(puVar23 + 0x2c) = 1;
        *(int *)(puVar23 + 0x18) = (int)((ulonglong)uVar31 >> 0x20);
        *(int *)(puVar23 + 0x1c) = (int)uVar31;
      }
      else {
        *(undefined4 *)(puVar23 + 0x2c) = 1;
        *(undefined4 *)(puVar23 + 0x18) = 0;
        *(undefined4 *)(puVar23 + 0x1c) = 1;
      }
    }
    else if (iVar25 == 4) {
      if (*(uint *)(iVar26 + 0x24) < *(uint *)(puVar23 + 0x68)) {
        uVar31 = FUN_0002fbec(*(undefined4 *)(puVar23 + 0x68));
        uVar5 = *(undefined4 *)(puVar23 + 0x38);
        *(undefined4 *)(puVar23 + 0x2c) = 1;
        *(undefined4 *)(iVar26 + 0x24) = 1;
        *(undefined4 *)(iVar26 + 0x20) = uVar5;
        *(int *)(puVar23 + 0x18) = (int)((ulonglong)uVar31 >> 0x20);
        *(int *)(puVar23 + 0x1c) = (int)uVar31;
      }
      else {
        uVar31 = FUN_0002fbec(*(uint *)(iVar26 + 0x24),*(uint *)(puVar23 + 0x68));
        iVar18 = (int)((ulonglong)uVar31 >> 0x20);
        iVar25 = (int)uVar31;
        *(int *)(puVar23 + 0x1c) = iVar25;
        iVar20 = *(int *)(iVar26 + 0x20);
        iVar19 = iVar25 + 1;
        uVar16 = iVar25 * iVar18 + iVar18 + iVar20;
        *(uint *)(puVar23 + 0x18) = uVar16;
        if (*(uint *)(puVar23 + 0x38) < uVar16) {
          FUN_0002fbec(*(uint *)(puVar23 + 0x38) - iVar20,iVar19);
          *(int *)(puVar23 + 0x38) = *(int *)(puVar23 + 0x38) - extraout_r1;
        }
        else {
          iVar19 = *(int *)(puVar23 + 0x1c);
          iVar25 = *(int *)(puVar23 + 0x38);
          FUN_0002fbec(iVar25 - *(int *)(puVar23 + 0x18),iVar19);
          *(int *)(puVar23 + 0x38) = iVar25 - extraout_r1_00;
        }
        *(undefined4 *)(puVar23 + 0x2c) = 0;
        uVar5 = *(undefined4 *)(puVar23 + 0x38);
        *(int *)(iVar26 + 0x24) = iVar19;
        *(undefined4 *)(iVar26 + 0x20) = uVar5;
      }
    }
    else {
      if (iVar25 == 1) goto LAB_00024e14;
      *(undefined4 *)(puVar23 + 0x2c) = 0;
      *(undefined4 *)(puVar23 + 0x18) = 0;
      *(undefined4 *)(puVar23 + 0x1c) = 0;
    }
  }
  if (*(int *)(puVar23 + 0x24) == 0) {
    iVar9 = *(int *)(puVar23 + 0x4c);
    uVar24 = *(uint *)(puVar23 + 0x68);
    uVar16 = *(uint *)(iVar9 + 8);
    *(uint *)(puVar23 + 0x20) = uVar16;
    if (uVar16 < uVar24) {
      if (uVar16 == 0) {
        *(uint *)(iVar9 + 0x40) = uVar24;
        *(undefined4 *)(puVar23 + 0x40) = 0;
        *(uint *)(iVar9 + 0x80) = uVar24;
        *(uint *)(iVar9 + 0x84) = uVar24;
        *(undefined4 *)(iVar9 + 0x44) = 0;
      }
      else {
        iVar25 = *(int *)(puVar23 + 0x4c);
        iVar9 = *(int *)(puVar23 + 0x68);
        piVar22 = (int *)(iVar25 + 0x80);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar22);
          bVar1 = (bool)hasExclusiveAccess(piVar22);
        } while (!bVar1);
        *piVar22 = *piVar22 + (iVar9 - *(int *)(iVar25 + 0x40));
        DataMemoryBarrier(0x1b);
        *(int *)(iVar25 + 0x40) = iVar9;
        *(undefined4 *)(puVar23 + 0x40) = *(undefined4 *)(puVar23 + 0x20);
      }
    }
    else {
      *(undefined4 *)(puVar23 + 0x40) = *(undefined4 *)(puVar23 + 0x68);
    }
    puVar11 = *(undefined4 **)(puVar23 + 0x4c);
    uVar16 = *(uint *)(puVar23 + 0x68);
    puVar11[2] = uVar16;
    if ((uint)puVar11[1] <= uVar16) {
      puVar11[1] = uVar16 + 1;
      piVar22 = (int *)FUN_00019dbc(*puVar11,(uVar16 + 1) * 4);
      *puVar11 = piVar22;
      *piVar22 = iVar26;
    }
    if (*(uint *)(puVar23 + 0x40) < 2) {
      uVar16 = 1;
      *(undefined4 *)(puVar23 + 0x28) = 0;
      *(undefined4 *)(puVar23 + 0x14) = 0;
LAB_00024902:
      uVar24 = *(int *)(puVar23 + 0x68) + *(int *)(puVar23 + 0x28);
      *(undefined4 *)(puVar23 + 0x30) = 0;
      puVar30 = puVar28;
LAB_0002490c:
      if (*(uint *)(puVar23 + 0x20) < uVar24) {
        iVar25 = uVar24 - *(int *)(puVar23 + 0x20);
        if (*(int *)(puVar23 + 0x20) == 0) goto LAB_00024db2;
        goto LAB_00024db8;
      }
      iVar9 = DAT_0004243c;
      goto LAB_00024506;
    }
    iVar9 = param_5 + 0x59c;
    uVar16 = 1;
    piVar22 = *(int **)(puVar23 + 0x4c);
    *(undefined4 *)(puVar23 + 0x10) = unaff_r4;
    *(int **)(puVar23 + 0x3c) = &DAT_0004243c;
    *(int *)(puVar23 + 8) = (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x20)) * 4;
    *(undefined4 *)(puVar23 + 0x28) = 0;
    *(int *)(puVar23 + 0xc) = *(int *)(puVar23 + 0x20) << 2;
    *(undefined4 *)(puVar23 + 0x14) = 0;
    *(undefined4 *)(puVar23 + 0x30) = 0;
    do {
      iVar25 = **(int **)(puVar23 + 0x3c);
      uVar24 = *(uint *)(iVar26 + 0x20);
      *(undefined4 *)(puVar23 + 0x48) = *(undefined4 *)(iVar26 + 0x24);
      if (iVar25 == 0) {
        puVar11 = *(undefined4 **)(*piVar22 + uVar16 * 4);
        iVar25 = 0;
LAB_0002473a:
        iVar20 = *(int *)(param_5 + 0x18);
        puVar11[3] = *(undefined4 *)(puVar23 + 0x58);
        puVar11[2] = param_5;
        puVar11[5] = uVar16;
        puVar11[6] = iVar20 + 1;
        puVar11[4] = 0;
        uVar15 = *(undefined4 *)(puVar23 + 0x6c);
        uVar10 = *(undefined4 *)(puVar23 + 0x60);
        uVar5 = *(undefined4 *)(iVar26 + 0x1c);
        puVar11[10] = 0;
        puVar11[0xb] = 0;
        puVar11[0xc] = iVar9;
        puVar11[7] = uVar5;
        puVar11[8] = uVar24;
        uVar5 = *(undefined4 *)(puVar23 + 0x48);
        puVar11[0xe] = iVar25;
        puVar11[9] = uVar5;
        FUN_0001fe44(iVar9,uVar10,uVar15);
        uVar5 = *(undefined4 *)(puVar23 + 100);
        *(char *)(iVar9 + 0x5e) = (char)*(undefined4 *)(puVar23 + 0x5c);
        iVar20 = *(int *)(param_5 + 0x34);
        iVar25 = puVar11[0xc];
        *(undefined4 *)(iVar9 + 0x48) = uVar5;
        *(undefined4 *)(iVar25 + 0x14) = *(undefined4 *)(puVar23 + 0xc4);
        *puVar11 = *(undefined4 *)(puVar23 + 0x54);
        puVar11[1] = *(undefined4 *)(puVar23 + 0x50);
        *(undefined4 **)(iVar20 + uVar16 * 4) = puVar11 + 0xd;
      }
      else {
        iVar25 = *(int *)(puVar23 + 0x34);
        if (iVar25 == 3) {
LAB_0002496c:
          if (*(int *)(puVar23 + 0x2c) == *(int *)(puVar23 + 0x1c)) {
            iVar20 = *(int *)(puVar23 + 0x38);
            *(undefined4 *)(puVar23 + 0x38) = *(undefined4 *)(param_5 + 0x24);
            iVar25 = iVar20 + 1;
            if (*(int *)(puVar23 + 0x38) + *(int *)(param_5 + 0x20) == iVar20 + 1) {
              iVar25 = *(int *)(param_5 + 0x20);
            }
            *(int *)(puVar23 + 0x38) = iVar25;
            if (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x18) == uVar16) {
              *(undefined4 *)(puVar23 + 0x1c) = 1;
              *(undefined4 *)(puVar23 + 0x2c) = 1;
            }
            else {
              *(undefined4 *)(puVar23 + 0x2c) = 1;
            }
          }
          else {
            *(int *)(puVar23 + 0x2c) = *(int *)(puVar23 + 0x2c) + 1;
          }
          if (*(int *)(puVar23 + 0x30) != 0) goto LAB_000247de;
          if (*(int *)(puVar23 + 0x34) != 1) {
LAB_00024a24:
            iVar25 = *piVar22;
            *(uint *)(puVar23 + 4) = uVar16 << 2;
            puVar11 = *(undefined4 **)(iVar25 + uVar16 * 4);
            uVar8 = *(int *)(puVar23 + 0x38) + 1;
            if (puVar11[0xe] == uVar8) goto LAB_0002499a;
LAB_00024a3c:
            uVar8 = *(uint *)(param_5 + 0x24);
            if (uVar8 < 0x41) {
              __n = uVar8 * 4;
              iVar25 = -(__n + 7 & 0xfffffff8);
              iVar29 = (int)puVar30 + iVar25;
              puVar30 = puVar30 + iVar25;
              *(int *)(puVar23 + 0x30) = iVar29;
            }
            else {
              *(uint *)(puVar23 + 0x40) = uVar24;
              uVar5 = FUN_00019d80(uVar8 << 2);
              uVar8 = *(uint *)(param_5 + 0x24);
              uVar24 = *(uint *)(puVar23 + 0x40);
              __n = uVar8 << 2;
              *(undefined4 *)(puVar23 + 0x30) = uVar5;
            }
            *(uint *)(puVar23 + 0x40) = uVar24;
            memset(*(void **)(puVar23 + 0x30),0,__n);
            uVar24 = *(uint *)(puVar23 + 0x40);
            if (uVar16 < *(uint *)(puVar23 + 0x20)) {
              uVar27 = *(uint *)(param_5 + 0x20);
              *(uint *)(puVar23 + 0x28) = uVar24;
              iVar20 = *(int *)(puVar23 + 0x30);
              iVar18 = *piVar22;
              iVar25 = *(int *)(puVar23 + 0xc);
              *(uint *)(puVar23 + 0x14) = uVar16;
              *(uint *)(puVar23 + 0x40) = ~uVar27;
              piVar12 = (int *)(*(int *)(puVar23 + 4) + iVar18);
              do {
                piVar13 = piVar12 + 1;
                uVar16 = *(uint *)(*piVar12 + 0x38);
                if ((uVar27 < uVar16) && (uVar16 <= uVar8 + uVar27)) {
                  iVar19 = *(int *)(puVar23 + 0x40);
                  *(undefined4 *)(*piVar12 + 4) = *(undefined4 *)(iVar20 + (uVar16 + iVar19) * 4);
                  *(int *)(iVar20 + (uVar16 + iVar19) * 4) = *piVar12;
                }
                *piVar12 = 0;
                piVar12 = piVar13;
              } while (piVar13 != (int *)(iVar18 + iVar25));
              uVar24 = *(uint *)(puVar23 + 0x28);
              uVar16 = *(uint *)(puVar23 + 0x14);
            }
            if (*(uint *)(puVar23 + 0x20) < *(uint *)(puVar23 + 0x68)) {
              iVar25 = *piVar22;
              *(uint *)(puVar23 + 0x40) = uVar24;
              memset((void *)(iVar25 + *(int *)(puVar23 + 0xc)),0,*(size_t *)(puVar23 + 8));
              uVar24 = *(uint *)(puVar23 + 0x40);
            }
            *(uint *)(puVar23 + 0x28) = *(int *)(puVar23 + 0x20) - uVar16;
            *(undefined4 *)(puVar23 + 0x40) = *(undefined4 *)(puVar23 + 0x68);
            goto LAB_000247de;
          }
          iVar25 = *piVar22;
          *(uint *)(puVar23 + 4) = uVar16 << 2;
          puVar11 = *(undefined4 **)(iVar25 + uVar16 * 4);
          uVar8 = puVar11[0xe];
LAB_0002499a:
          if ((uVar8 <= uVar24) || (uVar24 + *(int *)(puVar23 + 0x48) < uVar8)) goto LAB_00024a3c;
          *(undefined4 *)(puVar23 + 0x30) = 0;
LAB_00024818:
          iVar25 = *(int *)(puVar23 + 0x38) + 1;
          goto LAB_0002473a;
        }
        if (iVar25 == 4) {
          if (*(int *)(puVar23 + 0x2c) == 0) {
            if (*(uint *)(puVar23 + 0x38) < *(uint *)(puVar23 + 0x18)) {
              iVar25 = *(uint *)(puVar23 + 0x38) + *(int *)(puVar23 + 0x1c) + 1;
            }
            else {
              iVar25 = *(int *)(puVar23 + 0x38) + *(int *)(puVar23 + 0x1c);
            }
            *(int *)(puVar23 + 0x38) = iVar25;
            uVar24 = *(uint *)(puVar23 + 0x38);
            if (*(int *)(param_5 + 0x24) + *(uint *)(param_5 + 0x20) == *(uint *)(puVar23 + 0x38)) {
              uVar24 = *(uint *)(param_5 + 0x20);
            }
            *(uint *)(puVar23 + 0x38) = uVar24;
            if (uVar24 < *(uint *)(puVar23 + 0x18)) {
              *(int *)(puVar23 + 0x48) = *(int *)(puVar23 + 0x1c) + 1;
            }
            else {
              *(int *)(puVar23 + 0x48) = *(int *)(puVar23 + 0x1c);
            }
          }
          else if (*(int *)(puVar23 + 0x2c) == *(int *)(puVar23 + 0x1c)) {
            iVar25 = *(int *)(puVar23 + 0x38) + 1;
            if (*(int *)(param_5 + 0x24) + *(int *)(param_5 + 0x20) == *(int *)(puVar23 + 0x38) + 1)
            {
              iVar25 = *(int *)(param_5 + 0x20);
            }
            *(int *)(puVar23 + 0x38) = iVar25;
            *(undefined4 *)(puVar23 + 0x2c) = 1;
            *(undefined4 *)(puVar23 + 0x48) = 1;
            if (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x18) == uVar16) {
              *(undefined4 *)(puVar23 + 0x1c) = 1;
            }
          }
          else {
            *(int *)(puVar23 + 0x2c) = *(int *)(puVar23 + 0x2c) + 1;
            *(undefined4 *)(puVar23 + 0x48) = 1;
          }
          if (*(int *)(puVar23 + 0x30) == 0) {
            uVar24 = *(uint *)(puVar23 + 0x38);
            goto LAB_00024a24;
          }
          uVar24 = *(uint *)(puVar23 + 0x38);
        }
        else {
          if (iVar25 == 1) goto LAB_0002496c;
          if (*(int *)(puVar23 + 0x30) == 0) goto LAB_00024a24;
        }
LAB_000247de:
        if (*(int *)(puVar23 + 0x28) == 0) {
          puVar11 = *(undefined4 **)(puVar23 + 0x10);
          *(undefined4 *)(puVar23 + 0x14) = 1;
          goto LAB_00024d6a;
        }
        iVar25 = *(int *)(param_5 + 0x20);
        puVar11 = *(undefined4 **)
                   (*(int *)(puVar23 + 0x30) + (*(int *)(puVar23 + 0x38) - iVar25) * 4);
        puVar7 = (undefined4 *)(*(int *)(puVar23 + 0x30) + (*(int *)(puVar23 + 0x38) - iVar25) * 4);
        if (puVar11 != (undefined4 *)0x0) {
LAB_000247fe:
          uVar5 = puVar11[1];
          *(int *)(puVar23 + 0x28) = *(int *)(puVar23 + 0x28) + -1;
          iVar25 = *piVar22;
          *puVar7 = uVar5;
          *(undefined4 *)(puVar23 + 0x14) = 1;
          *(undefined4 **)(iVar25 + uVar16 * 4) = puVar11;
          goto LAB_00024818;
        }
        if (*(int *)(puVar23 + 0x34) == 1) {
          uVar8 = uVar24 + *(int *)(puVar23 + 0x48);
          if (uVar24 < uVar8) {
            puVar7 = (undefined4 *)(*(int *)(puVar23 + 0x30) + (uVar24 - iVar25) * 4);
            uVar27 = uVar24;
            do {
              puVar11 = (undefined4 *)*puVar7;
              if (puVar11 != (undefined4 *)0x0) goto LAB_000247fe;
              uVar27 = uVar27 + 1;
              puVar7 = puVar7 + 1;
            } while (uVar27 != uVar8);
            goto LAB_000249b4;
          }
          if (uVar24 != uVar8) {
            puVar11 = *(undefined4 **)(*(int *)(puVar23 + 0x30) + (uVar24 - iVar25) * 4);
            puVar7 = (undefined4 *)(*(int *)(puVar23 + 0x30) + (uVar24 - iVar25) * 4);
            goto LAB_000247fe;
          }
          *(undefined4 *)(puVar23 + 0x14) = *(undefined4 *)(puVar23 + 0x34);
        }
        else {
LAB_000249b4:
          *(undefined4 *)(puVar23 + 0x14) = 1;
        }
      }
      uVar16 = uVar16 + 1;
      iVar9 = iVar9 + 0x74;
    } while (uVar16 < *(uint *)(puVar23 + 0x40));
    puVar11 = *(undefined4 **)(puVar23 + 0x10);
    if (*(int *)(puVar23 + 0x30) != 0) {
LAB_00024d6a:
      if (*(uint *)(puVar23 + 0x20) < *(uint *)(puVar23 + 0x68)) {
        iVar9 = *(int *)(puVar23 + 0x20) - uVar16;
      }
      else {
        iVar9 = (*(uint *)(puVar23 + 0x20) - *(uint *)(puVar23 + 0x68)) - *(int *)(puVar23 + 0x28);
      }
      if (iVar9 == 0) {
        if (*(uint *)(param_5 + 0x24) < 0x41) {
          *(undefined4 *)(puVar23 + 0x28) = 0;
        }
        else {
          *(undefined4 *)(puVar23 + 0x28) = 0;
          free(*(void **)(puVar23 + 0x30));
        }
        goto LAB_000248fc;
      }
      iVar9 = *(int *)(puVar23 + 0x34);
      if (iVar9 == 3) {
LAB_00024f22:
        if (*(uint *)(iVar26 + 0x24) < *(uint *)(puVar23 + 0x68)) {
          uVar5 = FUN_0002f990();
          *(undefined4 *)(puVar23 + 0x1c) = uVar5;
        }
        *(undefined4 *)(puVar23 + 0x2c) = 1;
        *(int *)(puVar23 + 0x38) = *(int *)(iVar26 + 0x38) + -1;
      }
      else if (iVar9 == 4) {
        *(undefined4 *)(puVar23 + 0x38) = *(undefined4 *)(iVar26 + 0x20);
        if (*(int *)(puVar23 + 0x2c) != 0) {
          uVar5 = FUN_0002f990(*(undefined4 *)(puVar23 + 0x68),*(undefined4 *)(param_5 + 0x24));
          *(undefined4 *)(puVar23 + 0x2c) = 1;
          *(undefined4 *)(puVar23 + 0x1c) = uVar5;
        }
      }
      else if (iVar9 == 1) goto LAB_00024f22;
      if (*(int *)(puVar23 + 0x28) == 0) {
        uVar24 = *(uint *)(puVar23 + 0x68);
        uVar16 = 1;
      }
      else {
        iVar9 = *(int *)(puVar23 + 0x4c);
        DataMemoryBarrier(0x1b);
        uVar24 = *(int *)(puVar23 + 0x68) + *(int *)(puVar23 + 0x28);
        piVar22 = (int *)(iVar9 + 0x80);
        do {
          ExclusiveAccess(piVar22);
          bVar1 = (bool)hasExclusiveAccess(piVar22);
        } while (!bVar1);
        *piVar22 = *piVar22 + (uVar24 - *(int *)(iVar9 + 0x40));
        DataMemoryBarrier(0x1b);
        uVar16 = 1;
        *(uint *)(iVar9 + 0x40) = uVar24;
      }
      goto LAB_0002490c;
    }
LAB_000248fc:
    puVar28 = puVar30;
    if (*(uint *)(puVar23 + 0x68) != uVar16) goto LAB_00024902;
    *(undefined4 *)(puVar23 + 0x30) = 0;
LAB_00024888:
    FUN_0002608c(*(int *)(puVar23 + 0x4c) + 0x40);
  }
  else {
    if (*(int *)(puVar23 + 0x68) == 0) {
      uVar16 = 1;
      *(undefined4 *)(puVar23 + 0x28) = 0;
      *(undefined4 *)(puVar23 + 0x20) = 0;
      *(undefined4 *)(puVar23 + 0x14) = 0;
      *(undefined4 *)(puVar23 + 0x30) = 0;
      puVar30 = auStack_c0;
    }
    else {
      iVar25 = *(int *)(puVar23 + 0x68);
      uVar16 = 1;
      *(undefined4 *)(puVar23 + 0x14) = 0;
      *(undefined4 *)(puVar23 + 0x30) = 0;
      *(undefined4 *)(puVar23 + 0x28) = 0;
      puVar30 = auStack_c0;
LAB_00024db2:
      iVar25 = iVar25 + -1;
      *(undefined4 *)(puVar23 + 0x20) = 0;
LAB_00024db8:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x42230);
        bVar1 = (bool)hasExclusiveAccess(0x42230);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      iVar9 = DAT_0004243c;
      DAT_00042230 = DAT_00042230 + iVar25;
    }
LAB_00024506:
    if (iVar9 == 0) {
      iVar9 = -((*(uint *)(puVar23 + 0x68) - uVar16) * 0x44 + 7 & 0xfffffff8);
      puVar11 = (undefined4 *)(puVar30 + iVar9);
      if (uVar16 < *(uint *)(puVar23 + 0x68)) {
        *(undefined **)(puVar23 + 0x48) = &DAT_0004246c;
        goto LAB_00024530;
      }
    }
    else {
      ppVar6 = (pthread_attr_t *)(puVar23 + 0x74);
      pthread_attr_init(ppVar6);
      iVar9 = pthread_attr_getstacksize((pthread_attr_t *)&DAT_0004246c,(size_t *)(puVar23 + 0x70));
      if (iVar9 == 0) {
        pthread_attr_setstacksize(ppVar6,*(size_t *)(puVar23 + 0x70));
      }
      iVar9 = -((*(uint *)(puVar23 + 0x68) - uVar16) * 0x44 + 7 & 0xfffffff8);
      puVar11 = (undefined4 *)(puVar30 + iVar9);
      if (uVar16 < *(uint *)(puVar23 + 0x68)) {
        *(char **)(puVar23 + 0x48) = ppVar6->__size;
LAB_00024530:
        *(int *)(puVar23 + 0xc0) = param_5;
        iVar25 = uVar16 * 0x74 + param_5 + 0x528;
        *(undefined1 **)(puVar23 + 0x40) = &LAB_00024198_1;
        puVar7 = (undefined4 *)(puVar30 + iVar9);
        do {
          puVar7[0xe] = 0;
          uVar5 = *(undefined4 *)(iVar26 + 0x24);
          puVar7[8] = *(undefined4 *)(iVar26 + 0x20);
          puVar7[9] = uVar5;
          if (DAT_0004243c == 0) {
LAB_00024552:
            iVar9 = *(int *)(puVar23 + 0xc0);
            uVar10 = *(undefined4 *)(puVar23 + 0x6c);
            *puVar7 = *(undefined4 *)(puVar23 + 0x54);
            iVar9 = *(int *)(iVar9 + 0x18);
            puVar7[2] = *(undefined4 *)(puVar23 + 0xc0);
            uVar5 = *(undefined4 *)(puVar23 + 0x50);
            uVar15 = *(undefined4 *)(puVar23 + 0x58);
            puVar7[5] = uVar16;
            puVar7[6] = iVar9 + 1;
            puVar7[1] = uVar5;
            puVar7[3] = uVar15;
            puVar7[4] = 0;
            uVar5 = *(undefined4 *)(puVar23 + 0x60);
            puVar7[10] = 0;
            puVar7[0xb] = 0;
            uVar15 = *(undefined4 *)(iVar26 + 0x1c);
            puVar7[0xc] = iVar25;
            puVar7[7] = uVar15;
            FUN_0001fe44(iVar25,uVar5,uVar10);
            iVar9 = puVar7[0xc];
            uVar5 = *(undefined4 *)(puVar23 + 0x5c);
            uVar10 = *(undefined4 *)(puVar23 + 0xc4);
            *(undefined4 *)(iVar25 + 0x48) = *(undefined4 *)(puVar23 + 100);
            *(char *)(iVar25 + 0x5e) = (char)uVar5;
            *(undefined4 *)(iVar9 + 0x14) = uVar10;
            puVar11 = puVar7 + 0x11;
            __start_routine = *(__start_routine **)(puVar23 + 0x40);
            ppVar6 = *(pthread_attr_t **)(puVar23 + 0x48);
            puVar7[0xd] = *(undefined4 *)(puVar23 + 0x4c);
            *(char *)(puVar7 + 0xf) = (char)*(undefined4 *)(puVar23 + 0x44);
            iVar9 = pthread_create(puVar7 + 0x10,ppVar6,__start_routine,puVar7);
            if (iVar9 != 0) {
              pcVar4 = strerror(iVar9);
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Thread creation failed: %s",pcVar4);
            }
          }
          else {
            iVar9 = *(int *)(puVar23 + 0x34);
            if (iVar9 == 3) {
LAB_00024872:
              if (*(int *)(puVar23 + 0x1c) == *(int *)(puVar23 + 0x2c)) {
                iVar9 = *(int *)(puVar23 + 0x38) + 1;
                if (*(int *)(*(int *)(puVar23 + 0xc0) + 0x24) +
                    *(int *)(*(int *)(puVar23 + 0xc0) + 0x20) == *(int *)(puVar23 + 0x38) + 1) {
                  iVar9 = *(int *)(*(int *)(puVar23 + 0xc0) + 0x20);
                }
                *(int *)(puVar23 + 0x38) = iVar9;
                if (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x18) == uVar16) {
                  *(undefined4 *)(puVar23 + 0x1c) = 1;
                  *(undefined4 *)(puVar23 + 0x2c) = 1;
                }
                else {
                  *(undefined4 *)(puVar23 + 0x2c) = 1;
                }
              }
              else {
                *(int *)(puVar23 + 0x2c) = *(int *)(puVar23 + 0x2c) + 1;
              }
            }
            else if (iVar9 == 4) {
              if (*(int *)(puVar23 + 0x2c) == 0) {
                if (*(uint *)(puVar23 + 0x38) < *(uint *)(puVar23 + 0x18)) {
                  iVar9 = *(uint *)(puVar23 + 0x38) + *(int *)(puVar23 + 0x1c) + 1;
                }
                else {
                  iVar9 = *(int *)(puVar23 + 0x38) + *(int *)(puVar23 + 0x1c);
                }
                *(int *)(puVar23 + 0x38) = iVar9;
                uVar8 = *(uint *)(*(int *)(puVar23 + 0xc0) + 0x20);
                uVar24 = *(uint *)(puVar23 + 0x38);
                if (*(int *)(*(int *)(puVar23 + 0xc0) + 0x24) + uVar8 == *(uint *)(puVar23 + 0x38))
                {
                  uVar24 = uVar8;
                }
                uVar8 = *(uint *)(puVar23 + 0x18);
                *(uint *)(puVar23 + 0x38) = uVar24;
                puVar7[8] = uVar24;
                if (uVar24 < uVar8) {
                  puVar7[9] = *(int *)(puVar23 + 0x1c) + 1;
                }
                else {
                  puVar7[9] = *(int *)(puVar23 + 0x1c);
                }
              }
              else {
                if (*(int *)(puVar23 + 0x1c) == *(int *)(puVar23 + 0x2c)) {
                  iVar9 = *(int *)(puVar23 + 0x38) + 1;
                  if (*(int *)(*(int *)(puVar23 + 0xc0) + 0x24) +
                      *(int *)(*(int *)(puVar23 + 0xc0) + 0x20) == *(int *)(puVar23 + 0x38) + 1) {
                    iVar9 = *(int *)(*(int *)(puVar23 + 0xc0) + 0x20);
                  }
                  *(int *)(puVar23 + 0x38) = iVar9;
                  if (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x18) == uVar16) {
                    *(undefined4 *)(puVar23 + 0x1c) = 1;
                    *(undefined4 *)(puVar23 + 0x2c) = 1;
                  }
                  else {
                    *(undefined4 *)(puVar23 + 0x2c) = 1;
                  }
                }
                else {
                  *(int *)(puVar23 + 0x2c) = *(int *)(puVar23 + 0x2c) + 1;
                }
                uVar5 = *(undefined4 *)(puVar23 + 0x38);
                puVar7[9] = 1;
                puVar7[8] = uVar5;
              }
            }
            else if (iVar9 == 1) goto LAB_00024872;
            iVar9 = *(int *)(puVar23 + 0x30);
            puVar7[0xe] = *(int *)(puVar23 + 0x38) + 1;
            if ((iVar9 == 0) ||
               (puVar11 = puVar7, *(int *)(**(int **)(puVar23 + 0x4c) + uVar16 * 4) == 0)) {
              FUN_00026ddc(*(undefined4 *)(puVar23 + 0x48),*(undefined4 *)(puVar23 + 0x38));
              goto LAB_00024552;
            }
          }
          uVar16 = uVar16 + 1;
          iVar25 = iVar25 + 0x74;
          puVar7 = puVar11;
        } while (*(uint *)(puVar23 + 0x68) != uVar16);
        param_5 = *(int *)(puVar23 + 0xc0);
        if (*(undefined1 **)(puVar23 + 0x48) != puVar23 + 0x74) goto LAB_0002464a;
      }
      pthread_attr_destroy((pthread_attr_t *)(puVar23 + 0x74));
    }
LAB_0002464a:
    if (*(int *)(puVar23 + 0x24) == 0) goto LAB_00024888;
    FUN_0002608c(param_5 + 0x80);
  }
  if (*(uint *)(puVar23 + 0x68) < *(uint *)(puVar23 + 0x20)) {
    iVar9 = *(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x20);
    if (*(int *)(puVar23 + 0x28) != 0) goto LAB_00024c16;
LAB_00024bd4:
    iVar25 = *(int *)(puVar23 + 0x4c);
    iVar20 = *(int *)(puVar23 + 0x68);
    piVar22 = (int *)(iVar25 + 0x80);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar22);
      bVar1 = (bool)hasExclusiveAccess(piVar22);
    } while (!bVar1);
    *piVar22 = *piVar22 + (iVar20 - *(int *)(iVar25 + 0x40));
    DataMemoryBarrier(0x1b);
    *(int *)(iVar25 + 0x40) = iVar20;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x42230);
      bVar1 = (bool)hasExclusiveAccess(0x42230);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_00042230 = DAT_00042230 + iVar9;
  }
  else if (*(int *)(puVar23 + 0x28) != 0) {
LAB_00024c16:
    iVar9 = -*(int *)(puVar23 + 0x28);
    goto LAB_00024bd4;
  }
  if (DAT_00042420 != 0) {
    uVar16 = *(uint *)(puVar23 + 0x44);
    if (*(int *)(puVar23 + 0x68) != *(int *)(puVar23 + 0x20)) {
      uVar16 = uVar16 | 1;
    }
    if (uVar16 == 0) {
      if (*(int *)(puVar23 + 0x14) == 0) goto LAB_00024678;
      pVar2 = pthread_self();
      entry();
    }
    else {
      pVar2 = pthread_self();
      entry();
      if (*(int *)(puVar23 + 0x24) != 0) {
        uVar16 = 1;
        puVar11 = puVar11 + *(int *)(puVar23 + 0x68) * -0x11 + 0x13;
        while (uVar16 < *(uint *)(puVar23 + 0x68)) {
          uVar16 = uVar16 + 1;
          entry(puVar11[0xe]);
          puVar11 = puVar11 + 0x11;
        }
        goto LAB_00024678;
      }
    }
    piVar22 = *(int **)(puVar23 + 0x4c);
    uVar16 = 1;
    while (uVar16 < *(uint *)(puVar23 + 0x68)) {
      iVar9 = *(int *)(*piVar22 + uVar16 * 4);
      uVar16 = uVar16 + 1;
      if (iVar26 == iVar9) {
        pVar3 = pVar2;
      }
      else {
        pVar3 = iVar9 + (pVar2 - iVar26);
      }
      entry(pVar3);
    }
  }
LAB_00024678:
  if ((*(int *)(puVar23 + 0x30) != 0) && (0x40 < *(uint *)(param_5 + 0x24))) {
    free(*(void **)(puVar23 + 0x30));
  }
  return;
}
