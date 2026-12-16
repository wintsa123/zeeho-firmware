// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00130d3c、FUN_0012bdd0、FUN_0012ad94、CARRY4，操作全局量 DAT_00030708、DAT_00030704，根据条件分支处理，包含循环遍历。
// 名称：FUN_00136cd8
// 地址：0x136cd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00136cd8(int param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  code *pcVar24;
  code *pcVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int *piVar33;
  undefined4 uVar34;
  int *piVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  uint uVar38;
  byte *local_78;
  ushort *local_68;
  int local_30;
  int local_2c;

  piVar33 = (int *)(param_1 + 0x13e0);
  uVar20 = *(uint *)(param_1 + 0x66c70);
  iVar31 = (0x10 >> (*(uint *)(param_1 + 0xeac) & 0xff)) *
           *(int *)(param_1 + 0xea4) * *(int *)(param_1 + 0x66c74) + uVar20 * 0x10;
  iVar14 = *(int *)(param_1 + 0x610) +
           (*(int *)(param_1 + 0x66c74) * *(int *)(param_1 + 0xea0) + uVar20 * 2) * 0x10;
  iVar27 = *(int *)(param_1 + 0x66c94);
  uVar29 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar27 * 4);
  iVar21 = *(int *)(param_1 + 0x614) + iVar31;
  iVar31 = *(int *)(param_1 + 0x618) + iVar31;
  iVar30 = *(int *)(param_1 + 0x13f8);
  (**(code **)(param_1 + 0x210))(iVar14 + *(int *)(param_1 + 0xea0) * (uVar20 & 3) * 4 + 0x80);
  iVar22 = param_1 + 0x1254;
  (**(code **)(param_1 + 0x210))
            (*(int *)(param_1 + 0xea4) * (*(uint *)(param_1 + 0x66c70) & 7) + iVar21 + 0x80,
             iVar31 - iVar21,2);
  *(char *)(*(int *)(&DAT_00030708 + param_1) + iVar27) =
       (char)*(undefined4 *)(&DAT_00030704 + param_1);
  iVar15 = *(int *)(param_1 + 0xea0);
  iVar27 = *(int *)(param_1 + 0xea4);
  *piVar33 = iVar15;
  uVar20 = uVar29 & 7;
  *(int *)(param_1 + 0x13e4) = iVar27;
  if (uVar20 == 0) {
    iVar10 = param_1 + 0x214;
    if (iVar30 == 2) {
      iVar23 = param_1 + 0x224;
      iVar11 = *(int *)(&DAT_0008963c + param_1);
      iVar16 = *(int *)(&DAT_00089640 + param_1);
      uVar38 = *(uint *)(*(int *)(param_1 + 0xc18) + *(int *)(param_1 + 0x66c94) * 4);
      if (*(int *)(*(int *)(param_1 + 4) + 0x330) << 0x1f < 0) {
        FUN_00130d3c(param_1);
      }
      iVar7 = (int)*(char *)(param_1 + 0x120c);
      if (-1 < iVar7) {
        uVar26 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x10f0) >> 2) + 8;
        iVar32 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x10f2) >> 2);
        iVar9 = param_1 + iVar7 * 0x878;
        (**(code **)(param_1 + 0x210))
                  (*piVar33 * (iVar32 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) + uVar26 * 2 + 0x80
                   + *(int *)(&DAT_00030710 + param_1 + iVar7 * 0x878),
                   *(undefined4 *)(param_1 + 0xea0),4);
        iVar7 = *(int *)(&DAT_00030710 + iVar9 + 4);
        (**(code **)(param_1 + 0x210))
                  (iVar7 + *(int *)(param_1 + 0xea4) *
                           ((*(uint *)(param_1 + 0x66c70) & 7) + (iVar32 >> 1)) +
                           (uVar26 & 0xfffffffe) + 0x80,*(int *)(&DAT_00030710 + iVar9 + 8) - iVar7,
                   2);
      }
      if ((uVar38 & 8) == 0) {
        if ((uVar38 & 0x10) == 0) {
          if ((uVar38 & 0x20) == 0) {
            iVar23 = iVar16 + 0x80;
            iVar10 = iVar11 + 0x80;
            iVar7 = param_1 + 0x21c;
            uVar38 = 0;
            local_68 = (ushort *)(&DAT_0002afd8 + param_1);
            do {
              uVar4 = uVar38 * 2;
              uVar5 = uVar38 & 4;
              uVar3 = *local_68;
              uVar18 = (uint)uVar3;
              uVar26 = uVar4 & 4;
              if ((uVar3 & 8) == 0) {
                if ((uVar3 & 0x10) == 0) {
                  if ((uVar3 & 0x20) == 0) {
                    uVar28 = uVar18 & 0x20;
                    do {
                      uVar13 = uVar28 & 1;
                      uVar8 = uVar28 & 2;
                      iVar9 = uVar28 + uVar4;
                      uVar28 = uVar28 + 1;
                      FUN_0012bdd0(param_1,iVar9,1,4,uVar18 & 0x20,iVar14,iVar21,iVar31,
                                   uVar26 + uVar13 * 2,uVar8 | uVar5,iVar10,
                                   *(undefined4 *)(param_1 + 0x2a4),iVar23,
                                   *(undefined4 *)(param_1 + 0x2b4),iVar7,param_1 + 0x22c,
                                   uVar18 & 0x1000,uVar18 & 0x4000);
                    } while (uVar28 != 4);
                  }
                  else {
                    FUN_0012bdd0(param_1,uVar4,uVar18 & 0x10,8,*piVar33 << 2,iVar14,iVar21,iVar31,
                                 uVar26,uVar5,iVar10,*(undefined4 *)(param_1 + 0x2a4),iVar23,
                                 *(undefined4 *)(param_1 + 0x2b4),iVar7,param_1 + 0x22c,
                                 uVar18 & 0x1000,uVar18 & 0x4000);
                    FUN_0012bdd0(param_1,uVar4 + 1,uVar18 & 0x10,8,*piVar33 << 2,iVar14,iVar21,
                                 iVar31,uVar26 + 2,uVar5,iVar10,*(undefined4 *)(param_1 + 0x2a4),
                                 iVar23,*(undefined4 *)(param_1 + 0x2b4),iVar7,param_1 + 0x22c,
                                 uVar18 & 0x1000,uVar18 & 0x4000);
                  }
                }
                else {
                  FUN_0012bdd0(param_1,uVar4,uVar18 & 8,4,8,iVar14,iVar21,iVar31,uVar26,uVar5,iVar10
                               ,*(undefined4 *)(param_1 + 0x2a0),iVar23,
                               *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                               uVar18 & 0x1000,uVar18 & 0x4000);
                  FUN_0012bdd0(param_1,uVar4 + 2,uVar18 & 8,4,8,iVar14,iVar21,iVar31,uVar26,
                               uVar5 + 2,iVar10,*(undefined4 *)(param_1 + 0x2a0),iVar23,
                               *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                               uVar18 & 0x1000,uVar18 & 0x4000);
                }
              }
              else {
                FUN_0012bdd0(param_1,uVar4,1,8,0,iVar14,iVar21,iVar31,uVar26,uVar5,iVar11 + 0x40,
                             *(undefined4 *)(param_1 + 0x2a0),iVar16 + 0x40,
                             *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                             uVar18 & 0x1000,uVar18 & 0x4000);
              }
              uVar38 = uVar38 + 2;
              local_68 = local_68 + 1;
            } while (uVar38 != 8);
          }
          else {
            FUN_0012bdd0(param_1,0,0,0x10,*piVar33 << 3,iVar14,iVar21,iVar31,0,0,iVar11 + 0x40,
                         *(undefined4 *)(param_1 + 0x2a0),iVar16 + 0x40,
                         *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                         uVar38 & 0x1000,uVar38 & 0x4000);
            FUN_0012bdd0(param_1,4,0,0x10,*piVar33 << 3,iVar14,iVar21,iVar31,4,0,iVar11 + 0x40,
                         *(undefined4 *)(param_1 + 0x2a0),iVar16 + 0x40,
                         *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                         uVar38 & 0x2000,uVar38 & 0x8000);
          }
        }
        else {
          FUN_0012bdd0(param_1,0,0,8,0x10,iVar14,iVar21,iVar31,0,0,iVar11 + 0x40,
                       *(undefined4 *)(param_1 + 0x29c),iVar16 + 0x40,
                       *(undefined4 *)(param_1 + 0x2ac),iVar10,iVar23,uVar38 & 0x1000,
                       uVar38 & 0x4000);
          FUN_0012bdd0(param_1,8,0,8,0x10,iVar14,iVar21,iVar31,0,4,iVar11 + 0x40,
                       *(undefined4 *)(param_1 + 0x29c),iVar16 + 0x40,
                       *(undefined4 *)(param_1 + 0x2ac),iVar10,iVar23,uVar38 & 0x2000,
                       uVar38 & 0x8000);
        }
      }
      else {
        FUN_0012bdd0(param_1,0,1,0x10,0,iVar14,iVar21,iVar31,0,0,iVar11,
                     *(undefined4 *)(param_1 + 0x29c),iVar16,*(undefined4 *)(param_1 + 0x2ac),iVar10
                     ,iVar23,uVar38 & 0x1000,uVar38 & 0x4000);
      }
      iVar10 = (int)*(char *)(param_1 + 0x1234);
      if (-1 < iVar10) {
        uVar38 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x1190) >> 2) + 8;
        iVar11 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x1192) >> 2);
        pcVar24 = *(code **)(param_1 + 0x210);
        iVar16 = *piVar33 * (iVar11 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) + uVar38 * 2;
        goto LAB_001374e6;
      }
    }
    else {
      iVar11 = param_1 + 0x224;
      iVar23 = *(int *)(&DAT_0008963c + param_1);
      iVar16 = *(int *)(&DAT_00089640 + param_1);
      uVar38 = *(uint *)(*(int *)(param_1 + 0xc18) + *(int *)(param_1 + 0x66c94) * 4);
      if (*(int *)(*(int *)(param_1 + 4) + 0x330) << 0x1f < 0) {
        FUN_00130d3c(param_1);
      }
      iVar7 = (int)*(char *)(param_1 + 0x120c);
      if (-1 < iVar7) {
        uVar26 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x10f0) >> 2) + 8;
        iVar32 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x10f2) >> 2);
        iVar9 = param_1 + iVar7 * 0x878;
        (**(code **)(param_1 + 0x210))
                  (*piVar33 * (iVar32 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) + uVar26 * 2 + 0x80
                   + *(int *)(&DAT_00030710 + param_1 + iVar7 * 0x878),
                   *(undefined4 *)(param_1 + 0xea0),4);
        iVar7 = *(int *)(&DAT_00030710 + iVar9 + 4);
        (**(code **)(param_1 + 0x210))
                  (iVar7 + *(int *)(param_1 + 0xea4) *
                           ((*(uint *)(param_1 + 0x66c70) & 7) + (iVar32 >> 1)) +
                           (uVar26 & 0xfffffffe) + 0x80,*(int *)(&DAT_00030710 + iVar9 + 8) - iVar7,
                   2);
      }
      if ((uVar38 & 8) == 0) {
        if ((uVar38 & 0x10) == 0) {
          if ((uVar38 & 0x20) == 0) {
            iVar11 = iVar16 + 0x80;
            iVar10 = iVar23 + 0x80;
            iVar7 = param_1 + 0x21c;
            uVar38 = 0;
            local_68 = (ushort *)(&DAT_0002afd8 + param_1);
            do {
              uVar4 = uVar38 * 2;
              uVar5 = uVar38 & 4;
              uVar3 = *local_68;
              uVar18 = (uint)uVar3;
              uVar26 = uVar4 & 4;
              if ((uVar3 & 8) == 0) {
                if ((uVar3 & 0x10) == 0) {
                  if ((uVar3 & 0x20) == 0) {
                    uVar28 = uVar18 & 0x20;
                    do {
                      uVar13 = uVar28 & 1;
                      uVar8 = uVar28 & 2;
                      iVar9 = uVar28 + uVar4;
                      uVar28 = uVar28 + 1;
                      FUN_0012ad94(param_1,iVar9,1,4,uVar18 & 0x20,iVar14,iVar21,iVar31,
                                   uVar26 + uVar13 * 2,uVar8 | uVar5,iVar10,
                                   *(undefined4 *)(param_1 + 0x2a4),iVar11,
                                   *(undefined4 *)(param_1 + 0x2b4),iVar7,param_1 + 0x22c,
                                   uVar18 & 0x1000,uVar18 & 0x4000);
                    } while (uVar28 != 4);
                  }
                  else {
                    FUN_0012ad94(param_1,uVar4,uVar18 & 0x10,8,*piVar33 << 2,iVar14,iVar21,iVar31,
                                 uVar26,uVar5,iVar10,*(undefined4 *)(param_1 + 0x2a4),iVar11,
                                 *(undefined4 *)(param_1 + 0x2b4),iVar7,param_1 + 0x22c,
                                 uVar18 & 0x1000,uVar18 & 0x4000);
                    FUN_0012ad94(param_1,uVar4 + 1,uVar18 & 0x10,8,*piVar33 << 2,iVar14,iVar21,
                                 iVar31,uVar26 + 2,uVar5,iVar10,*(undefined4 *)(param_1 + 0x2a4),
                                 iVar11,*(undefined4 *)(param_1 + 0x2b4),iVar7,param_1 + 0x22c,
                                 uVar18 & 0x1000,uVar18 & 0x4000);
                  }
                }
                else {
                  FUN_0012ad94(param_1,uVar4,uVar18 & 8,4,8,iVar14,iVar21,iVar31,uVar26,uVar5,iVar10
                               ,*(undefined4 *)(param_1 + 0x2a0),iVar11,
                               *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                               uVar18 & 0x1000,uVar18 & 0x4000);
                  FUN_0012ad94(param_1,uVar4 + 2,uVar18 & 8,4,8,iVar14,iVar21,iVar31,uVar26,
                               uVar5 + 2,iVar10,*(undefined4 *)(param_1 + 0x2a0),iVar11,
                               *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                               uVar18 & 0x1000,uVar18 & 0x4000);
                }
              }
              else {
                FUN_0012ad94(param_1,uVar4,1,8,0,iVar14,iVar21,iVar31,uVar26,uVar5,iVar23 + 0x40,
                             *(undefined4 *)(param_1 + 0x2a0),iVar16 + 0x40,
                             *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                             uVar18 & 0x1000,uVar18 & 0x4000);
              }
              uVar38 = uVar38 + 2;
              local_68 = local_68 + 1;
            } while (uVar38 != 8);
          }
          else {
            FUN_0012ad94(param_1,0,0,0x10,*piVar33 << 3,iVar14,iVar21,iVar31,0,0,iVar23 + 0x40,
                         *(undefined4 *)(param_1 + 0x2a0),iVar16 + 0x40,
                         *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                         uVar38 & 0x1000,uVar38 & 0x4000);
            FUN_0012ad94(param_1,4,0,0x10,*piVar33 << 3,iVar14,iVar21,iVar31,4,0,iVar23 + 0x40,
                         *(undefined4 *)(param_1 + 0x2a0),iVar16 + 0x40,
                         *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                         uVar38 & 0x2000,uVar38 & 0x8000);
          }
        }
        else {
          FUN_0012ad94(param_1,0,0,8,0x10,iVar14,iVar21,iVar31,0,0,iVar23 + 0x40,
                       *(undefined4 *)(param_1 + 0x29c),iVar16 + 0x40,
                       *(undefined4 *)(param_1 + 0x2ac),iVar10,iVar11,uVar38 & 0x1000,
                       uVar38 & 0x4000);
          FUN_0012ad94(param_1,8,0,8,0x10,iVar14,iVar21,iVar31,0,4,iVar23 + 0x40,
                       *(undefined4 *)(param_1 + 0x29c),iVar16 + 0x40,
                       *(undefined4 *)(param_1 + 0x2ac),iVar10,iVar11,uVar38 & 0x2000,
                       uVar38 & 0x8000);
        }
      }
      else {
        FUN_0012ad94(param_1,0,1,0x10,0,iVar14,iVar21,iVar31,0,0,iVar23,
                     *(undefined4 *)(param_1 + 0x29c),iVar16,*(undefined4 *)(param_1 + 0x2ac),iVar10
                     ,iVar11,uVar38 & 0x1000,uVar38 & 0x4000);
      }
      iVar10 = (int)*(char *)(param_1 + 0x1234);
      if (-1 < iVar10) {
        uVar38 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x1190) >> 2) + 8;
        iVar11 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x1192) >> 2);
        pcVar24 = *(code **)(param_1 + 0x210);
        iVar16 = *piVar33 * (iVar11 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) + uVar38 * 2;
