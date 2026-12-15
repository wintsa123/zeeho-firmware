// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00130d3c、FUN_00129f4c、FUN_00128f58，操作全局量 DAT_00030708、DAT_00030704，根据条件分支处理，包含循环遍历。
// 名称：FUN_00138008
// 地址：0x138008
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00138008(int param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  code *pcVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  undefined4 uVar29;
  byte *pbVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  short *psVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  ushort *local_60;
  int local_50;
  int local_48;
  int local_30;
  int local_2c;

  piVar6 = (int *)(param_1 + 0x13e0);
  uVar26 = *(uint *)(param_1 + 0x66c70);
  iVar7 = *(int *)(param_1 + 0xea0);
  iVar21 = *(int *)(param_1 + 0x66c94);
  iVar33 = (0x10 >> (*(uint *)(param_1 + 0xeac) & 0xff)) *
           *(int *)(param_1 + 0xea4) * *(int *)(param_1 + 0x66c74) + uVar26 * 8;
  iVar14 = *(int *)(param_1 + 0x610) + (*(int *)(param_1 + 0x66c74) * iVar7 + uVar26) * 0x10;
  uVar27 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar21 * 4);
  iVar24 = *(int *)(param_1 + 0x614) + iVar33;
  iVar33 = *(int *)(param_1 + 0x618) + iVar33;
  iVar28 = *(int *)(param_1 + 0x13f8);
  (**(code **)(param_1 + 0x210))(iVar14 + iVar7 * (uVar26 & 3) * 4 + 0x40,iVar7,4);
  iVar7 = param_1 + 0x1254;
  (**(code **)(param_1 + 0x210))
            (*(int *)(param_1 + 0xea4) * (*(uint *)(param_1 + 0x66c70) & 7) + iVar24 + 0x40,
             iVar33 - iVar24,2);
  *(char *)(*(int *)(&DAT_00030708 + param_1) + iVar21) =
       (char)*(undefined4 *)(&DAT_00030704 + param_1);
  uVar26 = *(uint *)(param_1 + 0xea4);
  iVar21 = *(int *)(param_1 + 0xea0);
  *piVar6 = iVar21;
  *(uint *)(param_1 + 0x13e4) = uVar26;
  uVar15 = uVar27 & 7;
  if (uVar15 == 0) {
    iVar16 = param_1 + 0x224;
    iVar22 = param_1 + 0x214;
    iVar17 = *(int *)(&DAT_0008963c + param_1);
    iVar8 = *(int *)(*(int *)(param_1 + 4) + 0x330);
    if (iVar28 == 2) {
      iVar20 = *(int *)(&DAT_00089640 + param_1);
      uVar23 = *(uint *)(*(int *)(param_1 + 0xc18) + *(int *)(param_1 + 0x66c94) * 4);
      if (iVar8 << 0x1f < 0) {
        FUN_00130d3c(param_1);
      }
      iVar8 = (int)*(char *)(param_1 + 0x120c);
      if (-1 < iVar8) {
        iVar37 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x10f2) >> 2);
        iVar31 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x10f0) >> 2) + 8;
        iVar12 = param_1 + iVar8 * 0x878;
        (**(code **)(param_1 + 0x210))
                  (*piVar6 * (iVar37 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) + iVar31 + 0x40 +
                   *(int *)(&DAT_00030710 + param_1 + iVar8 * 0x878),
                   *(undefined4 *)(param_1 + 0xea0),4);
        iVar8 = *(int *)(&DAT_00030710 + iVar12 + 4);
        (**(code **)(param_1 + 0x210))
                  (iVar8 + *(int *)(param_1 + 0xea4) *
                           ((*(uint *)(param_1 + 0x66c70) & 7) + (iVar37 >> 1)) +
                           (iVar31 >> 1) + 0x40,*(int *)(&DAT_00030710 + iVar12 + 8) - iVar8,2);
      }
      if ((uVar23 & 8) == 0) {
        if ((uVar23 & 0x10) == 0) {
          if ((uVar23 & 0x20) == 0) {
            iVar8 = iVar20 + 0x80;
            uVar23 = 0;
            local_60 = (ushort *)(&DAT_0002afd8 + param_1);
            do {
              local_48 = param_1 + 0x21c;
              local_50 = iVar17 + 0x80;
              uVar32 = uVar23 * 2;
              uVar39 = uVar32 & 4;
              uVar38 = uVar23 & 4;
              uVar3 = *local_60;
              uVar40 = (uint)uVar3;
              if ((uVar3 & 8) == 0) {
                if ((uVar3 & 0x10) == 0) {
                  if ((uVar3 & 0x20) == 0) {
                    uVar25 = uVar40 & 0x20;
                    do {
                      local_48 = param_1 + 0x21c;
                      local_50 = iVar17 + 0x80;
                      uVar13 = uVar25 & 1;
                      uVar11 = uVar25 & 2;
                      iVar16 = uVar25 + uVar32;
                      uVar25 = uVar25 + 1;
                      FUN_00129f4c(param_1,iVar16,1,4,uVar40 & 0x20,iVar14,iVar24,iVar33,
                                   uVar39 + uVar13 * 2,uVar11 | uVar38,local_50,
                                   *(undefined4 *)(param_1 + 0x2a4),iVar8,
                                   *(undefined4 *)(param_1 + 0x2b4),local_48,param_1 + 0x22c,
                                   uVar40 & 0x1000,uVar40 & 0x4000);
                    } while (uVar25 != 4);
                  }
                  else {
                    FUN_00129f4c(param_1,uVar32,uVar40 & 0x10,8,*piVar6 << 2,iVar14,iVar24,iVar33,
                                 uVar39,uVar38,local_50,*(undefined4 *)(param_1 + 0x2a4),iVar8,
                                 *(undefined4 *)(param_1 + 0x2b4),local_48,param_1 + 0x22c,
                                 uVar40 & 0x1000,uVar40 & 0x4000);
                    FUN_00129f4c(param_1,uVar32 + 1,uVar40 & 0x10,8,*piVar6 << 2,iVar14,iVar24,
                                 iVar33,uVar39 + 2,uVar38,local_50,*(undefined4 *)(param_1 + 0x2a4),
                                 iVar8,*(undefined4 *)(param_1 + 0x2b4),local_48,param_1 + 0x22c,
                                 uVar40 & 0x1000,uVar40 & 0x4000);
                  }
                }
                else {
                  FUN_00129f4c(param_1,uVar32,uVar40 & 8,4,4,iVar14,iVar24,iVar33,uVar39,uVar38,
                               local_50,*(undefined4 *)(param_1 + 0x2a0),iVar8,
                               *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                               uVar40 & 0x1000,uVar40 & 0x4000);
                  FUN_00129f4c(param_1,uVar32 + 2,uVar40 & 8,4,4,iVar14,iVar24,iVar33,uVar39,
                               uVar38 + 2,local_50,*(undefined4 *)(param_1 + 0x2a0),iVar8,
                               *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                               uVar40 & 0x1000,uVar40 & 0x4000);
                }
              }
              else {
                FUN_00129f4c(param_1,uVar32,1,8,0,iVar14,iVar24,iVar33,uVar39,uVar38,iVar17 + 0x40,
                             *(undefined4 *)(param_1 + 0x2a0),iVar20 + 0x40,
                             *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                             uVar40 & 0x1000,uVar40 & 0x4000);
              }
              uVar23 = uVar23 + 2;
              local_60 = local_60 + 1;
            } while (uVar23 != 8);
          }
          else {
            FUN_00129f4c(param_1,0,0,0x10,*piVar6 << 3,iVar14,iVar24,iVar33,0,0,iVar17 + 0x40,
                         *(undefined4 *)(param_1 + 0x2a0),iVar20 + 0x40,
                         *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                         uVar23 & 0x1000,uVar23 & 0x4000);
            FUN_00129f4c(param_1,4,0,0x10,*piVar6 << 3,iVar14,iVar24,iVar33,4,0,iVar17 + 0x40,
                         *(undefined4 *)(param_1 + 0x2a0),iVar20 + 0x40,
                         *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                         uVar23 & 0x2000,uVar23 & 0x8000);
          }
        }
        else {
          FUN_00129f4c(param_1,0,0,8,8,iVar14,iVar24,iVar33,0,0,iVar17 + 0x40,
                       *(undefined4 *)(param_1 + 0x29c),iVar20 + 0x40,
                       *(undefined4 *)(param_1 + 0x2ac),iVar22,iVar16,uVar23 & 0x1000,
                       uVar23 & 0x4000);
          FUN_00129f4c(param_1,8,0,8,8,iVar14,iVar24,iVar33,0,4,iVar17 + 0x40,
                       *(undefined4 *)(param_1 + 0x29c),iVar20 + 0x40,
                       *(undefined4 *)(param_1 + 0x2ac),iVar22,iVar16,uVar23 & 0x2000,
                       uVar23 & 0x8000);
        }
      }
      else {
        FUN_00129f4c(param_1,0,1,0x10,0,iVar14,iVar24,iVar33,0,0,iVar17,
                     *(undefined4 *)(param_1 + 0x29c),iVar20,*(undefined4 *)(param_1 + 0x2ac),iVar22
                     ,iVar16,uVar23 & 0x1000,uVar23 & 0x4000);
      }
    }
    else {
      iVar20 = *(int *)(&DAT_00089640 + param_1);
      uVar23 = *(uint *)(*(int *)(param_1 + 0xc18) + *(int *)(param_1 + 0x66c94) * 4);
      if (iVar8 << 0x1f < 0) {
        FUN_00130d3c(param_1);
      }
      iVar8 = (int)*(char *)(param_1 + 0x120c);
      if (-1 < iVar8) {
        iVar37 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x10f2) >> 2);
        iVar31 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x10f0) >> 2) + 8;
        iVar12 = param_1 + iVar8 * 0x878;
        (**(code **)(param_1 + 0x210))
                  (*piVar6 * (iVar37 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) + iVar31 + 0x40 +
                   *(int *)(&DAT_00030710 + param_1 + iVar8 * 0x878),
                   *(undefined4 *)(param_1 + 0xea0),4);
        iVar8 = *(int *)(&DAT_00030710 + iVar12 + 4);
        (**(code **)(param_1 + 0x210))
                  (*(int *)(param_1 + 0xea4) * ((*(uint *)(param_1 + 0x66c70) & 7) + (iVar37 >> 1))
                   + (iVar31 >> 1) + 0x40 + iVar8,*(int *)(&DAT_00030710 + iVar12 + 8) - iVar8,2);
      }
      if ((uVar23 & 8) == 0) {
        if ((uVar23 & 0x10) == 0) {
          if ((uVar23 & 0x20) == 0) {
            iVar8 = iVar17 + 0x80;
            iVar16 = iVar20 + 0x80;
            iVar22 = param_1 + 0x21c;
            uVar23 = 0;
            local_60 = (ushort *)(&DAT_0002afd8 + param_1);
            do {
              uVar32 = uVar23 * 2;
              uVar39 = uVar32 & 4;
              uVar38 = uVar23 & 4;
              uVar3 = *local_60;
              uVar40 = (uint)uVar3;
              if ((uVar3 & 8) == 0) {
                if ((uVar3 & 0x10) == 0) {
                  if ((uVar3 & 0x20) == 0) {
                    uVar25 = uVar40 & 0x20;
                    do {
                      uVar13 = uVar25 & 1;
                      uVar11 = uVar25 & 2;
                      iVar12 = uVar25 + uVar32;
                      uVar25 = uVar25 + 1;
                      FUN_00128f58(param_1,iVar12,1,4,uVar40 & 0x20,iVar14,iVar24,iVar33,
                                   uVar39 + uVar13 * 2,uVar11 | uVar38,iVar8,
                                   *(undefined4 *)(param_1 + 0x2a4),iVar16,
                                   *(undefined4 *)(param_1 + 0x2b4),iVar22,param_1 + 0x22c,
                                   uVar40 & 0x1000,uVar40 & 0x4000);
                    } while (uVar25 != 4);
                  }
                  else {
                    FUN_00128f58(param_1,uVar32,uVar40 & 0x10,8,*piVar6 << 2,iVar14,iVar24,iVar33,
                                 uVar39,uVar38,iVar8,*(undefined4 *)(param_1 + 0x2a4),iVar16,
                                 *(undefined4 *)(param_1 + 0x2b4),iVar22,param_1 + 0x22c,
                                 uVar40 & 0x1000,uVar40 & 0x4000);
                    FUN_00128f58(param_1,uVar32 + 1,uVar40 & 0x10,8,*piVar6 << 2,iVar14,iVar24,
                                 iVar33,uVar39 + 2,uVar38,iVar8,*(undefined4 *)(param_1 + 0x2a4),
                                 iVar16,*(undefined4 *)(param_1 + 0x2b4),iVar22,param_1 + 0x22c,
                                 uVar40 & 0x1000,uVar40 & 0x4000);
                  }
                }
                else {
                  FUN_00128f58(param_1,uVar32,uVar40 & 8,4,4,iVar14,iVar24,iVar33,uVar39,uVar38,
                               iVar8,*(undefined4 *)(param_1 + 0x2a0),iVar16,
                               *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                               uVar40 & 0x1000,uVar40 & 0x4000);
                  FUN_00128f58(param_1,uVar32 + 2,uVar40 & 8,4,4,iVar14,iVar24,iVar33,uVar39,
                               uVar38 + 2,iVar8,*(undefined4 *)(param_1 + 0x2a0),iVar16,
                               *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                               uVar40 & 0x1000,uVar40 & 0x4000);
                }
              }
              else {
                FUN_00128f58(param_1,uVar32,1,8,0,iVar14,iVar24,iVar33,uVar39,uVar38,iVar17 + 0x40,
                             *(undefined4 *)(param_1 + 0x2a0),iVar20 + 0x40,
                             *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                             uVar40 & 0x1000,uVar40 & 0x4000);
              }
              uVar23 = uVar23 + 2;
              local_60 = local_60 + 1;
            } while (uVar23 != 8);
          }
          else {
            FUN_00128f58(param_1,0,0,0x10,*piVar6 << 3,iVar14,iVar24,iVar33,0,0,iVar17 + 0x40,
                         *(undefined4 *)(param_1 + 0x2a0),iVar20 + 0x40,
                         *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                         uVar23 & 0x1000,uVar23 & 0x4000);
            FUN_00128f58(param_1,4,0,0x10,*piVar6 << 3,iVar14,iVar24,iVar33,4,0,iVar17 + 0x40,
                         *(undefined4 *)(param_1 + 0x2a0),iVar20 + 0x40,
                         *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                         uVar23 & 0x2000,uVar23 & 0x8000);
          }
        }
        else {
          FUN_00128f58(param_1,0,0,8,8,iVar14,iVar24,iVar33,0,0,iVar17 + 0x40,
                       *(undefined4 *)(param_1 + 0x29c),iVar20 + 0x40,
                       *(undefined4 *)(param_1 + 0x2ac),iVar22,iVar16,uVar23 & 0x1000,
                       uVar23 & 0x4000);
          FUN_00128f58(param_1,8,0,8,8,iVar14,iVar24,iVar33,0,4,iVar17 + 0x40,
                       *(undefined4 *)(param_1 + 0x29c),iVar20 + 0x40,
                       *(undefined4 *)(param_1 + 0x2ac),iVar22,iVar16,uVar23 & 0x2000,
                       uVar23 & 0x8000);
        }
      }
      else {
        FUN_00128f58(param_1,0,1,0x10,0,iVar14,iVar24,iVar33,0,0,iVar17,
                     *(undefined4 *)(param_1 + 0x29c),iVar20,*(undefined4 *)(param_1 + 0x2ac),iVar22
                     ,iVar16,uVar23 & 0x1000,uVar23 & 0x4000);
      }
    }
    iVar8 = (int)*(char *)(param_1 + 0x1234);
    if (iVar8 < 0) goto LAB_00138406;
    iVar22 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x1192) >> 2);
    iVar17 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x1190) >> 2) + 8;
    iVar16 = param_1 + iVar8 * 0x878;
    (**(code **)(param_1 + 0x210))
              (*piVar6 * (iVar22 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) + iVar17 + 0x40 +
               *(int *)(&DAT_00049d90 + param_1 + iVar8 * 0x878),*(undefined4 *)(param_1 + 0xea0),4)
    ;
    iVar8 = *(int *)(&DAT_00049d90 + iVar16 + 4);
    (**(code **)(param_1 + 0x210))
              (iVar8 + *(int *)(param_1 + 0xea4) *
                       ((*(uint *)(param_1 + 0x66c70) & 7) + (iVar22 >> 1)) + (iVar17 >> 1) + 0x40,
               *(int *)(&DAT_00049d90 + iVar16 + 8) - iVar8,2);
    if ((uVar27 & 1) == 0) goto joined_r0x00138696;
  }
  else {
    if (*(int *)(param_1 + 0x66c9c) != 0) {
      if (*(int *)(param_1 + 0x66c9c) == 2) {
        iVar16 = *(int *)(param_1 + 0xef8);
        iVar8 = *(int *)(param_1 + 0x66c70);
        bVar1 = (uint)*(ushort *)
                       (*(int *)(&DAT_0002afb0 + param_1) +
                       ((*(int *)(param_1 + 0x66c94) + -1) - *(int *)(param_1 + 0x66c8c)) * 2) ==
                *(uint *)(&DAT_0002afac + param_1);
      }
      else {
        iVar8 = *(int *)(param_1 + 0x66c70);
        bVar1 = 0 < iVar8;
        if ((int)(uint)(*(int *)(&DAT_0002afc4 + param_1) != 0) < *(int *)(param_1 + 0x66c74)) {
          iVar16 = 1;
        }
        else {
          iVar16 = 0;
        }
      }
      if (iVar16 != 0) {
        iVar17 = *(int *)(param_1 + 0x103c);
        iVar16 = iVar14 - (iVar21 + 1);
        iVar22 = iVar8 * 0x60 + -0x60 + iVar17;
        if (bVar1) {
          uVar29 = *(undefined4 *)(iVar22 + 8);
          uVar34 = *(undefined4 *)(iVar22 + 0xc);
          *(undefined8 *)(iVar22 + 8) = *(undefined8 *)(iVar16 + -7);
          *(undefined4 *)(iVar16 + -7) = uVar29;
          *(undefined4 *)(iVar16 + -3) = uVar34;
        }
        puVar18 = (undefined8 *)(iVar17 + iVar8 * 0x60);
        uVar29 = *(undefined4 *)puVar18;
        uVar34 = *(undefined4 *)((int)puVar18 + 4);
        *puVar18 = *(undefined8 *)(iVar16 + 1);
        *(undefined4 *)(iVar16 + 1) = uVar29;
        *(undefined4 *)(iVar16 + 5) = uVar34;
        uVar29 = *(undefined4 *)(puVar18 + 1);
        uVar34 = *(undefined4 *)((int)puVar18 + 0xc);
        puVar18[1] = *(undefined8 *)(iVar16 + 9);
        *(undefined4 *)(iVar16 + 9) = uVar29;
        *(undefined4 *)(iVar16 + 0xd) = uVar34;
        iVar8 = *(int *)(param_1 + 0x66c70) + 1;
        if (iVar8 < *(int *)(param_1 + 0x66c88)) {
          puVar9 = (undefined8 *)(iVar8 * 0x60 + *(int *)(param_1 + 0x103c));
          uVar29 = *(undefined4 *)puVar9;
          uVar34 = *(undefined4 *)((int)puVar9 + 4);
          *puVar9 = *(undefined8 *)(iVar16 + 0x11);
          *(undefined4 *)(iVar16 + 0x11) = uVar29;
          *(undefined4 *)(iVar16 + 0x15) = uVar34;
        }
        iVar8 = iVar24 + ~uVar26;
        iVar16 = ~uVar26 + iVar33;
        if (bVar1) {
          uVar29 = *(undefined4 *)(iVar22 + 0x10);
          uVar34 = *(undefined4 *)(iVar22 + 0x14);
          *(undefined8 *)(iVar22 + 0x10) = *(undefined8 *)(iVar8 + -7);
          *(undefined4 *)(iVar8 + -7) = uVar29;
          *(undefined4 *)(iVar8 + -3) = uVar34;
          uVar29 = *(undefined4 *)(iVar22 + 0x18);
          uVar34 = *(undefined4 *)(iVar22 + 0x1c);
          *(undefined8 *)(iVar22 + 0x18) = *(undefined8 *)(iVar16 + -7);
          *(undefined4 *)(iVar16 + -7) = uVar29;
          *(undefined4 *)(iVar16 + -3) = uVar34;
        }
        uVar29 = *(undefined4 *)(puVar18 + 2);
        uVar34 = *(undefined4 *)((int)puVar18 + 0x14);
        uVar35 = *(undefined4 *)(iVar8 + 5);
        *(undefined4 *)(puVar18 + 2) = *(undefined4 *)(iVar8 + 1);
        *(undefined4 *)((int)puVar18 + 0x14) = uVar35;
        *(undefined4 *)(iVar8 + 1) = uVar29;
        *(undefined4 *)(iVar8 + 5) = uVar34;
        uVar35 = *(undefined4 *)(iVar16 + 5);
        uVar29 = *(undefined4 *)(puVar18 + 3);
        uVar34 = *(undefined4 *)((int)puVar18 + 0x1c);
        *(undefined4 *)(puVar18 + 3) = *(undefined4 *)(iVar16 + 1);
        *(undefined4 *)((int)puVar18 + 0x1c) = uVar35;
        *(undefined4 *)(iVar16 + 1) = uVar29;
        *(undefined4 *)(iVar16 + 5) = uVar34;
      }
    }
    (**(code **)(param_1 + *(int *)(param_1 + 0xed8) * 4 + 0xfa8))(iVar24,uVar26);
    (**(code **)(param_1 + *(int *)(param_1 + 0xed8) * 4 + 0xfa8))(iVar33,uVar26);
    if ((uVar27 & 1) == 0) {
      iVar8 = *(int *)(param_1 + 0xeb0);
      (**(code **)(param_1 + *(int *)(param_1 + 0xedc) * 4 + 0xfd4))(iVar14,iVar21);
      if (*(char *)(param_1 + 0x1040) != '\0') {
        (**(code **)(param_1 + 0x288))
                  (param_1 + 0x65450,param_1 + 0x66050,
                   *(undefined4 *)(*(int *)(&DAT_0002af7c + param_1) + iVar8 * 0x40));
      }
      iVar8 = *(int *)(param_1 + 0x66c9c);
      if (iVar8 != 0) goto LAB_00138302;
    }
    else {
      if ((int)(uVar27 << 7) < 0) {
        pcVar4 = *(code **)(param_1 + 0x274);
        psVar36 = (short *)(param_1 + 0x65450);
        pcVar5 = *(code **)(param_1 + 0x26c);
        uVar40 = 0xc;
        uVar23 = 0;
        while( true ) {
          cVar2 = *(char *)(uVar40 + param_1 + 0x1040);
          iVar8 = *(int *)(iVar7 + uVar23 * 4) + iVar14;
          (**(code **)(param_1 + *(char *)(uVar40 + param_1 + 0xf10) * 4 + 0xf78))
                    (iVar8,*(int *)(param_1 + 0x1028) << (uVar23 & 0xff) & 0x8000,
                     *(int *)(param_1 + 0x1030) << (uVar23 & 0xff) & 0x4000,iVar21);
          if (cVar2 != '\0') {
            if ((cVar2 == '\x01') && (*psVar36 != 0)) {
              (*pcVar4)(iVar8,psVar36,iVar21);
            }
            else {
              (*pcVar5)();
            }
          }
          psVar36 = psVar36 + 0x40;
          if (uVar23 + 4 == 0x10) break;
          uVar40 = (uint)(byte)(&DAT_00444e54)[uVar23];
          uVar23 = uVar23 + 4;
        }
      }
      else {
        pcVar4 = *(code **)(param_1 + 0x270);
        pcVar5 = *(code **)(param_1 + 0x268);
        piVar6 = (int *)(param_1 + 0x1250);
        psVar36 = (short *)(param_1 + 0x65450);
        pbVar30 = &DAT_00444e50;
        uVar23 = 0xc;
        while( true ) {
          piVar6 = piVar6 + 1;
          uVar40 = (uint)*(char *)(uVar23 + param_1 + 0xf10);
          iVar8 = iVar14 + *piVar6;
          if ((uVar40 & 0xfffffffb) == 3) {
            piVar10 = &local_30;
            if ((*(int *)(param_1 + 0x1030) << ((uint)(pbVar30 + -0x444e50) & 0xff)) << 0x10 < 0) {
              piVar10 = (int *)((4 - iVar21) + iVar8);
            }
            else {
              local_30 = (uint)*(byte *)(iVar8 + (3 - iVar21)) * 0x1010101;
            }
          }
          else {
            piVar10 = (int *)0x0;
          }
          (**(code **)(param_1 + uVar40 * 4 + 0xf3c))(iVar8,piVar10,iVar21);
          cVar2 = *(char *)(uVar23 + param_1 + 0x1040);
          if (cVar2 != '\0') {
            if ((cVar2 == '\x01') && (*psVar36 != 0)) {
              (*pcVar4)();
            }
            else {
              (*pcVar5)(iVar8,psVar36,iVar21);
            }
          }
          if ((int *)(param_1 + 0x1290) == piVar6) break;
          psVar36 = psVar36 + 0x10;
          pbVar30 = pbVar30 + 1;
          uVar23 = (uint)*pbVar30;
        }
      }
      iVar8 = *(int *)(param_1 + 0x66c9c);
      if (iVar8 == 0) goto LAB_0013840e;
LAB_00138302:
      if (iVar8 == 2) {
        iVar16 = *(int *)(param_1 + 0xef8);
        iVar8 = *(int *)(param_1 + 0x66c70);
        bVar1 = (uint)*(ushort *)
                       (*(int *)(&DAT_0002afb0 + param_1) +
                       ((*(int *)(param_1 + 0x66c94) + -1) - *(int *)(param_1 + 0x66c8c)) * 2) ==
                *(uint *)(&DAT_0002afac + param_1);
      }
      else {
        iVar8 = *(int *)(param_1 + 0x66c70);
        bVar1 = 0 < iVar8;
        if ((int)(uint)(*(int *)(&DAT_0002afc4 + param_1) != 0) < *(int *)(param_1 + 0x66c74)) {
          iVar16 = 1;
        }
        else {
          iVar16 = 0;
        }
      }
      if (iVar16 != 0) {
        iVar17 = *(int *)(param_1 + 0x103c);
        iVar16 = iVar14 - (iVar21 + 1);
        iVar22 = iVar8 * 0x60 + -0x60 + iVar17;
        if (bVar1) {
          uVar29 = *(undefined4 *)(iVar22 + 8);
          uVar34 = *(undefined4 *)(iVar22 + 0xc);
          *(undefined8 *)(iVar22 + 8) = *(undefined8 *)(iVar16 + -7);
          *(undefined4 *)(iVar16 + -7) = uVar29;
          *(undefined4 *)(iVar16 + -3) = uVar34;
        }
        puVar19 = (undefined4 *)(iVar17 + iVar8 * 0x60);
        uVar29 = puVar19[1];
        *(undefined4 *)(iVar16 + 1) = *puVar19;
        *(undefined4 *)(iVar16 + 5) = uVar29;
        uVar29 = puVar19[2];
        uVar34 = puVar19[3];
        *(undefined8 *)(puVar19 + 2) = *(undefined8 *)(iVar16 + 9);
        *(undefined4 *)(iVar16 + 9) = uVar29;
        *(undefined4 *)(iVar16 + 0xd) = uVar34;
        iVar8 = *(int *)(param_1 + 0x66c70) + 1;
        if (iVar8 < *(int *)(param_1 + 0x66c88)) {
          puVar18 = (undefined8 *)(iVar8 * 0x60 + *(int *)(param_1 + 0x103c));
          uVar29 = *(undefined4 *)puVar18;
          uVar34 = *(undefined4 *)((int)puVar18 + 4);
          *puVar18 = *(undefined8 *)(iVar16 + 0x11);
          *(undefined4 *)(iVar16 + 0x11) = uVar29;
          *(undefined4 *)(iVar16 + 0x15) = uVar34;
        }
        iVar8 = iVar24 + ~uVar26;
        iVar16 = ~uVar26 + iVar33;
        if (bVar1) {
          uVar29 = *(undefined4 *)(iVar22 + 0x10);
          uVar34 = *(undefined4 *)(iVar22 + 0x14);
          *(undefined8 *)(iVar22 + 0x10) = *(undefined8 *)(iVar8 + -7);
          *(undefined4 *)(iVar8 + -7) = uVar29;
          *(undefined4 *)(iVar8 + -3) = uVar34;
          uVar29 = *(undefined4 *)(iVar22 + 0x18);
          uVar34 = *(undefined4 *)(iVar22 + 0x1c);
          *(undefined8 *)(iVar22 + 0x18) = *(undefined8 *)(iVar16 + -7);
          *(undefined4 *)(iVar16 + -7) = uVar29;
          *(undefined4 *)(iVar16 + -3) = uVar34;
        }
        uVar29 = puVar19[4];
        uVar34 = puVar19[5];
        uVar35 = *(undefined4 *)(iVar8 + 5);
        puVar19[4] = *(undefined4 *)(iVar8 + 1);
        puVar19[5] = uVar35;
        *(undefined4 *)(iVar8 + 1) = uVar29;
        *(undefined4 *)(iVar8 + 5) = uVar34;
        uVar35 = *(undefined4 *)(iVar16 + 5);
        uVar29 = puVar19[6];
        uVar34 = puVar19[7];
        puVar19[6] = *(undefined4 *)(iVar16 + 1);
        puVar19[7] = uVar35;
        *(undefined4 *)(iVar16 + 1) = uVar29;
        *(undefined4 *)(iVar16 + 5) = uVar34;
      }
LAB_00138406:
      local_60 = (ushort *)(uVar27 & 1);
      if (local_60 != (ushort *)0x0) goto LAB_0013840e;
    }
joined_r0x00138696:
    if ((int)(uVar27 << 0x1e) < 0) {
      (**(code **)(param_1 + 0x284))(iVar14,iVar7,param_1 + 0x65450,iVar21,param_1 + 0x1040);
      uVar23 = *(uint *)(param_1 + 0x66944);
      goto LAB_001386b8;
    }
    uVar23 = *(uint *)(param_1 + 0x66944);
    if ((uVar23 & 0xf) == 0) goto LAB_001386b8;
    if ((uVar27 & 0x1000000) != 0) {
      (**(code **)(param_1 + 0x27c))(iVar14,iVar7,param_1 + 0x65450,iVar21,param_1 + 0x1040);
      uVar23 = *(uint *)(param_1 + 0x66944);
      goto LAB_001386b8;
    }
    (**(code **)(param_1 + 0x278))(iVar14,iVar7,param_1 + 0x65450,iVar21,param_1 + 0x1040);
  }
