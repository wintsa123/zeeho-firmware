// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、FUN_0002aa78、FUN_000223f0、FUN_0002a834、memcpy，操作全局量 DAT_000b08fc、DAT_000b08ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c500
// 地址：0x2c500
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0002c500(int param_1,int param_2,undefined4 param_3,int *param_4,int param_5,int param_6,
            uint param_7)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int extraout_r3;
  int iVar21;
  int *piVar22;
  int *piVar23;
  undefined2 uVar24;
  int iVar25;
  void *__dest;
  void *pvVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  undefined4 uVar30;
  int iVar31;
  int iVar32;
  void *pvVar33;
  undefined1 *puVar34;
  undefined4 uVar35;
  int iVar36;
  uint uVar37;
  int local_384;
  uint local_364;
  int local_34c;
  int local_348;
  int local_344;
  undefined *local_330;
  undefined4 local_310;
  int local_30c [21];
  int aiStack_2b8 [26];
  undefined1 auStack_250 [556];

  piVar27 = *(int **)(param_2 + 0x548);
  iVar16 = *piVar27;
  uVar35 = *(undefined4 *)(param_5 + 0x10);
  FUN_000a8b30(local_30c,0x5c);
  if ((param_7 & 2) != 0) {
    FUN_0002aa78(param_1);
    param_6 = 0;
  }
  if (param_4 == (int *)0x300) {
    local_330 = &DAT_000b08fc;
  }
  else {
    if (param_4 != (int *)0x400) {
      return 5;
    }
    local_330 = &DAT_000b08ec;
  }
  iVar6 = FUN_000223f0(param_1 + 0xfa8,0);
  iVar9 = param_2 + 0x21d;
  bVar5 = iVar6 == 0;
  if (*(uint *)(param_1 + 0x710) < 2) {
    *(undefined1 *)(param_1 + 0x714) = 0xff;
    if (param_6 != 0) goto LAB_0002c612;
    uVar30 = *(undefined4 *)(param_1 + 0x7a8);
    piVar27 = (int *)(int)*(char *)(param_1 + 0x7ac);
    uVar24 = *(undefined2 *)(param_1 + 0x7a0);
    *(undefined1 *)(param_2 + 0x220) = 4;
    *(undefined4 *)(param_2 + 0x21c) = 0x40404ff;
    FUN_0002a834(param_2 + 0x222,param_1 + 0x718,param_1 + 0x738,1);
    goto LAB_0002c5dc;
  }
  if (param_6 != 0) {
    if ((*(char *)(param_1 + 0x714) == '\x04') && (*(char *)(param_2 + 0x21d) != '\0')) {
      memcpy((void *)(param_2 + 0x2c2),(void *)(param_1 + 0x758),0x20);
      *(undefined4 *)(param_2 + 0x364) = *(undefined4 *)(param_1 + 0x798);
    }
    goto LAB_0002c612;
  }
  cVar8 = *(char *)(param_1 + 0x714);
  uVar30 = *(undefined4 *)(param_1 + 0x7a8);
  piVar27 = (int *)(int)*(char *)(param_1 + 0x7ac);
  uVar24 = *(undefined2 *)(param_1 + 0x7a0);
  *(char *)(param_2 + 0x21c) = cVar8;
  if ((cVar8 == '\x02') || (cVar8 == '\x03')) {
    *(char *)(param_2 + 0x220) = cVar8;
    *(char *)(param_2 + 0x21f) = cVar8;
    *(char *)(param_2 + 0x21e) = cVar8;
    *(char *)(param_2 + 0x21d) = cVar8;
    FUN_0002a834(param_2 + 0x222,param_1 + 0x718,param_1 + 0x738,cVar8 == -1);
LAB_0002c5c6:
    memcpy((void *)(param_2 + 0x2c2),(void *)(param_1 + 0x758),0x20);
    *(undefined4 *)(param_2 + 0x364) = *(undefined4 *)(param_1 + 0x798);
  }
  else if (cVar8 == '\0') {
    *(undefined1 *)(param_2 + 0x220) = 0;
    *(undefined1 *)(param_2 + 0x21f) = 0;
    *(undefined1 *)(param_2 + 0x21e) = 0;
    *(undefined1 *)(param_2 + 0x21d) = 0;
    FUN_0002a834(param_2 + 0x222,param_1 + 0x718,param_1 + 0x738);
  }
  else {
    *(undefined1 *)(param_2 + 0x220) = 4;
    *(undefined1 *)(param_2 + 0x21f) = 4;
    *(undefined1 *)(param_2 + 0x21e) = 4;
    *(undefined1 *)(param_2 + 0x21d) = 4;
    FUN_0002a834(param_2 + 0x222,param_1 + 0x718,param_1 + 0x738,cVar8 == -1);
    if (cVar8 != -1) goto LAB_0002c5c6;
  }
