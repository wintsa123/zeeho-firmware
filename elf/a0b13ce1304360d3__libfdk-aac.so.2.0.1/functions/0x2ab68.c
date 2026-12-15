// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_000a82e8、memset、FUN_000a899c、LZCOUNT，操作全局量 LAB_0002ac64、LAB_0002ad3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ab68
// 地址：0x2ab68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002ad1c) */
/* WARNING: Removing unreachable block (ram,0x0002ad7e) */
/* WARNING: Removing unreachable block (ram,0x0002addc) */

void FUN_0002ab68(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,void *param_8)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int *local_2b4;
  int local_294;
  int local_290;
  int local_28c;
  int local_284;
  int local_25c;
  undefined1 auStack_258 [48];
  undefined1 auStack_228 [208];
  undefined1 auStack_158 [44];
  int aiStack_12c [64];
  int aiStack_2c [2];

  FUN_000a82e8(param_8,0x4c,1);
  if (0 < param_5) {
    local_2b4 = (int *)(param_3 + -4);
    iVar19 = 0;
    local_290 = 0x51eb851f;
    piVar21 = (int *)(param_1 + 0xfc);
    local_284 = 0x11;
    iVar20 = param_7;
    do {
      local_2b4 = local_2b4 + 1;
      iVar22 = *local_2b4;
      iVar11 = iVar19 * 0x40;
      if (iVar22 < 0x4001) {
        if (0 < iVar22) goto LAB_0002ac64;
        memset(aiStack_12c + 1,0,0x100);
      }
      else {
        iVar22 = 0x4000;
LAB_0002ac64:
        uVar17 = 0;
        local_294 = *(int *)(param_2 + iVar19 * 4);
        iVar14 = param_1 + ((iVar19 * 0x40 - (local_294 >> 1)) + 0x3fffffa0) * 4;
        uVar2 = FUN_000a899c(piVar21 + -0x9f,0xa0);
        uVar3 = FUN_000a899c(iVar14,0xa0);
        piVar15 = (int *)(iVar14 + -4);
        piVar18 = piVar21 + -0xa0;
        uVar26 = 0;
        uVar24 = 0;
        do {
          piVar18 = piVar18 + 1;
          piVar15 = piVar15 + 1;
          iVar14 = *piVar18 << (uVar2 & 0xff);
          iVar12 = *piVar15 << (uVar3 & 0xff);
          uVar26 = uVar26 + (int)((longlong)iVar14 * (longlong)iVar14 >> 0x27);
          uVar17 = uVar17 + (int)((longlong)iVar14 * (longlong)iVar12 >> 0x27);
          uVar24 = uVar24 + (int)((longlong)iVar12 * (longlong)iVar12 >> 0x27);
        } while (piVar18 != piVar21);
        if (uVar26 == 0) {
          iVar12 = -6;
          iVar14 = local_290;
LAB_0002ad3c:
          iVar10 = iVar12;
          if (uVar17 != 0) goto LAB_0002ad42;
LAB_0002afda:
          iVar4 = -6;
          iVar12 = local_290;
          if (uVar24 != 0) goto LAB_0002adaa;
LAB_0002afea:
          iVar23 = -6;
          iVar8 = local_290;
        }
        else {
          if ((int)uVar26 < 0) {
            uVar13 = ~uVar26;
          }
          else {
            uVar13 = uVar26;
          }
          uVar7 = LZCOUNT(uVar13) - 2;
          iVar4 = (0x11 - uVar2) * 2 - uVar7;
          if ((int)uVar7 < 1) {
            iVar14 = (int)uVar26 >> (2U - LZCOUNT(uVar13) & 0xff);
          }
          else {
            iVar14 = uVar26 << (uVar7 & 0xff);
          }
          iVar12 = -5;
          iVar10 = iVar4 + 8;
          if (iVar10 < -4) {
            uVar26 = -iVar10 - 5;
            if (0x1e < (int)uVar26) {
              uVar26 = 0x1f;
            }
            iVar14 = (iVar14 >> (uVar26 & 0xff)) + 0x28f5c28f;
            goto LAB_0002ad3c;
          }
          uVar26 = iVar4 + 0xd;
          if (0x1e < (int)uVar26) {
            uVar26 = 0x1f;
          }
          iVar14 = iVar14 + (0x28f5c28f >> (uVar26 & 0xff));
          if (uVar17 == 0) goto LAB_0002afda;
LAB_0002ad42:
          if ((int)uVar17 < 0) {
            uVar26 = ~uVar17;
          }
          else {
            uVar26 = uVar17;
          }
          uVar13 = LZCOUNT(uVar26);
          uVar26 = uVar13 - 2;
          if ((int)uVar26 < 1) {
            uVar13 = 2 - uVar13;
          }
          iVar23 = ((0x11 - uVar2) + (0x11 - uVar3) + 8) - uVar26;
          if ((int)uVar26 < 1) {
            iVar12 = (int)uVar17 >> (uVar13 & 0xff);
          }
          else {
            iVar12 = uVar17 << (uVar26 & 0xff);
          }
          iVar4 = -5;
          if (iVar23 < -4) {
            uVar2 = -iVar23 - 5;
            if (0x1e < (int)uVar2) {
              uVar2 = 0x1f;
            }
            iVar12 = (iVar12 >> (uVar2 & 0xff)) + 0x28f5c28f;
          }
          else {
            uVar2 = iVar23 + 5;
            if (0x1e < (int)uVar2) {
              uVar2 = 0x1f;
            }
            iVar12 = (0x28f5c28f >> (uVar2 & 0xff)) + iVar12;
            iVar4 = iVar23;
          }
          if (uVar24 == 0) goto LAB_0002afea;
LAB_0002adaa:
          if ((int)uVar24 < 0) {
            uVar2 = ~uVar24;
          }
          else {
            uVar2 = uVar24;
          }
          uVar17 = LZCOUNT(uVar2) - 2;
          iVar8 = (0x11 - uVar3) * 2 - uVar17;
          if ((int)uVar17 < 1) {
            iVar25 = (int)uVar24 >> (2U - LZCOUNT(uVar2) & 0xff);
          }
          else {
            iVar25 = uVar24 << (uVar17 & 0xff);
          }
          iVar9 = iVar8 + 8;
          iVar23 = -5;
          if (iVar9 < -4) {
            uVar2 = -iVar9 - 5;
            if (0x1e < (int)uVar2) {
              uVar2 = 0x1f;
            }
            iVar8 = (iVar25 >> (uVar2 & 0xff)) + 0x28f5c28f;
          }
          else {
            uVar2 = iVar8 + 0xd;
            if (0x1e < (int)uVar2) {
              uVar2 = 0x1f;
            }
            iVar23 = iVar9;
            iVar8 = (0x28f5c28f >> (uVar2 & 0xff)) + iVar25;
          }
        }
        iVar23 = (iVar23 - (LZCOUNT(iVar8) - 1U)) + (iVar10 - (LZCOUNT(iVar14) - 1U));
        iVar14 = (int)((ulonglong)
                       ((longlong)(iVar14 << (LZCOUNT(iVar14) - 1U & 0xff)) *
                       (longlong)(iVar8 << (LZCOUNT(iVar8) - 1U & 0xff))) >> 0x20);
        iVar10 = iVar23 + 1;
        if (-1 < iVar23 * -0x80000000) {
          iVar14 = iVar14 << 1;
          iVar10 = iVar23;
        }
        if (iVar14 == 0) {
          iVar14 = 0x10;
          uVar2 = 0x7fffffff;
        }
        else {
          uVar3 = iVar14 << (LZCOUNT(iVar14) - 1U & 0xff);
          iVar14 = LZCOUNT(iVar14) + 1;
          uVar17 = (uVar3 & 0x3fffffff) >> 0x17;
          uVar3 = uVar3 & 0x7fffff;
          iVar23 = *(int *)(&DAT_000c6a70 + (uVar17 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar17 * 4)
          ;
          uVar2 = *(int *)(&DAT_000c6a70 + uVar17 * 4) +
                  (int)((ulonglong)((longlong)iVar23 * (longlong)(int)(uVar3 * 0x100)) >> 0x20) * 2;
          if (uVar3 != 0) {
            uVar2 = (uint)((longlong)
                           ((int)((ulonglong)
                                  ((longlong)(int)(uVar3 * 0x100) *
                                  (longlong)(int)(uVar3 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                           (longlong)
                           (iVar23 - (*(int *)(&DAT_000c6a70 + (uVar17 + 2) * 4) -
                                     *(int *)(&DAT_000c6a70 + (uVar17 + 1) * 4))) +
                           ((ulonglong)uVar2 << 0x20) >> 0x20);
          }
          if (iVar14 * -0x80000000 < 0) {
            uVar2 = (int)((ulonglong)((longlong)(int)uVar2 * 0x5a827999) >> 0x20) << 2;
          }
          iVar14 = iVar14 >> 1;
        }
        uVar3 = (iVar14 - (iVar10 >> 1)) + iVar4;
        if (-1 < (int)uVar3) {
          if (0x1e < (int)uVar3) {
            uVar3 = 0x1f;
          }
          if (0x79999980 >> (uVar3 & 0xff) <
              (int)((ulonglong)((longlong)iVar12 * (longlong)(int)uVar2) >> 0x20) * 2) {
            local_294 = local_294 >> 1;
          }
        }
        iVar14 = ((param_5 + param_6) - local_294) + iVar19 * -0x40;
        if (iVar14 < 0x41) {
          if (0 < iVar14) goto LAB_0002aff6;
          iVar14 = 0;
          iVar12 = iVar22;
          local_28c = iVar11;
LAB_0002aece:
          uVar2 = local_284 - 0x11;
          iVar22 = iVar12;
          if (-1 < (int)uVar2) goto LAB_0002b154;
          iVar12 = iVar12 >> (0x11U - local_284 & 0xff);
        }
        else {
          iVar14 = 0x40;
LAB_0002aff6:
          piVar15 = (int *)(param_1 + iVar19 * 0x100);
          local_28c = iVar11 + iVar14;
          uVar3 = FUN_000a899c(piVar15,iVar14);
          uVar17 = FUN_000a899c(param_1 + (local_294 + iVar11) * 4,iVar14);
          iVar4 = 0;
          piVar18 = (int *)(param_1 + (local_294 + iVar11 + 0x3fffffff) * 4);
          iVar12 = 0;
          uVar2 = uVar3;
          if ((int)uVar17 <= (int)uVar3) {
            uVar2 = uVar17;
          }
          do {
            piVar16 = piVar15 + 1;
            piVar18 = piVar18 + 1;
            iVar10 = *piVar15 << (uVar3 & 0xff);
            iVar23 = *piVar18 << (uVar17 & 0xff);
            iVar12 = iVar12 + (int)((longlong)iVar10 * (longlong)iVar10 >> 0x26);
            iVar4 = iVar4 + (int)((longlong)iVar23 * (longlong)iVar23 >> 0x26);
            piVar15 = piVar16;
          } while ((int *)(param_1 + local_28c * 4) != piVar16);
          local_25c = 0;
          uVar3 = (uVar3 - uVar2) * 2;
          uVar2 = (uVar17 - uVar2) * 2;
          if (0x1e < (int)uVar3) {
            uVar3 = 0x1f;
          }
          iVar12 = iVar12 >> (uVar3 & 0xff);
          if (0x1e < (int)uVar2) {
            uVar2 = 0x1f;
          }
          iVar4 = iVar4 >> (uVar2 & 0xff);
          if (iVar12 < 1) {
            iVar12 = 1;
          }
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar12 = FUN_000a46ec(iVar12,iVar4,&local_25c);
          if (local_25c << 0x1f < 0) {
            local_25c = local_25c + 1;
            iVar12 = iVar12 >> 1;
          }
          if (iVar12 == 0) {
            uVar3 = 0xf;
            uVar2 = 0x7fffffff;
          }
          else {
            uVar24 = LZCOUNT(iVar12) + 1;
            uVar3 = iVar12 << (LZCOUNT(iVar12) - 1U & 0xff);
            uVar17 = (uVar3 & 0x3fffffff) >> 0x17;
            uVar3 = uVar3 & 0x7fffff;
            iVar4 = *(int *)(&DAT_000c6a70 + (uVar17 + 1) * 4) -
                    *(int *)(&DAT_000c6a70 + uVar17 * 4);
            uVar2 = *(int *)(&DAT_000c6a70 + uVar17 * 4) +
                    (int)((ulonglong)((longlong)iVar4 * (longlong)(int)(uVar3 * 0x100)) >> 0x20) * 2
            ;
            if (uVar3 != 0) {
              uVar2 = (uint)((longlong)
                             ((int)((ulonglong)
                                    ((longlong)(int)(uVar3 * 0x100) *
                                    (longlong)(int)(uVar3 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                             (longlong)
                             (iVar4 - (*(int *)(&DAT_000c6a70 + (uVar17 + 2) * 4) -
                                      *(int *)(&DAT_000c6a70 + (uVar17 + 1) * 4))) +
                             ((ulonglong)uVar2 << 0x20) >> 0x20);
            }
            if ((uVar24 & 1) != 0) {
              uVar2 = (int)((ulonglong)((longlong)(int)uVar2 * 0x5a827999) >> 0x20) << 2;
            }
            uVar3 = ((int)uVar24 >> 1) - 1;
          }
          local_25c = local_25c >> 1;
          uVar17 = local_25c - 0x11;
          iVar12 = (int)((ulonglong)((longlong)(iVar12 << (uVar3 & 0xff)) * (longlong)(int)uVar2) >>
                        0x20) << 2;
          if ((int)uVar17 < 0) {
            if ((int)uVar17 < -0x1f) {
              uVar17 = 0xffffffe1;
            }
            iVar12 = iVar12 >> (-uVar17 & 0xff);
            local_25c = 0x11;
            iVar4 = iVar22;
          }
          else {
            if (0x1e < (int)uVar17) {
              uVar17 = 0x1f;
            }
            iVar4 = iVar22 >> (uVar17 & 0xff);
          }
          if (iVar12 < iVar4) {
            local_284 = local_25c;
            goto LAB_0002aece;
          }
          uVar2 = 0;
          local_284 = 0x11;
LAB_0002b154:
          iVar12 = iVar22 << (uVar2 & 0xff);
        }
        uVar2 = LZCOUNT(iVar12) - 0x11;
        sVar1 = (short)((int)(short)iVar12 << (uVar2 & 0xff));
        if (iVar14 != 0) {
          piVar16 = aiStack_12c;
          piVar18 = (int *)(param_1 + ((iVar11 - local_294) + 0x3fffffff) * 4);
          piVar15 = (int *)(param_1 + (local_294 + iVar11 + 0x3fffffff) * 4);
          piVar5 = piVar21 + -0x3f;
          do {
            piVar18 = piVar18 + 1;
            piVar6 = piVar5 + 1;
            piVar15 = piVar15 + 1;
            piVar16 = piVar16 + 1;
            *piVar16 = ((int)((ulonglong)
                              ((longlong)((*piVar5 - (*piVar18 >> 1)) - (*piVar15 >> 1)) *
                              (longlong)sVar1) >> 0x10) << 1) >> (uVar2 & 0xff);
            piVar5 = piVar6;
          } while ((int *)(param_1 + local_28c * 4) != piVar6);
          if (iVar14 == 0x40) goto LAB_0002ac0e;
        }
        piVar15 = aiStack_12c + iVar14;
        piVar18 = (int *)(param_1 + (local_28c + 0x3fffffff) * 4);
        piVar16 = (int *)(param_1 + (local_28c - local_294) * 4);
        do {
          piVar18 = piVar18 + 1;
          piVar15 = piVar15 + 1;
          *piVar15 = ((int)((ulonglong)((longlong)(*piVar18 - *piVar16) * (longlong)sVar1) >> 0x10)
                     << 1) >> (uVar2 & 0xff);
          piVar16 = piVar16 + 1;
        } while (aiStack_2c != piVar15);
      }
LAB_0002ac0e:
      iVar19 = iVar19 + 1;
      memcpy(auStack_258,param_8,0x130);
      memcpy(param_8,auStack_158,0x130);
      FUN_0002aaf0(piVar21 + -0x7f,iVar20,auStack_228,&DAT_000b0ecc,0x40,0xc);
      piVar21 = piVar21 + 0x40;
      iVar20 = iVar20 + 0x80;
    } while (iVar19 != (param_5 - 1U >> 6) + 1);
  }
  FUN_000a82e8(param_8,0x4c,0xffffffff);
  FUN_000a84a4(param_7 + param_5 * 2,param_1 + (param_5 + 0x3fffffc0) * 4,param_4 - param_5,2);
  return;
}