LAB_001374e6:
        iVar23 = param_1 + iVar10 * 0x878;
        (*pcVar24)(iVar16 + 0x80 + *(int *)(&DAT_00049d90 + param_1 + iVar10 * 0x878),
                   *(undefined4 *)(param_1 + 0xea0),4);
        iVar10 = *(int *)(&DAT_00049d90 + iVar23 + 4);
        (**(code **)(param_1 + 0x210))
                  (iVar10 + *(int *)(param_1 + 0xea4) *
                            ((*(uint *)(param_1 + 0x66c70) & 7) + (iVar11 >> 1)) +
                            (uVar38 & 0xfffffffe) + 0x80,
                   *(int *)(&DAT_00049d90 + iVar23 + 8) - iVar10,2);
      }
    }
joined_r0x00137294:
    if ((uVar29 & 1) == 0) {
joined_r0x00137654:
      if ((int)(uVar29 << 0x1e) < 0) {
        (**(code **)(param_1 + 0x284))(iVar14,iVar22,param_1 + 0x65450,iVar15,param_1 + 0x1040);
        uVar38 = *(uint *)(param_1 + 0x66944);
        goto LAB_0013755a;
      }
      uVar38 = *(uint *)(param_1 + 0x66944);
      if ((uVar38 & 0xf) == 0) goto LAB_0013755a;
      if ((uVar29 & 0x1000000) != 0) {
        (**(code **)(param_1 + 0x27c))(iVar14,iVar22,param_1 + 0x65450,iVar15,param_1 + 0x1040);
        uVar38 = *(uint *)(param_1 + 0x66944);
        goto LAB_0013755a;
      }
      (**(code **)(param_1 + 0x278))(iVar14,iVar22,param_1 + 0x65450,iVar15,param_1 + 0x1040);
    }
  }
  else {
    if (*(int *)(param_1 + 0x66c9c) != 0) {
      if (*(int *)(param_1 + 0x66c9c) == 2) {
        iVar10 = *(int *)(param_1 + 0xef8);
        iVar16 = *(int *)(param_1 + 0x66c70);
        bVar1 = (uint)*(ushort *)
                       (*(int *)(&DAT_0002afb0 + param_1) +
                       ((*(int *)(param_1 + 0x66c94) + -1) - *(int *)(param_1 + 0x66c8c)) * 2) ==
                *(uint *)(&DAT_0002afac + param_1);
      }
      else {
        iVar16 = *(int *)(param_1 + 0x66c70);
        bVar1 = 0 < iVar16;
        if ((int)(uint)(*(int *)(&DAT_0002afc4 + param_1) != 0) < *(int *)(param_1 + 0x66c74)) {
          iVar10 = 1;
        }
        else {
          iVar10 = 0;
        }
      }
      if (iVar10 != 0) {
        iVar10 = *(int *)(param_1 + 0x103c);
        iVar11 = iVar14 - (iVar15 + 2);
        iVar23 = iVar16 * 0x60 + -0x60 + iVar10;
        if (bVar1) {
          uVar34 = *(undefined4 *)(iVar23 + 0x10);
          uVar36 = *(undefined4 *)(iVar23 + 0x14);
          *(undefined8 *)(iVar23 + 0x10) = *(undefined8 *)(iVar11 + -0xe);
          *(undefined4 *)(iVar11 + -0xe) = uVar34;
          *(undefined4 *)(iVar11 + -10) = uVar36;
          uVar34 = *(undefined4 *)(iVar23 + 0x18);
          uVar36 = *(undefined4 *)(iVar23 + 0x1c);
          uVar37 = *(undefined4 *)(iVar11 + -2);
          *(undefined4 *)(iVar23 + 0x18) = *(undefined4 *)(iVar11 + -6);
          *(undefined4 *)(iVar23 + 0x1c) = uVar37;
          *(undefined4 *)(iVar11 + -6) = uVar34;
          *(undefined4 *)(iVar11 + -2) = uVar36;
        }
        puVar17 = (undefined8 *)(iVar16 * 0x60 + iVar10);
        uVar34 = *(undefined4 *)puVar17;
        uVar36 = *(undefined4 *)((int)puVar17 + 4);
        *puVar17 = *(undefined8 *)(iVar11 + 2);
        *(undefined4 *)(iVar11 + 2) = uVar34;
        *(undefined4 *)(iVar11 + 6) = uVar36;
        uVar34 = *(undefined4 *)(puVar17 + 1);
        uVar36 = *(undefined4 *)((int)puVar17 + 0xc);
        puVar17[1] = *(undefined8 *)(iVar11 + 10);
        *(undefined4 *)(iVar11 + 10) = uVar34;
        *(undefined4 *)(iVar11 + 0xe) = uVar36;
        uVar34 = *(undefined4 *)(puVar17 + 2);
        uVar36 = *(undefined4 *)((int)puVar17 + 0x14);
        uVar37 = *(undefined4 *)(iVar11 + 0x16);
        *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(iVar11 + 0x12);
        *(undefined4 *)((int)puVar17 + 0x14) = uVar37;
        *(undefined4 *)(iVar11 + 0x12) = uVar34;
        *(undefined4 *)(iVar11 + 0x16) = uVar36;
        uVar37 = *(undefined4 *)(iVar11 + 0x1e);
        uVar34 = *(undefined4 *)(puVar17 + 3);
        uVar36 = *(undefined4 *)((int)puVar17 + 0x1c);
        *(undefined4 *)(puVar17 + 3) = *(undefined4 *)(iVar11 + 0x1a);
        *(undefined4 *)((int)puVar17 + 0x1c) = uVar37;
        *(undefined4 *)(iVar11 + 0x1a) = uVar34;
        *(undefined4 *)(iVar11 + 0x1e) = uVar36;
        iVar10 = *(int *)(param_1 + 0x66c70) + 1;
        if (iVar10 < *(int *)(param_1 + 0x66c88)) {
          puVar6 = (undefined8 *)(iVar10 * 0x60 + *(int *)(param_1 + 0x103c));
          uVar34 = *(undefined4 *)puVar6;
          uVar36 = *(undefined4 *)((int)puVar6 + 4);
          *puVar6 = *(undefined8 *)(iVar11 + 0x22);
          *(undefined4 *)(iVar11 + 0x22) = uVar34;
          *(undefined4 *)(iVar11 + 0x26) = uVar36;
          uVar37 = *(undefined4 *)(iVar11 + 0x2e);
          iVar10 = *(int *)(param_1 + 0x103c) + *(int *)(param_1 + 0x66c70) * 0x60 + 0x60;
          uVar34 = *(undefined4 *)(iVar10 + 8);
          uVar36 = *(undefined4 *)(iVar10 + 0xc);
          *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar11 + 0x2a);
          *(undefined4 *)(iVar10 + 0xc) = uVar37;
          *(undefined4 *)(iVar11 + 0x2a) = uVar34;
          *(undefined4 *)(iVar11 + 0x2e) = uVar36;
        }
        iVar10 = iVar21 - (iVar27 + 2);
        iVar16 = iVar31 - (iVar27 + 2);
        if (bVar1) {
          uVar34 = *(undefined4 *)(iVar23 + 0x20);
          uVar36 = *(undefined4 *)(iVar23 + 0x24);
          *(undefined8 *)(iVar23 + 0x20) = *(undefined8 *)(iVar10 + -0xe);
          *(undefined4 *)(iVar10 + -0xe) = uVar34;
          *(undefined4 *)(iVar10 + -10) = uVar36;
          uVar34 = *(undefined4 *)(iVar23 + 0x28);
          uVar36 = *(undefined4 *)(iVar23 + 0x2c);
          *(undefined8 *)(iVar23 + 0x28) = *(undefined8 *)(iVar10 + -6);
          *(undefined4 *)(iVar10 + -6) = uVar34;
          *(undefined4 *)(iVar10 + -2) = uVar36;
          uVar34 = *(undefined4 *)(iVar23 + 0x30);
          uVar36 = *(undefined4 *)(iVar23 + 0x34);
          uVar37 = *(undefined4 *)(iVar16 + -10);
          *(undefined4 *)(iVar23 + 0x30) = *(undefined4 *)(iVar16 + -0xe);
          *(undefined4 *)(iVar23 + 0x34) = uVar37;
          *(undefined4 *)(iVar16 + -0xe) = uVar34;
          *(undefined4 *)(iVar16 + -10) = uVar36;
          uVar37 = *(undefined4 *)(iVar16 + -2);
          uVar34 = *(undefined4 *)(iVar23 + 0x38);
          uVar36 = *(undefined4 *)(iVar23 + 0x3c);
          *(undefined4 *)(iVar23 + 0x38) = *(undefined4 *)(iVar16 + -6);
          *(undefined4 *)(iVar23 + 0x3c) = uVar37;
          *(undefined4 *)(iVar16 + -6) = uVar34;
          *(undefined4 *)(iVar16 + -2) = uVar36;
        }
        uVar34 = *(undefined4 *)(puVar17 + 4);
        uVar36 = *(undefined4 *)((int)puVar17 + 0x24);
        uVar37 = *(undefined4 *)(iVar10 + 6);
        *(undefined4 *)(puVar17 + 4) = *(undefined4 *)(iVar10 + 2);
        *(undefined4 *)((int)puVar17 + 0x24) = uVar37;
        *(undefined4 *)(iVar10 + 2) = uVar34;
        *(undefined4 *)(iVar10 + 6) = uVar36;
        uVar37 = *(undefined4 *)(iVar10 + 0xe);
        uVar34 = *(undefined4 *)(puVar17 + 5);
        uVar36 = *(undefined4 *)((int)puVar17 + 0x2c);
        *(undefined4 *)(puVar17 + 5) = *(undefined4 *)(iVar10 + 10);
        *(undefined4 *)((int)puVar17 + 0x2c) = uVar37;
        *(undefined4 *)(iVar10 + 10) = uVar34;
        *(undefined4 *)(iVar10 + 0xe) = uVar36;
        uVar37 = *(undefined4 *)(iVar16 + 6);
        uVar34 = *(undefined4 *)(puVar17 + 6);
        uVar36 = *(undefined4 *)((int)puVar17 + 0x34);
        *(undefined4 *)(puVar17 + 6) = *(undefined4 *)(iVar16 + 2);
        *(undefined4 *)((int)puVar17 + 0x34) = uVar37;
        *(undefined4 *)(iVar16 + 2) = uVar34;
        *(undefined4 *)(iVar16 + 6) = uVar36;
        uVar37 = *(undefined4 *)(iVar16 + 0xe);
        uVar34 = *(undefined4 *)(puVar17 + 7);
        uVar36 = *(undefined4 *)((int)puVar17 + 0x3c);
        *(undefined4 *)(puVar17 + 7) = *(undefined4 *)(iVar16 + 10);
        *(undefined4 *)((int)puVar17 + 0x3c) = uVar37;
        *(undefined4 *)(iVar16 + 10) = uVar34;
        *(undefined4 *)(iVar16 + 0xe) = uVar36;
      }
    }
    (**(code **)(param_1 + *(int *)(param_1 + 0xed8) * 4 + 0xfa8))(iVar21,iVar27);
    (**(code **)(param_1 + *(int *)(param_1 + 0xed8) * 4 + 0xfa8))(iVar31,iVar27);
    if ((uVar29 & 1) == 0) {
      iVar10 = *(int *)(param_1 + 0xeb0);
      (**(code **)(param_1 + *(int *)(param_1 + 0xedc) * 4 + 0xfd4))(iVar14,iVar15);
      if (*(char *)(param_1 + 0x1040) != '\0') {
        (**(code **)(param_1 + 0x288))
                  (param_1 + 0x65450,param_1 + 0x66050,
                   *(undefined4 *)(*(int *)(&DAT_0002af7c + param_1) + iVar10 * 0x40));
      }
      iVar10 = *(int *)(param_1 + 0x66c9c);
      if (iVar10 != 0) goto LAB_001370e8;
      goto joined_r0x00137654;
    }
    if ((uVar29 & 0x1000000) == 0) {
      pcVar24 = *(code **)(param_1 + 0x270);
      pcVar25 = *(code **)(param_1 + 0x268);
      local_78 = &DAT_00444e50;
      piVar33 = (int *)(param_1 + 0x1250);
      piVar35 = (int *)(param_1 + 0x65450);
      uVar26 = 0xc;
      uVar38 = 0;
      while( true ) {
        piVar33 = piVar33 + 1;
        uVar18 = (uint)*(char *)(uVar26 + param_1 + 0xf10);
        iVar10 = *piVar33 + iVar14;
        if ((uVar18 & 0xfffffffb) == 3) {
          if ((*(int *)(param_1 + 0x1030) << (uVar38 & 0xff)) << 0x10 < 0) {
            piVar12 = (int *)((8 - iVar15) + iVar10);
          }
          else {
            uVar3 = *(ushort *)(iVar10 + (3 - iVar15 / 2) * 2);
            uVar4 = (uint)uVar3;
            piVar12 = &local_30;
            uVar5 = CONCAT22(uVar3,uVar3) * 0x10000;
            local_30 = uVar4 * 0x10001;
            local_2c = (((uint)uVar3 + (uint)CARRY4(uVar4,uVar5)) * 0x10000 | uVar4 + uVar5 >> 0x10)
                       + (uint)CARRY4(uVar4,uVar4 * 0x10000);
          }
        }
        else {
          piVar12 = (int *)0x0;
        }
        (**(code **)(param_1 + uVar18 * 4 + 0xf3c))(iVar10,piVar12,iVar15);
        cVar2 = *(char *)(uVar26 + param_1 + 0x1040);
        if (cVar2 != '\0') {
          if ((cVar2 == '\x01') && (*piVar35 != 0)) {
            (*pcVar24)();
          }
          else {
            (*pcVar25)(iVar10,piVar35,iVar15);
          }
        }
        if ((int *)(param_1 + 0x65850) == piVar35 + 0x10) break;
        uVar38 = uVar38 + 1;
        piVar35 = piVar35 + 0x10;
        local_78 = local_78 + 1;
        uVar26 = (uint)*local_78;
      }
    }
    else {
      pcVar24 = *(code **)(param_1 + 0x274);
      piVar33 = (int *)(param_1 + 0x65450);
      pcVar25 = *(code **)(param_1 + 0x26c);
      uVar26 = 0xc;
      uVar38 = 0;
      while( true ) {
        cVar2 = *(char *)(uVar26 + param_1 + 0x1040);
        iVar10 = *(int *)(iVar22 + uVar38 * 4) + iVar14;
        (**(code **)(param_1 + *(char *)(uVar26 + param_1 + 0xf10) * 4 + 0xf78))
                  (iVar10,*(int *)(param_1 + 0x1028) << (uVar38 & 0xff) & 0x8000,
                   *(int *)(param_1 + 0x1030) << (uVar38 & 0xff) & 0x4000,iVar15);
        if (cVar2 != '\0') {
          if ((cVar2 == '\x01') && (*piVar33 != 0)) {
            (*pcVar24)(iVar10,piVar33,iVar15);
          }
          else {
            (*pcVar25)();
          }
        }
        piVar33 = piVar33 + 0x40;
        if (uVar38 + 4 == 0x10) break;
        uVar26 = (uint)(byte)(&DAT_00444e54)[uVar38];
        uVar38 = uVar38 + 4;
      }
    }
    iVar10 = *(int *)(param_1 + 0x66c9c);
    if (iVar10 != 0) {
LAB_001370e8:
      if (iVar10 == 2) {
        iVar10 = *(int *)(param_1 + 0xef8);
        iVar16 = *(int *)(param_1 + 0x66c70);
        bVar1 = (uint)*(ushort *)
                       (*(int *)(&DAT_0002afb0 + param_1) +
                       ((*(int *)(param_1 + 0x66c94) + -1) - *(int *)(param_1 + 0x66c8c)) * 2) ==
                *(uint *)(&DAT_0002afac + param_1);
      }
      else {
        iVar16 = *(int *)(param_1 + 0x66c70);
        bVar1 = 0 < iVar16;
        if ((int)(uint)(*(int *)(&DAT_0002afc4 + param_1) != 0) < *(int *)(param_1 + 0x66c74)) {
          iVar10 = 1;
        }
        else {
          iVar10 = 0;
        }
      }
      if (iVar10 != 0) {
        iVar10 = *(int *)(param_1 + 0x103c);
        iVar11 = iVar14 - (iVar15 + 2);
        iVar23 = iVar16 * 0x60 + -0x60 + iVar10;
        if (bVar1) {
          uVar34 = *(undefined4 *)(iVar23 + 0x10);
          uVar36 = *(undefined4 *)(iVar23 + 0x14);
          *(undefined8 *)(iVar23 + 0x10) = *(undefined8 *)(iVar11 + -0xe);
          *(undefined4 *)(iVar11 + -0xe) = uVar34;
          *(undefined4 *)(iVar11 + -10) = uVar36;
          uVar34 = *(undefined4 *)(iVar23 + 0x18);
          uVar36 = *(undefined4 *)(iVar23 + 0x1c);
          uVar37 = *(undefined4 *)(iVar11 + -2);
          *(undefined4 *)(iVar23 + 0x18) = *(undefined4 *)(iVar11 + -6);
          *(undefined4 *)(iVar23 + 0x1c) = uVar37;
          *(undefined4 *)(iVar11 + -6) = uVar34;
          *(undefined4 *)(iVar11 + -2) = uVar36;
        }
        puVar19 = (undefined4 *)(iVar16 * 0x60 + iVar10);
        uVar34 = puVar19[1];
        *(undefined4 *)(iVar11 + 2) = *puVar19;
        *(undefined4 *)(iVar11 + 6) = uVar34;
        uVar34 = puVar19[3];
        *(undefined4 *)(iVar11 + 10) = puVar19[2];
        *(undefined4 *)(iVar11 + 0xe) = uVar34;
        uVar37 = *(undefined4 *)(iVar11 + 0x16);
        uVar34 = puVar19[4];
        uVar36 = puVar19[5];
        puVar19[4] = *(undefined4 *)(iVar11 + 0x12);
        puVar19[5] = uVar37;
        *(undefined4 *)(iVar11 + 0x12) = uVar34;
        *(undefined4 *)(iVar11 + 0x16) = uVar36;
        uVar34 = puVar19[6];
        uVar36 = puVar19[7];
        uVar37 = *(undefined4 *)(iVar11 + 0x1e);
        puVar19[6] = *(undefined4 *)(iVar11 + 0x1a);
        puVar19[7] = uVar37;
        *(undefined4 *)(iVar11 + 0x1a) = uVar34;
        *(undefined4 *)(iVar11 + 0x1e) = uVar36;
        iVar10 = *(int *)(param_1 + 0x66c70) + 1;
        if (iVar10 < *(int *)(param_1 + 0x66c88)) {
          puVar17 = (undefined8 *)(iVar10 * 0x60 + *(int *)(param_1 + 0x103c));
          uVar34 = *(undefined4 *)puVar17;
          uVar36 = *(undefined4 *)((int)puVar17 + 4);
          *puVar17 = *(undefined8 *)(iVar11 + 0x22);
          *(undefined4 *)(iVar11 + 0x22) = uVar34;
          *(undefined4 *)(iVar11 + 0x26) = uVar36;
          uVar37 = *(undefined4 *)(iVar11 + 0x2e);
          iVar10 = *(int *)(param_1 + 0x103c) + *(int *)(param_1 + 0x66c70) * 0x60 + 0x60;
          uVar34 = *(undefined4 *)(iVar10 + 8);
          uVar36 = *(undefined4 *)(iVar10 + 0xc);
          *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar11 + 0x2a);
          *(undefined4 *)(iVar10 + 0xc) = uVar37;
          *(undefined4 *)(iVar11 + 0x2a) = uVar34;
          *(undefined4 *)(iVar11 + 0x2e) = uVar36;
        }
        iVar10 = iVar21 - (iVar27 + 2);
        iVar16 = iVar31 - (iVar27 + 2);
        if (bVar1) {
          uVar34 = *(undefined4 *)(iVar23 + 0x20);
          uVar36 = *(undefined4 *)(iVar23 + 0x24);
          *(undefined8 *)(iVar23 + 0x20) = *(undefined8 *)(iVar10 + -0xe);
          *(undefined4 *)(iVar10 + -0xe) = uVar34;
          *(undefined4 *)(iVar10 + -10) = uVar36;
          uVar34 = *(undefined4 *)(iVar23 + 0x28);
          uVar36 = *(undefined4 *)(iVar23 + 0x2c);
          *(undefined8 *)(iVar23 + 0x28) = *(undefined8 *)(iVar10 + -6);
          *(undefined4 *)(iVar10 + -6) = uVar34;
          *(undefined4 *)(iVar10 + -2) = uVar36;
          uVar34 = *(undefined4 *)(iVar23 + 0x30);
          uVar36 = *(undefined4 *)(iVar23 + 0x34);
          uVar37 = *(undefined4 *)(iVar16 + -10);
          *(undefined4 *)(iVar23 + 0x30) = *(undefined4 *)(iVar16 + -0xe);
          *(undefined4 *)(iVar23 + 0x34) = uVar37;
          *(undefined4 *)(iVar16 + -0xe) = uVar34;
          *(undefined4 *)(iVar16 + -10) = uVar36;
          uVar37 = *(undefined4 *)(iVar16 + -2);
          uVar34 = *(undefined4 *)(iVar23 + 0x38);
          uVar36 = *(undefined4 *)(iVar23 + 0x3c);
          *(undefined4 *)(iVar23 + 0x38) = *(undefined4 *)(iVar16 + -6);
          *(undefined4 *)(iVar23 + 0x3c) = uVar37;
          *(undefined4 *)(iVar16 + -6) = uVar34;
          *(undefined4 *)(iVar16 + -2) = uVar36;
        }
        uVar34 = puVar19[8];
        uVar36 = puVar19[9];
        uVar37 = *(undefined4 *)(iVar10 + 6);
        puVar19[8] = *(undefined4 *)(iVar10 + 2);
        puVar19[9] = uVar37;
        *(undefined4 *)(iVar10 + 2) = uVar34;
        *(undefined4 *)(iVar10 + 6) = uVar36;
        uVar37 = *(undefined4 *)(iVar10 + 0xe);
        uVar34 = puVar19[10];
        uVar36 = puVar19[0xb];
        puVar19[10] = *(undefined4 *)(iVar10 + 10);
        puVar19[0xb] = uVar37;
        *(undefined4 *)(iVar10 + 10) = uVar34;
        *(undefined4 *)(iVar10 + 0xe) = uVar36;
        uVar37 = *(undefined4 *)(iVar16 + 6);
        uVar34 = puVar19[0xc];
        uVar36 = puVar19[0xd];
        puVar19[0xc] = *(undefined4 *)(iVar16 + 2);
        puVar19[0xd] = uVar37;
        *(undefined4 *)(iVar16 + 2) = uVar34;
        *(undefined4 *)(iVar16 + 6) = uVar36;
        uVar37 = *(undefined4 *)(iVar16 + 0xe);
        uVar34 = puVar19[0xe];
        uVar36 = puVar19[0xf];
        puVar19[0xe] = *(undefined4 *)(iVar16 + 10);
        puVar19[0xf] = uVar37;
        *(undefined4 *)(iVar16 + 10) = uVar34;
        *(undefined4 *)(iVar16 + 0xe) = uVar36;
      }
      goto joined_r0x00137294;
    }
  }
  uVar38 = *(uint *)(param_1 + 0x66944);