LAB_0002c5dc:
  iVar6 = 0;
  do {
    iVar10 = 1;
    *(undefined4 *)(param_2 + (iVar6 + 0x13e) * 4) = uVar30;
    *(char *)(param_2 + iVar6 + 0x508) = (char)piVar27;
    *(undefined2 *)(param_2 + (iVar6 + 0x1cc) * 2) = uVar24;
    if ((*(byte *)(iVar9 + iVar6) & 3) != 0) {
      iVar10 = 1 << ((*(byte *)(iVar9 + iVar6) & 3) - 1 & 0xff);
    }
    iVar6 = iVar6 + iVar10;
  } while (iVar6 < 4);
LAB_0002c612:
  piVar17 = (int *)((int)param_4 + 0xff);
  if (-1 < (int)param_4) {
    piVar17 = param_4;
  }
  else {
    piVar27 = (int *)((int)param_4 + 7U);
  }
  iVar6 = (int)piVar17 >> 8;
  iVar10 = iVar6 * 4;
  uVar11 = iVar6 * 2 - 1;
  piVar18 = (int *)(param_1 + 0x5a4);
  piVar17 = (int *)((int)param_4 + 3);
  if (-1 < (int)param_4) {
    piVar27 = param_4;
    piVar17 = param_4;
  }
  piVar1 = aiStack_2b8 + 2;
  iVar31 = (int)piVar17 >> 2;
  iVar28 = (int)piVar27 >> 3;
  local_34c = (int)param_4 / 2;
  FUN_00027adc(iVar16,param_1 + 0x38,local_30c,piVar18,piVar1,param_1 + 0x5c0,uVar35,&local_310,
               param_4,uVar11,iVar10);
  piVar27 = (int *)((int)param_4 + 0xfU & (int)param_4 >> 0x20);
  if (param_4 < (int *)0xfffffff1) {
    piVar27 = param_4;
  }
  local_384 = 0;
  bVar4 = param_6 == 0;
  iVar19 = iVar16 + 0x56c;
  iVar36 = 0;
  iVar20 = param_1 + 4;
  iVar29 = 0;
  uVar13 = (uint)*(byte *)(param_1 + 0x714);
  local_364 = (uint)*(byte *)(param_1 + 0x715);
  bVar2 = *(byte *)(param_1 + 0x716) | bVar5;
  do {
    uVar37 = uVar13;
    if (param_6 == 0) {
      *(int *)(param_1 + 0x7a4) = *(int *)(param_1 + 0x7a4) + 1;
    }
    else {
      iVar21 = *(int *)(param_1 + 0x7a4);
      *(undefined4 *)(param_1 + 0x7a4) = 0;
      if (iVar21 != 0) {
        bVar5 = true;
      }
    }
    bVar3 = *(byte *)(iVar9 + iVar29);
    pbVar12 = (byte *)(iVar9 + iVar29);
    uVar13 = bVar3 & 0xfb;
    if ((bVar3 & 0xfb) == 0) {
      if ((uVar37 & 0xfb) == 0) {
        if ((iVar29 == 0) && (*(int *)(param_1 + 0x18) != local_34c)) {
          *(int *)(param_1 + 0x18) = local_34c;
        }
        iVar21 = FUN_000a4e5c(iVar20,local_384 + iVar19,(int)param_4 - iVar36);
        iVar36 = iVar36 + iVar21;
        local_384 = iVar36 * 4;
        __dest = (void *)(iVar19 + local_384);
      }
      else {
        bVar15 = (bool)(bVar5 ^ 1);
        if (param_6 == 0) {
          bVar15 = false;
        }
        uVar14 = uVar13;
        if (bVar15) {
          uVar14 = *(uint *)(param_2 + iVar29 * 4 + 0x204);
        }
        iVar25 = param_2 + iVar29 * 4;
        iVar32 = param_2 + iVar29 * 0x20 + 0x2c2;
        iVar21 = iVar28;
        if (*(int *)(param_1 + 0x710) == 1) {
          iVar21 = (int)piVar27 >> 4;
          if (0 < iVar29) {
            iVar21 = iVar28;
          }
LAB_0002c76c:
          bVar15 = iVar29 == 0;
        }
        else {
          if (*(int *)(param_1 + 0x710) != 2) goto LAB_0002c76c;
          bVar15 = false;
        }
        iVar21 = FUN_00028d44(iVar20,local_384 + iVar19,uVar14,
                              (int)*(char *)(param_2 + iVar29 + 0x200),iVar32,
                              *(undefined4 *)(iVar25 + 0x364),(int)param_4 - iVar36,iVar21,bVar15,0)
        ;
        iVar36 = iVar36 + iVar21;
        local_384 = iVar36 * 4;
        __dest = (void *)(iVar19 + local_384);
        memcpy(__dest,*(void **)(param_1 + 4),*(int *)(param_1 + 0x18) << 2);
        local_344 = extraout_r3;
        if (uVar37 == 0xff) {
          local_344 = param_2 + 0x2c2;
        }
        uVar35 = *(undefined4 *)(param_2 + 0x364);
        if (uVar37 != 0xff) {
          iVar21 = iVar29 - (1 << (uVar37 - 1 & 0xff));
          if (iVar21 < 0) {
            local_344 = param_1 + 0x778;
            uVar35 = *(undefined4 *)(param_1 + 0x79c);
          }
          else {
            uVar35 = *(undefined4 *)(param_2 + iVar21 * 4 + 0x364);
            local_344 = param_2 + iVar21 * 0x20 + 0x2c2;
          }
        }
        if (local_364 == 4) {
          local_364 = uVar13;
        }
        if (iVar29 < 2) {
          bVar15 = bVar5;
        }
        else {
          bVar15 = false;
        }
        FUN_00027c20(iVar19 + (iVar29 * iVar31 + local_34c) * 4,uVar37,local_364,iVar32,
                     *(undefined4 *)(iVar25 + 0x364),local_344,uVar35,param_1 + 0x834,param_4,bVar15
                     ,*pbVar12);
      }
      if (iVar36 < (int)param_4) {
        iVar36 = iVar36 + iVar31;
        local_384 = iVar36 * 4;
        pvVar33 = (void *)(iVar19 + local_384);
        pvVar26 = __dest;
        if (*pbVar12 != 4) goto LAB_0002c85e;
LAB_0002caf4:
        uVar13 = (int)*(char *)(param_2 + iVar29 + 0x508) - 0x10;
        iVar21 = (iVar29 + 0x11) * 0x20;
        *(int *)(param_1 + 0xf60) =
             *(int *)(param_2 + (iVar29 + 0x13e) * 4) >> (-(uVar13 & (int)uVar13 >> 0x1f) & 0xff);
        FUN_000278c0(param_1 + 0x834,param_1 + 0x830,iVar21 + 2 + param_2,iVar21 + 0x22 + param_2,
                     (int)*(short *)(param_2 + (iVar29 + 0x1cc) * 2),
                     *(undefined4 *)(param_1 + 0x7a4),pvVar26,param_4,
                     *(undefined1 *)(param_1 + 0x832));
      }
      else {
        iVar21 = *(int *)(param_1 + 0x18);
        *(int *)(param_1 + 0x18) = iVar21 + iVar31;
        pvVar26 = (void *)(*(int *)(param_1 + 4) + iVar21 * 4);
        pvVar33 = __dest;
        if (*pbVar12 == 4) goto LAB_0002caf4;
LAB_0002c85e:
        iVar25 = iVar29 * iVar6 + uVar11;
        iVar21 = (iVar29 + 0x11) * 0x20;
        FUN_000271a8(param_1 + 0x834,local_310,iVar21 + 2 + param_2,iVar21 + 0x22 + param_2,
                     (int)*(short *)(param_2 + (iVar29 + 0x1cc) * 2),iVar29 * 0x56 + param_2 + 0x3a0
                     ,*(undefined4 *)(param_1 + 0x7a4),bVar2,iVar29,pvVar26,local_30c + iVar25,
                     piVar1 + iVar25,param_4);
      }
      bVar2 = *pbVar12;
      uVar13 = (uint)bVar2;
      if ((uVar13 == 4 || uVar37 == 0) || (*(char *)(param_2 + 0x221) == '\0')) goto LAB_0002c8ce;
      iVar21 = iVar29 * iVar6 + uVar11;
      if ((0 < iVar29) || (*(int *)(param_1 + 0x710) != 1)) {
        iVar32 = local_30c[iVar21];
        iVar25 = piVar1[iVar21];
        local_30c[iVar21 + -1] = iVar32;
        piVar1[iVar21 + -1] = iVar25;
        local_30c[iVar21 + -2] = iVar32;
        piVar1[iVar21 + -2] = iVar25;
        goto LAB_0002c8ce;
      }
      iVar25 = piVar1[iVar21];
      local_30c[iVar21 + -1] = local_30c[iVar21];
      piVar1[iVar21 + -1] = iVar25;
      if ((bVar2 & 3) != 0) goto LAB_0002c8d6;
      iVar21 = iVar29 + 1;
    }
    else {
      uVar35 = *(undefined4 *)(local_330 + (uint)bVar3 * 4);
      if ((uVar37 & 0xfb) == 0) {
        if ((bVar5) ||
           (puVar34 = *(undefined1 **)(param_2 + (iVar29 + 0x80) * 4 + 4),
           puVar34 == (undefined1 *)0x0)) {
          puVar34 = auStack_250;
          FUN_000a8b30(puVar34,0x200);
          *(undefined1 **)(param_2 + (iVar29 + 0x80) * 4 + 4) = puVar34;
          local_348 = 0;
          *(undefined1 *)(param_2 + iVar29 + 0x200) = 0;
        }
        else {
          local_348 = (int)*(char *)(param_2 + iVar29 + 0x200);
        }
        iVar32 = *(int *)(param_2 + 0x534);
        iVar21 = *(int *)(param_2 + 0x50c);
        uVar30 = FUN_0009ee4c(iVar31,*(undefined1 *)(param_2 + 0x52a));
        iVar25 = param_2 + iVar29 * 4;
        iVar21 = FUN_00028f20(iVar20,local_384 + iVar19,iVar21 + iVar29 * iVar32 * 8,
                              param_2 + 0x510 + iVar29 * 2,1,puVar34,local_348,iVar32,
                              (int)param_4 - iVar36,uVar35,uVar30,iVar31,
                              param_2 + iVar29 * 0x20 + 0x2c2,*(undefined4 *)(iVar25 + 0x364),
                              param_1 + 0x834,*(undefined4 *)(iVar25 + 0x4f8),bVar5 | bVar4,0,uVar37
                              ,iVar29,*(undefined4 *)(param_2 + 0x54c));
        iVar36 = iVar36 + iVar21;
        iVar25 = iVar29 * iVar6 + uVar11;
        local_384 = iVar36 * 4;
        pvVar33 = (void *)(iVar19 + local_384);
        uVar13 = (uint)*pbVar12;
        iVar32 = local_30c[iVar25 + -1];
        iVar21 = piVar1[iVar25 + -1];
        local_30c[iVar25] = iVar32;
        local_30c[iVar25 + 1] = iVar32;
        piVar1[iVar25] = iVar21;
        piVar1[iVar25 + 1] = iVar21;
      }
      else {
        iVar25 = *(int *)(param_2 + 0x534);
        iVar21 = *(int *)(param_2 + 0x50c);
        uVar30 = FUN_0009ee4c(iVar31,*(undefined1 *)(param_2 + 0x52a));
        uVar7 = FUN_0009ee4c(iVar31,*(undefined1 *)(param_2 + 0x52a));
        iVar21 = FUN_000a4f54(iVar20,local_384 + iVar19,iVar21 + iVar25 * iVar29 * 8,
                              param_2 + 0x510 + iVar29 * 2,1,(int)param_4 - iVar36,uVar35,uVar30,
                              iVar31,uVar7,iVar31,*(undefined4 *)(param_2 + (iVar29 + 0x13e) * 4),
                              *(int *)(param_2 + 0x54c) != 0);
        uVar13 = (uint)*pbVar12;
        iVar36 = iVar36 + iVar21;
        local_384 = iVar36 * 4;
        pvVar33 = (void *)(iVar19 + local_384);
      }
LAB_0002c8ce:
      if ((uVar13 & 3) == 0) {
        iVar21 = 1;
      }
      else {
LAB_0002c8d6:
        iVar21 = 1 << (uVar13 - 1 & 0xff);
      }
      iVar21 = iVar21 + iVar29;
      if (3 < iVar21) {
        if (param_6 != 0) {
          *(undefined2 *)(param_1 + 0x7a0) = *(undefined2 *)(param_2 + (iVar29 + 0x1cc) * 2);
          memcpy((void *)(param_1 + 0x738),(void *)(param_2 + 0x378),0x20);
        }
        if (uVar13 != 0) {
          memcpy((void *)(param_1 + 0x758),(void *)(param_2 + 0x342),0x20);
          *(undefined4 *)(param_1 + 0x798) = *(undefined4 *)(param_2 + 0x374);
          memcpy((void *)(param_1 + 0x778),(void *)(param_2 + iVar29 * 0x20 + 0x2c2),0x20);
          *(undefined4 *)(param_1 + 0x79c) = *(undefined4 *)(param_2 + iVar29 * 4 + 0x364);
        }
        cVar8 = *(char *)(param_2 + 0x221);
        if (cVar8 == '\0') {
          if ((*(char *)(param_2 + 0x21d) == '\0') || (*(char *)(param_1 + 0x70c) == '\0')) {
            if (0 < iVar10) {
              piVar27 = aiStack_2b8 + iVar6 * 2;
              do {
                piVar27 = piVar27 + 1;
                *piVar27 = 0;
              } while (aiStack_2b8 + iVar6 * 6 != piVar27);
            }
          }
          else if (2 < iVar10) {
            piVar27 = piVar1 + iVar6 * 2;
            do {
              piVar27 = piVar27 + 1;
              *piVar27 = 0;
            } while (piVar27 != aiStack_2b8 + iVar6 * 6);
          }
        }
        if (0 < (int)uVar11) {
          piVar27 = local_30c + iVar6 * 4 + -1;
          piVar17 = piVar1 + iVar6 * 4 + -1;
          piVar22 = piVar18;
          do {
            piVar27 = piVar27 + 1;
            piVar17 = piVar17 + 1;
            iVar9 = *piVar17;
            piVar23 = piVar22 + 1;
            *piVar22 = *piVar27;
            piVar22[7] = iVar9;
            piVar22 = piVar23;
          } while ((int *)(param_1 + 0x5a0 + iVar6 * 8) != piVar23);
          cVar8 = *(char *)(param_2 + 0x221);
        }
        *(char *)(param_1 + 0x70c) = cVar8;
        if (*(char *)(param_2 + 0x220) != '\0') {
          local_34c = local_34c - iVar28;
        }
        iVar6 = iVar16 + 0x66c;
        FUN_000a4e84(iVar20,pvVar33,local_34c);
        if (0 < iVar10) {
          piVar27 = aiStack_2b8 + 1;
          iVar9 = 0;
          do {
            piVar27 = piVar27 + 1;
            if (0 < *piVar27) {
              iVar28 = FUN_0001f3a0(iVar6 + iVar9 * 0x100,
                                    iVar6 + (iVar9 * 0x40 - local_30c[iVar9]) * 4,0x40);
              *piVar27 = iVar28;
            }
            iVar9 = iVar9 + 1;
          } while (iVar10 != iVar9);
        }
        iVar9 = uVar11 * 0x40;
        if (*(char *)(param_2 + 0x220) != '\0') {
          piVar27 = (int *)((int)param_4 + 7U & (int)param_4 >> 0x20);
          if ((uVar11 & 0x4000000) == 0) {
            piVar27 = param_4;
          }
          iVar9 = iVar9 - ((int)piVar27 >> 3);
        }
        FUN_0002ab68(iVar6,local_30c,piVar1,param_4,param_4,iVar9,param_3,param_1 + 0x5dc);
        FUN_00027b70(iVar16,param_1 + 0x38,local_30c,piVar18,param_4,uVar11,iVar10);
        *(char *)(param_1 + 0x714) = (char)uVar13;
        *(char *)(param_1 + 0x715) = (char)uVar37;
        *(bool *)(param_1 + 0x716) = bVar4;
        *(undefined4 *)(param_1 + 0x710) = 2;
        return 0;
      }
    }
    iVar29 = iVar21;
    local_364 = uVar37;
    bVar2 = bVar4;
  } while( true );
}