LAB_0013840e:
  uVar23 = *(uint *)(param_1 + 0x66944);
LAB_001386b8:
  if ((uVar23 & 0x30) != 0) {
    if (iVar28 == 2) {
      iVar14 = *(int *)(param_1 + 0xe8c) + 3;
      iVar21 = *(int *)(param_1 + 0xe90) + 3;
    }
    else {
      iVar14 = *(int *)(param_1 + 0xe8c);
      iVar21 = *(int *)(param_1 + 0xe90);
    }
    local_30 = iVar24;
    local_2c = iVar33;
    if (*(char *)(param_1 + 0x1068) != '\0') {
      if (uVar15 == 0) {
        iVar24 = 4;
      }
      else {
        iVar24 = 1;
      }
      (**(code **)(param_1 + 0x28c))
                (param_1 + 0x65650,
                 *(undefined4 *)(*(int *)(param_1 + (iVar24 + 0xabde) * 4 + 4) + iVar14 * 0x40));
    }
    if (*(char *)(param_1 + 0x1090) != '\0') {
      if (uVar15 == 0) {
        iVar14 = 5;
      }
      else {
        iVar14 = 2;
      }
      (**(code **)(param_1 + 0x28c))
                (param_1 + 0x65850,
                 *(undefined4 *)(*(int *)(param_1 + (iVar14 + 0xabde) * 4 + 4) + iVar21 * 0x40));
    }
    (**(code **)(param_1 + 0x280))(&local_30,iVar7,param_1 + 0x65450,uVar26,param_1 + 0x1040);
  }
  return;
}