LAB_0013755a:
  if ((uVar38 & 0x30) != 0) {
    if (iVar30 == 2) {
      iVar14 = *(int *)(param_1 + 0xe8c) + 3;
      iVar15 = *(int *)(param_1 + 0xe90) + 3;
    }
    else {
      iVar14 = *(int *)(param_1 + 0xe8c);
      iVar15 = *(int *)(param_1 + 0xe90);
    }
    local_30 = iVar21;
    local_2c = iVar31;
    if (*(char *)(param_1 + 0x1068) != '\0') {
      if (uVar20 == 0) {
        iVar21 = 4;
      }
      else {
        iVar21 = 1;
      }
      (**(code **)(param_1 + 0x28c))
                (param_1 + 0x65850,
                 *(undefined4 *)(*(int *)(param_1 + (iVar21 + 0xabde) * 4 + 4) + iVar14 * 0x40));
    }
    if (*(char *)(param_1 + 0x1090) != '\0') {
      if (uVar20 == 0) {
        iVar14 = 5;
      }
      else {
        iVar14 = 2;
      }
      (**(code **)(param_1 + 0x28c))
                (&DAT_00065c50 + param_1,
                 *(undefined4 *)(*(int *)(param_1 + (iVar14 + 0xabde) * 4 + 4) + iVar15 * 0x40));
    }
    (**(code **)(param_1 + 0x280))(&local_30,iVar22,param_1 + 0x65450,iVar27,param_1 + 0x1040);
  }
  return;
}
