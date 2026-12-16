// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00030e0a、FUN_00033476、FUN_0003cd9c、s、FUN_00011c16，使用字符串 "SendQueries ERROR m->CurrentQuestion already …"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00016124
// 地址：0x16124
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00016124(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  size_t __n;
  size_t __n_00;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  char *pcVar18;
  undefined *puVar19;
  ushort uVar20;
  int iVar21;
  char *pcVar22;
  int *piVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  undefined4 uVar27;
  bool bVar28;
  undefined4 in_stack_fffffbe8;
  undefined2 uVar29;
  undefined4 *local_400;
  int local_3fc;
  int local_3f0;
  int local_3ec;
  int *local_3e8;
  int local_3e4;
  uint local_3e0;
  int *local_3d8;
  undefined4 local_3c4;
  undefined1 auStack_3c0 [20];
  undefined1 auStack_3ac [4];
  int local_3a8;
  undefined2 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  int local_388;
  undefined1 auStack_23c [256];
  short local_13c;
  ushort local_13a;

  local_400 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
  iVar21 = DAT_0006414c;
  local_3c4 = 0;
  local_3d8 = (int *)(param_1 + 0x2e8);
  piVar15 = local_3d8;
  do {
    piVar17 = piVar15 + 1;
    for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
      for (piVar23 = (int *)piVar15[2]; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        iVar25 = piVar23[0x11];
        if ((iVar25 != 0) && (*(byte *)(piVar23 + 0x13) < 4)) {
          iVar14 = piVar23[3];
          iVar11 = *(int *)(param_1 + 0x234);
          if (-1 < (iVar11 - piVar23[0xf]) + (iVar21 * iVar14) / 0x32) {
            iVar26 = piVar23[7];
            iVar9 = iVar25;
            do {
              if ((iVar26 == *(int *)(iVar9 + 0x4c)) &&
                 (*(int *)(iVar9 + 0x48) + ((iVar21 * iVar14) / 0x14 - iVar11) < 0)) {
                *(undefined4 *)(iVar9 + 0x4c) = 0;
              }
              iVar9 = iVar9 + 0xc;
            } while (iVar25 + 0x60 != iVar9);
            if (*(int *)(iVar25 + 0x158) == 0) {
              if (*(short *)(iVar25 + 0x16e) != 0) {
                *(int *)(iVar25 + 0xc) = *(int *)(param_1 + 0x234) - *(int *)(iVar25 + 0x10);
                *(char *)(piVar23 + 0x13) = *(char *)(piVar23 + 0x13) + '\x01';
                *(int *)(param_1 + 0x39e0) = *(int *)(param_1 + 0x39e0) + 1;
                goto LAB_00016234;
              }
              if (*(int *)(iVar25 + 0xa8) == 0) {
                *(int *)(iVar25 + 0xa8) = piVar23[7];
              }
              else if (*(int *)(iVar25 + 0xa8) != piVar23[7]) {
                *(undefined4 *)(iVar25 + 0xa8) = 0xffffffff;
              }
            }
            else {
              *(undefined4 *)(iVar25 + 0xa8) = 0xffffffff;
LAB_00016234:
              if (*(short *)(iVar25 + 0x16e) != 0) goto LAB_0001623a;
            }
            *(undefined1 *)(iVar25 + 0xad) = 1;
          }
        }
LAB_0001623a:
      }
    }
    piVar15 = piVar17;
  } while ((int *)(param_1 + 0xab4) != piVar17);
  iVar21 = *(int *)(param_1 + 700);
  if (iVar21 != 0) {
    uVar8 = FUN_00033476(*(undefined2 *)(iVar21 + 0x270));
    FUN_0003cd9c(0,"SendQueries ERROR m->CurrentQuestion already set: %##s (%s)",iVar21 + 0x170,
                 uVar8);
  }
  iVar21 = 0;
  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2b4);
  while( true ) {
    uVar29 = (undefined2)((uint)in_stack_fffffbe8 >> 0x10);
    puVar16 = *(undefined4 **)(param_1 + 700);
    if ((puVar16 == (undefined4 *)0x0) || (puVar16 == *(undefined4 **)(param_1 + 0x2b8))) break;
    if ((puVar16[0x56] == 0) ||
       ((puVar16[0x2a] == 0 &&
        ((((int)puVar16[4] < 1 || (puVar16[0xf] != 0)) ||
         (*(int *)(param_1 + 0x234) - (puVar16[4] + puVar16[3]) < 0)))))) {
      if ((*(short *)((int)puVar16 + 0x16e) == 0) && (puVar16[0x56] == 0)) {
        iVar25 = puVar16[4];
        if ((0 < iVar25) &&
           ((puVar16[0xf] == 0 && (-1 < *(int *)(param_1 + 0x234) - (iVar25 + puVar16[3]))))) {
          puVar16[0x2a] = 0xffffffff;
          if (iVar21 < iVar25) {
            iVar21 = iVar25;
          }
        }
      }
    }
    else {
      if (puVar16[0x36] == 0) {
        iVar25 = FUN_00011c16(param_1,0);
        uVar29 = (undefined2)((uint)in_stack_fffffbe8 >> 0x10);
        puVar16[0x36] = iVar25;
        if (iVar25 != 0) goto LAB_000162b4;
      }
      else {
LAB_000162b4:
        iVar25 = param_1 + 0x5ce4;
        FUN_000321ce(iVar25,*(undefined2 *)((int)puVar16 + 0x16e),0);
        uVar8 = FUN_00032344(iVar25,param_1 + 0x5cf0,param_1 + 0x7fdc,puVar16 + 0x5c,
                             *(undefined2 *)(puVar16 + 0x9c),*(undefined2 *)((int)puVar16 + 0x272));
        in_stack_fffffbe8 = CONCAT22(uVar29,*(undefined2 *)(puVar16 + 0x5b));
        FUN_00035130(param_1,iVar25,uVar8,0,puVar16[0x36],puVar16 + 0x56,in_stack_fffffbe8,0,0,
                     *(undefined1 *)(puVar16 + 0x9f));
        puVar16[4] = puVar16[4] * 3;
      }
      if (DAT_0006414c * 0xe10 < (int)puVar16[4]) {
        puVar16[4] = DAT_0006414c * 0xe10;
      }
      uVar8 = *(undefined4 *)(param_1 + 0x234);
      puVar16[3] = uVar8;
      puVar16[0x2d] = uVar8;
      puVar16[7] = 0;
      puVar16[0x2a] = 0;
      iVar25 = *(int *)(param_1 + 0x234);
      if (iVar25 == 0) {
        iVar25 = 1;
      }
      puVar16[5] = iVar25;
    }
    if (*(undefined4 **)(param_1 + 700) == puVar16) {
      *(undefined4 *)(param_1 + 700) = *puVar16;
    }
  }
  while (iVar25 = *(int *)(param_1 + 700), iVar25 != 0) {
    if (DAT_0007ad18 != 0) {
      uVar8 = FUN_00033476(*(undefined2 *)(iVar25 + 0x270));
      FUN_0003cd9c(3,"SendQueries question loop 1: Skipping NewQuestion %##s (%s)",iVar25 + 0x170,
                   uVar8);
    }
    *(undefined4 *)(param_1 + 700) = **(undefined4 **)(param_1 + 700);
  }
  piVar15 = *(int **)(param_1 + 0x2b4);
  *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x234) + 0x78000000;
  for (; (piVar15 != (int *)0x0 && ((int *)*(int *)(param_1 + 0x2b8) != piVar15));
      piVar15 = (int *)*piVar15) {
    if (*(short *)((int)piVar15 + 0x16e) == 0) {
      if (piVar15[0x2a] == 0) {
        if ((((piVar15[0x56] != 0) || (iVar25 = piVar15[4], iVar25 < 1)) || (piVar15[0xf] != 0)) ||
           (iVar21 < iVar25)) goto LAB_00016538;
        if ((iVar25 / 10 + *(int *)(param_1 + 0x234)) - (iVar25 + piVar15[3]) < 0) {
          if ((*(int *)(param_1 + 0x234) + (iVar25 >> 1)) - (iVar25 + piVar15[3]) < 0)
          goto LAB_00016538;
          iVar14 = (int)(piVar15 + 0x5c);
          iVar25 = FUN_000310a8(iVar14,piVar15 + 0x9c);
          uVar8 = FUN_000324dc(iVar14);
          FUN_0003debc(uVar8,499);
          iVar14 = FUN_00015ad8(param_1,extraout_r1,piVar15[1],iVar14);
          if (iVar14 != 0) {
            uVar13 = iVar25 + 4;
            for (piVar17 = *(int **)(iVar14 + 8); piVar17 != (int *)0x0; piVar17 = (int *)*piVar17)
            {
              if (((*(ushort *)(piVar17 + 4) < 0x401) &&
                  (iVar25 = FUN_00033604(piVar17 + 1,piVar15), iVar25 != 0)) &&
                 ((-1 < (piVar17[0xd] - *(int *)(param_1 + 0x234)) + (piVar17[3] * DAT_0006414c) / 2
                  && ((0 < piVar17[0xf] - (*(int *)(param_1 + 0x234) + piVar15[4]) &&
                      (uVar13 = uVar13 + 0xc + (uint)*(ushort *)((int)piVar17 + 0x12),
                      0x1ff < uVar13)))))) goto LAB_00016538;
            }
          }
        }
      }
      iVar25 = piVar15[4];
      if (-1 < (-piVar15[3] - iVar25 / 2) + *(int *)(param_1 + 0x234)) {
        if ((((piVar15[9] == 0) || ((uint)piVar15[8] < (uint)piVar15[9])) ||
            (*(char *)((int)piVar15 + 0xad) != '\0')) ||
           ((piVar15[0x55] << 5 < 0 && (iVar25 == (DAT_0006414c + 2) / 3)))) {
          piVar15[0x2a] = 0xffffffff;
          piVar15[4] = iVar25 * 3;
        }
        else {
          iVar25 = DAT_0006414c * 0xe10;
          piVar15[0x2a] = 0;
          piVar15[4] = iVar25;
          uVar8 = *(undefined4 *)(param_1 + 0x234);
          piVar15[0x2c] = 0;
          piVar15[3] = uVar8;
          if (DAT_0007ad18 != 0) {
            uVar8 = FUN_00033476(*(undefined2 *)(piVar15 + 0x9c));
            FUN_0003cd9c(3,"SendQueries: (%s) %##s reached threshold of %d answers",uVar8,
                         piVar15 + 0x5c,piVar15[9]);
          }
        }
        if (DAT_0006414c * 0xe10 < piVar15[4]) {
          piVar15[4] = DAT_0006414c * 0xe10;
        }
        else if (((piVar15[8] == 0) && (piVar15[4] == ((DAT_0006414c + 2) / 3) * 0x1b)) &&
                (piVar15[0x2c] == 0)) {
          iVar25 = (int)(piVar15 + 0x5c);
          if ((*(short *)(piVar15 + 0x9c) == 1) || (*(short *)(piVar15 + 0x9c) == 0x1c)) {
            uVar27 = piVar15[1];
            uVar8 = FUN_000324dc(iVar25);
            FUN_0003debc(uVar8,499);
            iVar14 = FUN_00015ad8(param_1,extraout_r1_00,uVar27,iVar25);
            if (iVar14 != 0) {
              for (piVar17 = *(int **)(iVar14 + 8); piVar17 != (int *)0x0; piVar17 = (int *)*piVar17
                  ) {
                if ((*(short *)((int)piVar17 + 6) == 1) || (*(short *)((int)piVar17 + 6) == 0x1c))
                goto LAB_000164d8;
              }
            }
          }
          FUN_0001604c(param_1,iVar25,piVar15[1],0);
        }
      }
LAB_000164d8:
      *(bool *)(piVar15 + 0x2b) = piVar15[0x2a] == -1;
      if (piVar15[0x2a] == -1) {
        if (local_400 == (undefined4 *)0x0) {
          iVar25 = 0;
        }
        else {
          iVar25 = piVar15[0x54];
          if (iVar25 == 0) {
            iVar25 = local_400[0x560];
          }
        }
        piVar15[0x2a] = iVar25;
        piVar15[3] = *(undefined4 *)(param_1 + 0x234);
      }
      FUN_000138e4(piVar15 + 0x12,*(int *)(param_1 + 0x234) - piVar15[4] / 2);
      piVar15[0x2d] = *(undefined4 *)(param_1 + 0x234);
      piVar15[7] = 0;
      if (piVar15[0x2c] != 0) {
        piVar15[0x2c] = piVar15[0x2c] + -1;
      }
    }
LAB_00016538:
    FUN_0001584c(param_1,piVar15);
  }
  *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x234) + 0x78000000;
  iVar21 = *(int *)(param_1 + 0x2170);
  if (iVar21 != 0) {
    uVar8 = FUN_00034170(iVar21 + 4,*(int *)(iVar21 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"SendQueries ERROR m->CurrentRecord already set %s",uVar8);
  }
  *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
  piVar15 = (int *)(param_1 + 0x2170);
LAB_00016456:
  piVar17 = (int *)*piVar15;
  if (piVar17 != (int *)0x0) {
    *piVar15 = *piVar17;
    if ((((piVar17[7] != 0) || (*(char *)((int)piVar17 + 0x4a) != '\0')) ||
        (iVar21 = FUN_00031012(piVar17[8]), iVar21 != 0)) && ((char)piVar17[1] == '\x02')) {
      if (-1 < *(int *)(param_1 + 0x234) - (piVar17[0x2f] + piVar17[0x30])) {
        cVar3 = *(char *)((int)piVar17 + 0x86);
        if (cVar3 != '\0') {
          if (piVar17[0x18] == 4) {
            if (DAT_0007ad18 != 0) {
              uVar8 = FUN_00015ece(param_1,piVar17[7]);
              uVar27 = FUN_00034170(piVar17 + 1,piVar17[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(2,"SendQueries ARP Probe %d %s %s",cVar3,uVar8,uVar27);
            }
            FUN_000142ca(param_1,1,piVar17,&DAT_0004df20,&DAT_0004df08,piVar17 + 0x19,piVar17 + 0x15
                        );
          }
          else if (piVar17[0x18] == 6) {
            if (DAT_0007ad18 != 0) {
              uVar8 = FUN_00015ece(param_1,piVar17[7]);
              uVar27 = FUN_00034170(piVar17 + 1,piVar17[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(2,"SendQueries NDP Probe %d %s %s",cVar3,uVar8,uVar27);
            }
            FUN_00014420(param_1,0x87,0,piVar17,&DAT_0004df10,0,piVar17 + 0x19,piVar17 + 0x15);
          }
          if ((local_400 == (undefined4 *)0x0) || (*(int *)((int)piVar17 + 0x4e) != 0)) {
            iVar21 = 0;
          }
          else {
            iVar21 = piVar17[7];
            if (iVar21 == 0) {
              iVar21 = local_400[0x560];
            }
          }
          piVar17[0x26] = iVar21;
          piVar17[0x30] = *(int *)(param_1 + 0x234);
          if (*(char *)((int)piVar17 + 0x86) != '\0') {
            *(undefined1 *)((int)piVar17 + 0x86) = 0;
          }
          *(char *)((int)piVar17 + 0x86) = *(char *)((int)piVar17 + 0x86) + -1;
          FUN_00013c1c(param_1,piVar17);
          if (*(char *)((int)piVar17 + 0x86) == '\0') {
            for (piVar23 = *(int **)(param_1 + 0x2168); piVar23 != (int *)0x0;
                piVar23 = (int *)*piVar23) {
              if ((((*(char *)(piVar23 + 1) == '\x02') && (piVar23[7] == piVar17[7])) &&
                  (((*(byte *)(piVar17 + 1) | 2) == 0x12 || (*(byte *)(piVar17 + 1) - 1 < 2)))) &&
                 ((((((*(short *)((int)piVar23 + 6) == *(short *)((int)piVar17 + 6) &&
                      (*(short *)(piVar23 + 2) == (short)piVar17[2])) && (piVar23[5] == piVar17[5]))
                    && ((*(short *)(piVar23 + 4) == (short)piVar17[4] && (piVar23[6] == piVar17[6]))
                       )) && (iVar21 = FUN_00031c48(piVar23 + 1,piVar17[9] + 4,0x30fdf), iVar21 != 0
                             )) && (iVar21 = FUN_00030fde(piVar23[8],piVar17[8]), iVar21 != 0)))) {
                *(undefined1 *)((int)piVar23 + 0x86) = 0;
              }
            }
            if ((char)piVar17[0x21] == '\0') {
              FUN_00013946(param_1,piVar17);
            }
          }
          goto LAB_00016456;
        }
        if ((char)piVar17[0x21] == '\0') {
          FUN_00013946(param_1,piVar17);
        }
        *(undefined1 *)(piVar17 + 1) = 0x10;
        iVar21 = DAT_0006414c;
        if (DAT_0006414c < 0) {
          iVar21 = DAT_0006414c + 0xf;
        }
        iVar25 = DAT_0006414c;
        if (DAT_0006414c < 0) {
          iVar25 = DAT_0006414c + 0xf;
        }
        piVar17[0x2f] = iVar21 >> 4;
        piVar17[0x30] = *(int *)(param_1 + 0x234) - (iVar25 >> 4);
      }
      FUN_00013c1c(param_1,piVar17);
    }
    goto LAB_00016456;
  }
  *piVar15 = *(int *)(param_1 + 0x2168);
  while (piVar17 = (int *)*piVar15, piVar17 != (int *)0x0) {
    *piVar15 = *piVar17;
    if ((*(char *)(piVar17 + 1) == '\x02') && ((piVar17[0x21] & 0xff00ffU) == 0)) {
      FUN_00013946(param_1);
    }
  }
  local_3e4 = 0;
LAB_00016470:
  do {
    if (local_400 == (undefined4 *)0x0) goto LAB_0001718c;
    local_3fc = *(int *)(param_1 + 0x280);
    if (local_3fc != 0) {
      if (local_400[0x56b] == 0) {
        local_3fc = 0;
      }
      else if (local_400[0x56b] == *(int *)(param_1 + 0x14)) {
        if (*(short *)(param_1 + 0x18) == *(short *)(local_400 + 0x56c)) {
          local_3fc = 0x17;
        }
        else {
          local_3fc = 0x1d;
        }
      }
      else {
        local_3fc = 0x1d;
      }
    }
    iVar25 = param_1 + 0x5ce4;
    iVar21 = 0;
    if (DAT_0007ad0c != 0) {
      iVar21 = 0x14;
    }
    uVar13 = param_1 + 0x5cf0;
    FUN_000321ce(iVar25,0,0);
    local_3e0 = uVar13;
    if (local_3c4 == 0) {
      piVar15 = *(int **)(param_1 + 0x2b4);
      local_3f0 = local_3fc + iVar21;
      local_3e8 = &local_3c4;
      local_3ec = local_3c4;
      for (; (piVar15 != (int *)0x0 && ((int *)*(int *)(param_1 + 0x2b8) != piVar15));
          piVar15 = (int *)*piVar15) {
        if ((*(short *)((int)piVar15 + 0x16e) == 0) && (piVar15[0x2a] == local_400[0x560])) {
          iVar14 = FUN_0001298c(piVar15,local_400);
          if (iVar14 == 0) {
            if (piVar15[0x54] == 0) {
              uVar8 = 0;
              if (*(char *)(piVar15 + 0x2b) != '\0') {
                uVar8 = FUN_00030e16(local_400);
              }
            }
            else {
              uVar8 = 0;
            }
            piVar15[0x2a] = uVar8;
          }
          else {
            bVar28 = *(char *)((int)local_400 + 5) == '\0';
            bVar7 = *(char *)((int)local_400 + 6) == '\0';
            piVar17 = piVar15;
            do {
              if (*(int *)((int)piVar17 + 0x4c) != local_400[0x560]) goto LAB_00016a88;
              if (*(int *)((int)piVar17 + 0x50) == 4) {
LAB_00016a80:
                if (bVar7) {
LAB_00017458:
                  *(int *)(param_1 + 0x39a0) = *(int *)(param_1 + 0x39a0) + 1;
                  goto LAB_00016c02;
                }
                bVar28 = true;
              }
              else if (*(int *)((int)piVar17 + 0x50) == 6) {
                if (bVar28) goto LAB_00017458;
                bVar7 = true;
              }
              else if (bVar28) goto LAB_00016a80;
LAB_00016a88:
              piVar17 = (int *)((int)piVar17 + 0xc);
            } while (piVar15 + 0x18 != piVar17);
            uVar24 = 0;
            if (((piVar15[10] == 0) && (piVar15[0x2c] == 0)) || (*(char *)(param_1 + 8) == '\0')) {
              bVar28 = false;
            }
            else {
              bVar28 = *(char *)((int)local_400 + 0x15f9) != '\0';
              if (bVar28) {
                uVar24 = 0x8000;
              }
            }
            uVar10 = 0;
            if (piVar15[0x11] != 0) {
              uVar10 = (uint)(byte)((char)*(undefined2 *)(*(int *)(piVar15[0x11] + 0xc) + 0xc) + 0xc
                                   );
            }
            iVar11 = (int)(piVar15 + 0x5c);
            iVar14 = uVar10 + local_3f0;
            uVar10 = FUN_00032344(iVar25,local_3e0,(param_1 + 0x6290U) - iVar14,iVar11,
                                  *(undefined2 *)(piVar15 + 0x9c),
                                  uVar24 | *(ushort *)((int)piVar15 + 0x272));
            if (uVar10 != 0) {
              uVar8 = FUN_000324dc(iVar11);
              FUN_0003debc(uVar8,499);
              iVar11 = FUN_00015ad8(param_1,extraout_r1_01,piVar15[1],iVar11);
              if (iVar11 == 0) {
                local_3f0 = iVar14;
                if (bVar28) goto LAB_00016bdc;
              }
              else {
                piVar23 = *(int **)(iVar11 + 8);
                piVar17 = local_3e8;
LAB_00016b20:
                if (piVar23 != (int *)0x0) {
                  if (((piVar23[7] != piVar15[0x2a]) || ((*(byte *)(piVar23 + 1) & 0x32) != 0)) ||
                     (piVar23[0xc] != 0)) goto LAB_00016bd0;
                  if ((piVar23 + 0xc == piVar17) || (0x400 < *(ushort *)(piVar23 + 4)))
                  goto LAB_00016bd0;
                  iVar9 = FUN_00033604(piVar23 + 1,piVar15);
                  if ((iVar9 == 0) ||
                     ((piVar23[0xd] - *(int *)(param_1 + 0x234)) + (DAT_0006414c * piVar23[3]) / 2
                      <= DAT_0006414c)) goto LAB_00016bd0;
                  *piVar17 = (int)piVar23;
                  iVar14 = iVar14 + 0xc + (uint)*(ushort *)((int)piVar23 + 0x12);
                  if ((*(ushort *)(param_1 + 0x5ce8) < 2) || (uVar10 + iVar14 < param_1 + 0x6290U))
                  {
                    piVar17 = piVar23 + 0xc;
                    goto LAB_00016bd0;
                  }
                  *(ushort *)(param_1 + 0x5ce8) = *(ushort *)(param_1 + 0x5ce8) - 1;
                  piVar17 = local_3e8;
                  while (iVar14 = *piVar17, iVar14 != 0) {
                    *piVar17 = 0;
                    piVar17 = (int *)(iVar14 + 0x30);
                  }
                  goto LAB_00016a1a;
                }
                local_3f0 = iVar14;
                local_3e8 = piVar17;
                if (bVar28) {
LAB_00016bdc:
                  iVar14 = *(int *)(param_1 + 0x234);
                  if (iVar14 == 0) {
                    iVar14 = 1;
                  }
                  piVar15[5] = iVar14;
                  if (iVar11 == 0) goto LAB_00016bf4;
                }
                for (piVar17 = *(int **)(iVar11 + 8); piVar17 != (int *)0x0;
                    piVar17 = (int *)*piVar17) {
                  if ((((piVar17[7] == piVar15[0x2a]) && (piVar17[0xc] == 0)) &&
                      (local_3e8 != piVar17 + 0xc)) &&
                     (iVar14 = FUN_00033604(piVar17 + 1,piVar15), iVar14 != 0)) {
                    *(char *)(piVar17 + 0x13) = *(char *)(piVar17 + 0x13) + '\x01';
                    piVar17[0x12] = *(undefined4 *)(param_1 + 0x234);
                    FUN_00015f06(param_1,piVar17);
                  }
                }
              }
LAB_00016bf4:
              local_3e0 = uVar10;
              if (piVar15[0x11] != 0) {
                *(undefined4 *)(piVar15[0x11] + 0x10) = local_400[0x560];
              }
LAB_00016c02:
              if (piVar15[0x54] == 0) {
                uVar8 = 0;
                if (*(char *)(piVar15 + 0x2b) != '\0') {
                  uVar8 = FUN_00030e16(local_400);
                }
              }
              else {
                uVar8 = 0;
              }
              piVar15[0x2a] = uVar8;
              if (*(char *)((int)piVar15 + 0xbe) != '\0') {
                iVar14 = piVar15[0x54];
                if (((iVar14 == 0) || (iVar14 == -2)) || ((iVar14 == -4 || (iVar14 == -6)))) {
                  pcVar18 =
                  "mDNSSendWakeOnResolve: ERROR!! Invalid InterfaceID %p for question %##s";
                  iVar11 = iVar14;
                  __n = (size_t)(piVar15 + 0x5c);
LAB_00016c4c:
                  FUN_0003cd9c(0,pcVar18,iVar11,__n);
                }
                else {
                  __n = 0;
                  iVar9 = 1;
                  pcVar18 = (char *)((int)piVar15 + 0x171);
                  while (iVar9 < (int)(uint)*(byte *)(piVar15 + 0x5c)) {
                    pcVar22 = pcVar18 + 1;
                    cVar3 = *pcVar18;
                    if (cVar3 == '@') {
                      iVar11 = (int)(piVar15 + 0x5c);
                      if (__n != 5) {
                        pcVar18 =
                        "mDNSSendWakeOnResolve: ERROR!! Malformed Ethernet address %##s, cnt %d";
                        goto LAB_00016c4c;
                      }
                      __n_00 = iVar9 - 1;
                      if (0x11 < (int)__n_00) {
                        pcVar18 =
                        "mDNSSendWakeOnResolve: ERROR!! Malformed Ethernet address %##s, length %d";
                        __n = __n_00;
                        goto LAB_00016c4c;
                      }
                      __n = (uint)*(byte *)(piVar15 + 0x5c) - iVar9;
                      if (0x2e < (int)__n) {
                        pcVar18 =
                        "mDNSSendWakeOnResolve: ERROR!! Malformed IP address %##s, length %d";
                        goto LAB_00016c4c;
                      }
                      memcpy(auStack_3c0,(void *)((int)piVar15 + 0x171),__n_00);
                      auStack_3c0[__n_00] = 0;
                      memcpy(auStack_3ac,(void *)(iVar9 + 1 + iVar11),__n);
                      auStack_3ac[__n] = 0;
                      *(int *)(param_1 + 0x39e8) = *(int *)(param_1 + 0x39e8) + 1;
                      FUN_00012986(param_1,iVar14,auStack_3c0,auStack_3ac,
                                   3 - (uint)*(byte *)((int)piVar15 + 0xbe));
                      goto LAB_00016c52;
                    }
                    iVar9 = iVar9 + 1;
                    pcVar18 = pcVar22;
                    if (cVar3 == ':') {
                      __n = __n + 1;
                    }
                  }
                  FUN_0003cd9c(0,"mDNSSendWakeOnResolve: ERROR!! Malformed WakeOnResolve name %##s",
                               piVar15 + 0x5c);
                }
LAB_00016c52:
                *(char *)((int)piVar15 + 0xbe) = *(char *)((int)piVar15 + 0xbe) + -1;
              }
              if (*(char *)(piVar15 + 0x9f) != '\0') {
                local_3ec = 1;
              }
            }
          }
        }
LAB_00016a1a:
      }
      for (piVar15 = *(int **)(param_1 + 0x2164); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15)
      {
        if (piVar15[0x26] == local_400[0x560]) {
          iVar14 = FUN_00012988(piVar15);
          if (iVar14 == 0) {
            uVar8 = 0;
            if (piVar15[7] == 0) {
              uVar8 = FUN_00030e16(local_400);
            }
            uVar12 = 0;
            piVar15[0x26] = uVar8;
LAB_00016d84:
            *(undefined1 *)((int)piVar15 + 0x8a) = uVar12;
          }
          else {
            uVar24 = 0;
            if (*(char *)(param_1 + 8) != '\0') {
              if (*(char *)((int)local_400 + 0x15f9) == '\0') {
                uVar24 = 0;
              }
              else {
                uVar24 = 0x8000;
              }
            }
            iVar14 = 0x22ec;
            if (*(ushort *)(param_1 + 0x5ce8) != 0) {
              iVar14 = 0x5a0;
            }
            uVar1 = *(ushort *)((int)piVar15 + 0x12);
            uVar2 = *(ushort *)(piVar15 + 2);
            uVar20 = 0;
            uVar10 = uVar13;
            while ((uVar20 < *(ushort *)(param_1 + 0x5ce8) && (uVar10 != 0))) {
              uVar10 = FUN_00033132(iVar25,uVar10,iVar14 + uVar13,0,auStack_3ac);
              if ((uVar10 != 0) &&
                 ((((local_13c == 0xff && (local_13a == (uVar2 | uVar24))) &&
                   (local_3a8 == piVar15[5])) &&
                  (iVar11 = FUN_00030fde(auStack_23c,piVar15[8]), iVar11 != 0)))) {
                if (piVar15[7] == 0) {
                  uVar8 = FUN_00030e16(local_400);
                }
                else {
                  uVar8 = 0;
                }
                uVar12 = 1;
                piVar15[0x26] = uVar8;
                goto LAB_00016d84;
              }
              uVar20 = uVar20 + 1;
            }
            iVar11 = (uint)uVar1 + local_3f0;
            uVar10 = FUN_00032344(iVar25,local_3e0,((iVar14 + uVar13) - iVar11) + -0xc,piVar15[8],
                                  0xff,uVar2 | uVar24);
            if (uVar10 != 0) {
              if (piVar15[7] == 0) {
                uVar8 = FUN_00030e16(local_400);
              }
              else {
                uVar8 = 0;
              }
              local_3f0 = iVar11 + 0xc;
              piVar15[0x26] = uVar8;
              *(undefined1 *)((int)piVar15 + 0x8a) = 1;
              local_3e0 = uVar10;
            }
          }
        }
      }
    }
    else {
      local_3ec = 0;
    }
    while (iVar14 = local_3c4, local_3c4 != 0) {
      iVar26 = local_3c4 + 4;
      iVar11 = ((0x5a0 - local_3fc) - iVar21) + uVar13;
      iVar9 = FUN_0003dc60(*(int *)(param_1 + 0x234) - *(int *)(local_3c4 + 0x34),DAT_0006414c);
      uVar10 = FUN_00033c5c(iVar25,local_3e0,(undefined2 *)(param_1 + 0x5cea),iVar26,
                            *(int *)(iVar14 + 0xc) - iVar9,iVar11);
      if (uVar10 == 0) {
        if (1 < *(ushort *)(param_1 + 0x5ce8)) {
          FUN_0003cd9c(0,"SendQueries:   Put %d answers; No more space for known answers",
                       *(undefined2 *)(param_1 + 0x5cea));
        }
        *(byte *)(param_1 + 0x5ce6) = *(byte *)(param_1 + 0x5ce6) | 2;
        break;
      }
      local_3c4 = *(int *)(iVar14 + 0x30);
      *(undefined4 *)(iVar14 + 0x30) = 0;
      local_3e0 = uVar10;
    }
    for (piVar15 = *(int **)(param_1 + 0x2164); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
      uVar10 = local_3e0;
      if (*(char *)((int)piVar15 + 0x8a) != '\0') {
        if (*(short *)(param_1 + 0x5cea) == 0) {
          iVar14 = 0x22ec;
          if (*(int *)(param_1 + 0x5cec) != 0) {
            iVar14 = 0x5a0;
          }
        }
        else {
          iVar14 = 0x5a0;
        }
        uVar10 = FUN_00033c5c(iVar25,local_3e0,(int *)(param_1 + 0x5cec),piVar15 + 1,piVar15[3],
                              iVar14 + uVar13);
        *(undefined1 *)((int)piVar15 + 0x8a) = 0;
        if (uVar10 == 0) {
          uVar8 = FUN_00034170(piVar15 + 1,piVar15[9] + 4,param_1 + 0x2f);
          FUN_0003cd9c(0,"SendQueries:   How did we fail to have space for the Update record %s",
                       uVar8);
          uVar10 = local_3e0;
        }
      }
      local_3e0 = uVar10;
    }
    for (piVar15 = *(int **)(param_1 + 0x2b4); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
      iVar14 = piVar15[0x11];
      if ((iVar14 != 0) && (*(int *)(iVar14 + 0x10) == local_400[0x560])) {
        if (*(short *)(param_1 + 0x5cea) == 0) {
          iVar11 = 0x22ec;
          if (*(int *)(param_1 + 0x5cec) != 0) {
            iVar11 = 0x5a0;
          }
        }
        else {
          iVar11 = 0x5a0;
        }
        uVar10 = FUN_00033c5c(iVar25,local_3e0,(int *)(param_1 + 0x5cec),*(int *)(iVar14 + 0xc),
                              *(undefined4 *)(*(int *)(iVar14 + 0xc) + 8),iVar11 + uVar13);
        if (uVar10 == 0) {
          uVar8 = FUN_00034170(*(int *)(piVar15[0x11] + 0xc),
                               *(int *)(*(int *)(piVar15[0x11] + 0xc) + 0x20) + 4,param_1 + 0x2f);
          FUN_0003cd9c(0,"SendQueries: ERROR!! Cannot add NSEC3 record %s on InterfaceID %p",uVar8,
                       local_400[0x560]);
          uVar10 = local_3e0;
        }
        local_3e0 = uVar10;
        *(undefined4 *)(piVar15[0x11] + 0x10) = 0;
      }
    }
    if (local_3e0 <= uVar13) {
      local_400 = (undefined4 *)FUN_00030e0a(*local_400);
      goto LAB_00016470;
    }
    if (local_3fc != 0 || iVar21 != 0) {
      FUN_00031a66(auStack_3ac,0,0,0x29,0x1194,0x20,0,0,0);
      local_3a4 = 0x5a0;
      local_39c = 0x180018;
      if (local_3fc == 0) {
        if (iVar21 != 0) {
          *(char *)(local_388 + 8) = (char)*(undefined4 *)(param_1 + 0x2188);
          *(undefined1 *)(local_388 + 0xc) = 0xa4;
          *(undefined1 *)(local_388 + 0xd) = 0xc2;
          *(undefined1 *)(local_388 + 0xe) = 0x74;
          *(undefined1 *)(local_388 + 0xf) = 0;
          *(undefined1 *)(local_388 + 4) = 0xe9;
          *(undefined1 *)(local_388 + 5) = 0xfd;
          *(undefined1 *)(local_388 + 6) = 5;
          *(undefined1 *)(local_388 + 7) = 0;
        }
      }
      else if (iVar21 == 0) {
        FUN_000136fa(param_1,local_400,local_388 + 4);
      }
      else {
        local_39c = 0x300030;
        FUN_000136fa(param_1,local_400,local_388 + 4);
        *(char *)(local_388 + 0x20) = (char)*(undefined4 *)(param_1 + 0x2188);
        *(undefined1 *)(local_388 + 0x27) = 0;
        *(undefined1 *)(local_388 + 0x24) = 0xa4;
        *(undefined1 *)(local_388 + 0x1f) = 0;
        *(undefined1 *)(local_388 + 0x25) = 0xc2;
        *(undefined1 *)(local_388 + 0x26) = 0x74;
        *(undefined1 *)(local_388 + 0x1c) = 0xe9;
        *(undefined1 *)(local_388 + 0x1d) = 0xfd;
        *(undefined1 *)(local_388 + 0x1e) = 5;
      }
      local_3e0 = FUN_00033c5c(iVar25,local_3e0,param_1 + 0x5cee,&local_3a8,local_3a0,
                               param_1 + 0x7fdc);
      if (local_3e0 == 0) {
        pcVar18 = "OWNER";
        pcVar22 = "TRACER";
        if (local_3fc == 0) {
          pcVar18 = "";
        }
        if (iVar21 == 0) {
          pcVar22 = "";
        }
        uVar4 = *(undefined2 *)(param_1 + 0x5ce8);
        uVar5 = *(undefined2 *)(param_1 + 0x5cea);
        uVar29 = *(undefined2 *)(param_1 + 0x5cec);
        uVar6 = *(undefined2 *)(param_1 + 0x5cee);
        uVar8 = FUN_00034170(&local_3a8,local_388 + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,
                     "SendQueries: How did we fail to have space for %s %s OPT record (%d/%d/%d/%d) %s"
                     ,pcVar18,pcVar22,uVar4,uVar5,uVar29,uVar6,uVar8);
      }
      if ((param_1 + 0x6290U < local_3e0) &&
         ((*(int *)(param_1 + 0x5ce8) != 1 || (*(int *)(param_1 + 0x5cec) != 0x10001)))) {
        pcVar18 = "OWNER";
        if (local_3fc == 0) {
          pcVar18 = "";
        }
        uVar29 = *(undefined2 *)(param_1 + 0x5ce8);
        if (iVar21 == 0) {
          pcVar22 = "";
        }
        else {
          pcVar22 = "TRACER";
        }
        uVar5 = *(undefined2 *)(param_1 + 0x5cea);
        uVar6 = *(undefined2 *)(param_1 + 0x5cee);
        uVar4 = *(undefined2 *)(param_1 + 0x5cec);
        uVar8 = FUN_00034170(&local_3a8,local_388 + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,
                     "SendQueries: Why did we generate oversized packet with %s %s OPT record %p %p %p (%d/%d/%d/%d) %s"
                     ,pcVar18,pcVar22,uVar13,param_1 + 0x6290U,local_3e0,uVar29,uVar5,uVar4,uVar6,
                     uVar8);
      }
    }
    if (((int)((uint)*(byte *)(param_1 + 0x5ce6) << 0x1e) < 0) &&
       (1 < *(ushort *)(param_1 + 0x5ce8))) {
      FUN_0003cd9c(0,
                   "SendQueries: Should not have more than one question (%d) in a truncated packet")
      ;
    }
    if (*(char *)((int)local_400 + 5) != '\0') {
      FUN_00035130(param_1,iVar25,local_3e0,local_400[0x560],0,&DAT_0004de4c,0xe914,0,0,local_3ec);
    }
    if (*(char *)((int)local_400 + 6) != '\0') {
      FUN_00035130(param_1,iVar25,local_3e0,local_400[0x560],0,&DAT_0004de60,0xe914,0,0,local_3ec);
    }
    if (*(int *)(param_1 + 0x244) == 0) {
      iVar21 = FUN_0003ded8(DAT_0006414c + 0x1d,0x1e);
      iVar21 = iVar21 + *(int *)(param_1 + 0x234);
      if (iVar21 == 0) {
        iVar21 = 1;
      }
      *(int *)(param_1 + 0x244) = iVar21;
    }
    local_3e4 = local_3e4 + 1;
    if (999 < local_3e4) {
      FUN_0003cd9c(0,"SendQueries exceeded loop limit %d: giving up",local_3e4);
LAB_0001718c:
      for (piVar15 = *(int **)(param_1 + 0x2164); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15)
      {
        iVar21 = piVar15[0x26];
        if (iVar21 != 0) {
          if ((1 < piVar15[0x1f] - 4U) && (DAT_0007ad18 != 0)) {
            uVar27 = piVar15[7];
            uVar8 = FUN_00034170(piVar15 + 1,piVar15[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"SendQueries: No active interface %d to send probe: %d %s",iVar21,uVar27,
                         uVar8);
          }
          piVar15[0x26] = 0;
        }
      }
      do {
        piVar15 = local_3d8 + 1;
        for (local_3d8 = (int *)*local_3d8; local_3d8 != (int *)0x0; local_3d8 = (int *)*local_3d8)
        {
          for (piVar17 = (int *)local_3d8[2]; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            if (((piVar17[0x11] != 0) && (*(byte *)(piVar17 + 0x13) < 4)) &&
               (-1 < (DAT_0006414c * piVar17[3]) / 0x32 + (*(int *)(param_1 + 0x234) - piVar17[0xf])
               )) {
              *(byte *)(piVar17 + 0x13) = *(byte *)(piVar17 + 0x13) + 1;
              *(undefined4 *)(piVar17[0x11] + 0xa8) = 0;
              FUN_00015f06(param_1,piVar17);
            }
          }
        }
        local_3d8 = piVar15;
      } while ((int *)(param_1 + 0xab4) != piVar15);
      for (piVar15 = *(int **)(param_1 + 0x2b4); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        iVar21 = piVar15[0x2a];
        if (iVar21 != 0) {
          for (piVar17 = *(int **)(param_1 + 0x2b8); (piVar17 != (int *)0x0 && (piVar15 != piVar17))
              ; piVar17 = (int *)*piVar17) {
          }
          iVar25 = piVar15[0x54];
          if ((iVar25 != -6) && (DAT_0007ad18 != 0)) {
            puVar19 = &DAT_0003f6a4;
            if (piVar17 != (int *)0x0) {
              puVar19 = &DAT_0003f6a0;
            }
            uVar8 = FUN_00033476(*(undefined2 *)(piVar15 + 0x9c));
            FUN_0003cd9c(3,"SendQueries: No active interface %d to send %s question: %d %##s (%s)",
                         iVar21,puVar19,iVar25,piVar15 + 0x5c,uVar8);
          }
          piVar15[0x2a] = 0;
        }
        *(undefined1 *)((int)piVar15 + 0xad) = 0;
      }
      return;
    }
  } while( true );
LAB_00016bd0:
  piVar23 = (int *)*piVar23;
  goto LAB_00016b20;
}
