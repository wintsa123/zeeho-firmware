// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log，使用字符串 "nb_cpb %d invalid "，并访问全局量 LAB_001c5e28，根据条件分支处理。
// 名称：FUN_001c5d50
// 地址：0x1c5d50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001c5d50(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint local_34;
  uint local_30;

  iVar11 = *(int *)(param_1 + 0x88);
  if (param_2 == 0) {
    uVar1 = 0;
    local_34 = 0;
    local_30 = 0;
    goto LAB_001c5e28;
  }
  uVar6 = *(uint *)(iVar11 + 0xd4);
  iVar8 = *(int *)(iVar11 + 0xcc);
  uVar4 = *(uint *)(iVar11 + 0xdc);
  uVar3 = (uint)*(byte *)(iVar8 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff;
  local_34 = uVar3 >> 7;
  if ((int)uVar6 < (int)uVar4) {
    uVar9 = uVar6 + 1;
    *(uint *)(iVar11 + 0xd4) = uVar9;
    uVar13 = (uint)*(byte *)(iVar8 + (uVar9 >> 3)) << (uVar9 & 7) & 0xff;
    local_30 = uVar13 >> 7;
    if ((int)uVar4 <= (int)uVar9) {
      uVar3 = local_30;
      goto LAB_001c6516;
    }
    uVar9 = uVar6 + 2;
    *(uint *)(iVar11 + 0xd4) = uVar9;
    uVar1 = 0;
    if ((uVar3 | uVar13) >> 7 == 0) goto LAB_001c5e28;
    uVar3 = uVar9 >> 3;
    uVar1 = uVar9 & 7;
    if ((int)uVar9 < (int)uVar4) {
      uVar9 = uVar6 + 3;
    }
    uVar3 = ((uint)*(byte *)(iVar8 + uVar3) << uVar1 & 0xff) >> 7;
  }
  else {
    uVar3 = local_34;
    uVar9 = uVar6;
LAB_001c6516:
    uVar1 = 0;
    local_30 = uVar3;
    if (local_34 == 0 && uVar3 == 0) goto LAB_001c5e28;
  }
  if (uVar3 != 0) {
    uVar1 = uVar9 + 8;
    if (uVar4 <= uVar9 + 8) {
      uVar1 = uVar4;
    }
    uVar6 = uVar1 + 5;
    if (uVar4 <= uVar1 + 5) {
      uVar6 = uVar4;
    }
    uVar1 = uVar6 + 1;
    if (uVar4 <= uVar6 + 1) {
      uVar1 = uVar4;
    }
    uVar6 = uVar1 + 5;
    if (uVar4 <= uVar1 + 5) {
      uVar6 = uVar4;
    }
    uVar9 = uVar6 + 4;
    if (uVar4 <= uVar6 + 4) {
      uVar9 = uVar4;
    }
  }
  uVar1 = uVar9 + 4;
  if (uVar4 <= uVar9 + 4) {
    uVar1 = uVar4;
  }
  uVar6 = uVar1 + 4;
  if (uVar4 <= uVar1 + 4) {
    uVar6 = uVar4;
  }
  uVar1 = uVar6 + 5;
  if (uVar4 <= uVar6 + 5) {
    uVar1 = uVar4;
  }
  uVar6 = uVar1 + 5;
  if (uVar4 <= uVar1 + 5) {
    uVar6 = uVar4;
  }
  uVar1 = uVar6 + 5;
  if (uVar4 <= uVar6 + 5) {
    uVar1 = uVar4;
  }
  *(uint *)(iVar11 + 0xd4) = uVar1;
  uVar1 = uVar3;
LAB_001c5e28:
  if (0 < param_3) {
    puVar10 = *(uint **)(iVar11 + 0xcc);
    uVar3 = *(uint *)(iVar11 + 0xdc);
    iVar8 = 0;
    do {
      while( true ) {
        uVar4 = *(uint *)(iVar11 + 0xd4);
        uVar6 = uVar4 & 7;
        puVar14 = (uint *)((int)puVar10 + (uVar4 >> 3));
        iVar2 = ((uint)*(byte *)((int)puVar10 + (uVar4 >> 3)) << uVar6) << 0x18;
        if ((int)uVar4 < (int)uVar3) break;
        uVar7 = 0;
        uVar9 = uVar4;
        uVar13 = uVar4;
        if (-1 < iVar2) goto LAB_001c5e7e;
LAB_001c5ee8:
        uVar7 = *puVar14;
        uVar4 = uVar13 + 0x10;
        if (uVar3 <= uVar13 + 0x10) {
          uVar4 = uVar3;
        }
        uVar13 = *(uint *)((int)puVar10 + (uVar4 >> 3));
        iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                        uVar7 >> 0x18) << uVar6 & 0xffff0000 |
                        ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                          (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar4 & 7)) >> 0x10 | 1
                       );
        if (iVar2 < (int)-uVar9) {
          iVar5 = 0;
        }
        else if (iVar2 < (int)(uVar3 - uVar9)) {
          iVar5 = uVar9 + iVar2;
        }
        else {
          iVar5 = uVar9 + (uVar3 - uVar9);
        }
        if (iVar2 + 1U < 0x1a) {
          uVar9 = iVar2 + 1U + iVar5;
          if (uVar3 <= uVar9) {
            uVar9 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar9;
          uVar4 = uVar9;
        }
        else {
          uVar9 = iVar5 + 0x10;
          if (uVar3 < uVar9) {
            uVar9 = uVar3;
          }
          uVar9 = iVar2 + -0xf + uVar9;
          if (uVar3 <= uVar9) {
            uVar9 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar9;
          uVar4 = uVar9;
        }
LAB_001c5f4e:
        uVar13 = *(uint *)((int)puVar10 + (uVar4 >> 3));
        uVar6 = uVar4 + 0x10;
        if (uVar3 <= uVar4 + 0x10) {
          uVar6 = uVar3;
        }
        uVar7 = *(uint *)((int)puVar10 + (uVar6 >> 3));
        iVar2 = LZCOUNT((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                         (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar4 & 7) & 0xffff0000
                        | ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar6 & 7)) >> 0x10 | 1
                       );
        if (iVar2 < (int)-uVar9) {
          uVar4 = 0;
          uVar9 = 0;
          *(undefined4 *)(iVar11 + 0xd4) = 0;
          puVar14 = puVar10;
          if (iVar2 + 1U < 0x1a) goto LAB_001c5fb4;
LAB_001c6480:
          uVar7 = *puVar14;
          uVar13 = iVar2 - 0xf;
          uVar6 = uVar9 + 0x10;
          if (uVar3 <= uVar9 + 0x10) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
          uVar12 = *(uint *)((int)puVar10 + (uVar6 >> 3));
          uVar9 = uVar6 + uVar13;
          if (uVar3 <= uVar6 + uVar13) {
            uVar9 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar9;
          uVar4 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << (uVar6 & 7)) >> (0x20 - uVar13 & 0xff) |
                  (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) << uVar4) >> 0x10) << (uVar13 & 0xff);
        }
        else {
          iVar5 = uVar3 - uVar9;
          if (iVar2 < iVar5) {
            iVar5 = iVar2;
          }
          uVar9 = uVar9 + iVar5;
          uVar4 = uVar9 & 7;
          puVar14 = (uint *)((int)puVar10 + (uVar9 >> 3));
          *(uint *)(iVar11 + 0xd4) = uVar9;
          if (0x19 < iVar2 + 1U) goto LAB_001c6480;
LAB_001c5fb4:
          uVar6 = *puVar14;
          uVar9 = iVar2 + 1 + uVar9;
          if (uVar3 <= uVar9) {
            uVar9 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar9;
          uVar4 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18) << uVar4) >> (0x20U - (iVar2 + 1) & 0xff);
        }
        if (0x1f < uVar4 - 1) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"nb_cpb %d invalid\n");
          return 0xbebbb1b7;
        }
        if (local_34 == 0) goto LAB_001c5eb0;
        uVar9 = *(uint *)(iVar11 + 0xd4);
LAB_001c5fe8:
        uVar6 = 0;
        do {
          uVar7 = *(uint *)((int)puVar10 + (uVar9 >> 3));
          uVar13 = uVar9 + 0x10;
          if (uVar3 <= uVar9 + 0x10) {
            uVar13 = uVar3;
          }
          uVar12 = *(uint *)((int)puVar10 + (uVar13 >> 3));
          iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar9 & 7) & 0xffff0000 |
                          ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar13 & 7)) >> 0x10
                          | 1);
          if (iVar2 < (int)-uVar9) {
            iVar5 = 0;
          }
          else if (iVar2 < (int)(uVar3 - uVar9)) {
            iVar5 = uVar9 + iVar2;
          }
          else {
            iVar5 = uVar9 + (uVar3 - uVar9);
          }
          if (iVar2 + 1U < 0x1a) {
            uVar9 = iVar2 + 1U + iVar5;
            if (uVar3 <= uVar9) {
              uVar9 = uVar3;
            }
            *(uint *)(iVar11 + 0xd4) = uVar9;
          }
          else {
            uVar9 = iVar5 + 0x10;
            if (uVar3 < uVar9) {
              uVar9 = uVar3;
            }
            uVar9 = iVar2 + -0xf + uVar9;
            if (uVar3 <= uVar9) {
              uVar9 = uVar3;
            }
            *(uint *)(iVar11 + 0xd4) = uVar9;
          }
          uVar7 = *(uint *)((int)puVar10 + (uVar9 >> 3));
          uVar13 = uVar9 + 0x10;
          if (uVar3 <= uVar9 + 0x10) {
            uVar13 = uVar3;
          }
          uVar12 = *(uint *)((int)puVar10 + (uVar13 >> 3));
          iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar9 & 7) & 0xffff0000 |
                          ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar13 & 7)) >> 0x10
                          | 1);
          if (iVar2 < (int)-uVar9) {
            iVar5 = 0;
          }
          else if (iVar2 < (int)(uVar3 - uVar9)) {
            iVar5 = uVar9 + iVar2;
          }
          else {
            iVar5 = uVar9 + (uVar3 - uVar9);
          }
          if (iVar2 + 1U < 0x1a) {
            uVar13 = iVar5 + iVar2 + 1U;
            if (uVar3 <= uVar13) {
              uVar13 = uVar3;
            }
            *(uint *)(iVar11 + 0xd4) = uVar13;
          }
          else {
            uVar13 = iVar5 + 0x10;
            if (uVar3 < uVar13) {
              uVar13 = uVar3;
            }
            uVar13 = iVar2 + -0xf + uVar13;
            if (uVar3 <= uVar13) {
              uVar13 = uVar3;
            }
            *(uint *)(iVar11 + 0xd4) = uVar13;
          }
          if (uVar1 != 0) {
            uVar7 = *(uint *)((int)puVar10 + (uVar13 >> 3));
            uVar9 = uVar13 + 0x10;
            if (uVar3 <= uVar13 + 0x10) {
              uVar9 = uVar3;
            }
            uVar12 = *(uint *)((int)puVar10 + (uVar9 >> 3));
            iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar13 & 7) &
                            0xffff0000 |
                            ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                              (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar9 & 7)) >> 0x10
                            | 1);
            if (iVar2 < (int)-uVar13) {
              iVar5 = 0;
            }
            else if (iVar2 < (int)(uVar3 - uVar13)) {
              iVar5 = uVar13 + iVar2;
            }
            else {
              iVar5 = uVar13 + (uVar3 - uVar13);
            }
            if (iVar2 + 1U < 0x1a) {
              uVar9 = iVar5 + iVar2 + 1U;
              if (uVar3 <= uVar9) {
                uVar9 = uVar3;
              }
              *(uint *)(iVar11 + 0xd4) = uVar9;
            }
            else {
              uVar9 = iVar5 + 0x10;
              if (uVar3 < uVar9) {
                uVar9 = uVar3;
              }
              uVar9 = iVar2 + -0xf + uVar9;
              if (uVar3 <= uVar9) {
                uVar9 = uVar3;
              }
              *(uint *)(iVar11 + 0xd4) = uVar9;
            }
            uVar7 = *(uint *)((int)puVar10 + (uVar9 >> 3));
            uVar13 = uVar9 + 0x10;
            if (uVar3 <= uVar9 + 0x10) {
              uVar13 = uVar3;
            }
            uVar12 = *(uint *)((int)puVar10 + (uVar13 >> 3));
            iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar9 & 7) &
                            0xffff0000 |
                            ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                              (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar13 & 7)) >>
                            0x10 | 1);
            if (iVar2 < (int)-uVar9) {
              iVar5 = 0;
            }
            else if (iVar2 < (int)(uVar3 - uVar9)) {
              iVar5 = uVar9 + iVar2;
            }
            else {
              iVar5 = uVar9 + (uVar3 - uVar9);
            }
            if (iVar2 + 1U < 0x1a) {
              uVar13 = iVar5 + iVar2 + 1U;
              if (uVar3 <= uVar13) {
                uVar13 = uVar3;
              }
            }
            else {
              uVar13 = iVar5 + 0x10;
              if (uVar3 < uVar13) {
                uVar13 = uVar3;
              }
              uVar13 = iVar2 + -0xf + uVar13;
              if (uVar3 <= uVar13) {
                uVar13 = uVar3;
              }
            }
          }
          uVar6 = uVar6 + 1;
          uVar9 = uVar13 + 1;
          if (uVar3 <= uVar13 + 1) {
            uVar9 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar9;
        } while (uVar6 != uVar4);
        if (local_30 == 0) goto LAB_001c5eb8;
LAB_001c60e2:
        uVar6 = *(uint *)(iVar11 + 0xd4);
        uVar9 = 0;
        do {
          uVar7 = *(uint *)((int)puVar10 + (uVar6 >> 3));
          uVar13 = uVar6 + 0x10;
          if (uVar3 <= uVar6 + 0x10) {
            uVar13 = uVar3;
          }
          uVar12 = *(uint *)((int)puVar10 + (uVar13 >> 3));
          iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar6 & 7) & 0xffff0000 |
                          ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar13 & 7)) >> 0x10
                          | 1);
          if (iVar2 < (int)-uVar6) {
            iVar5 = 0;
          }
          else if (iVar2 < (int)(uVar3 - uVar6)) {
            iVar5 = uVar6 + iVar2;
          }
          else {
            iVar5 = uVar6 + (uVar3 - uVar6);
          }
          if (iVar2 + 1U < 0x1a) {
            uVar6 = iVar5 + iVar2 + 1U;
            if (uVar3 <= uVar6) {
              uVar6 = uVar3;
            }
            *(uint *)(iVar11 + 0xd4) = uVar6;
          }
          else {
            uVar6 = iVar5 + 0x10;
            if (uVar3 < uVar6) {
              uVar6 = uVar3;
            }
            uVar6 = iVar2 + -0xf + uVar6;
            if (uVar3 <= uVar6) {
              uVar6 = uVar3;
            }
            *(uint *)(iVar11 + 0xd4) = uVar6;
          }
          uVar7 = *(uint *)((int)puVar10 + (uVar6 >> 3));
          uVar13 = uVar6 + 0x10;
          if (uVar3 <= uVar6 + 0x10) {
            uVar13 = uVar3;
          }
          uVar12 = *(uint *)((int)puVar10 + (uVar13 >> 3));
          iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar6 & 7) & 0xffff0000 |
                          ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar13 & 7)) >> 0x10
                          | 1);
          if (iVar2 < (int)-uVar6) {
            iVar5 = 0;
          }
          else if (iVar2 < (int)(uVar3 - uVar6)) {
            iVar5 = uVar6 + iVar2;
          }
          else {
            iVar5 = uVar6 + (uVar3 - uVar6);
          }
          if (iVar2 + 1U < 0x1a) {
            uVar13 = iVar5 + iVar2 + 1U;
            if (uVar3 <= uVar13) {
              uVar13 = uVar3;
            }
            *(uint *)(iVar11 + 0xd4) = uVar13;
          }
          else {
            uVar13 = iVar5 + 0x10;
            if (uVar3 < uVar13) {
              uVar13 = uVar3;
            }
            uVar13 = iVar2 + -0xf + uVar13;
            if (uVar3 <= uVar13) {
              uVar13 = uVar3;
            }
            *(uint *)(iVar11 + 0xd4) = uVar13;
          }
          if (uVar1 != 0) {
            uVar7 = *(uint *)((int)puVar10 + (uVar13 >> 3));
            uVar6 = uVar13 + 0x10;
            if (uVar3 <= uVar13 + 0x10) {
              uVar6 = uVar3;
            }
            uVar12 = *(uint *)((int)puVar10 + (uVar6 >> 3));
            iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar13 & 7) &
                            0xffff0000 |
                            ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                              (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar6 & 7)) >> 0x10
                            | 1);
            if (iVar2 < (int)-uVar13) {
              iVar5 = 0;
            }
            else if (iVar2 < (int)(uVar3 - uVar13)) {
              iVar5 = uVar13 + iVar2;
            }
            else {
              iVar5 = uVar13 + (uVar3 - uVar13);
            }
            if (iVar2 + 1U < 0x1a) {
              uVar6 = iVar5 + iVar2 + 1U;
              if (uVar3 <= uVar6) {
                uVar6 = uVar3;
              }
              *(uint *)(iVar11 + 0xd4) = uVar6;
            }
            else {
              uVar6 = iVar5 + 0x10;
              if (uVar3 < uVar6) {
                uVar6 = uVar3;
              }
              uVar6 = iVar2 + -0xf + uVar6;
              if (uVar3 <= uVar6) {
                uVar6 = uVar3;
              }
              *(uint *)(iVar11 + 0xd4) = uVar6;
            }
            uVar7 = *(uint *)((int)puVar10 + (uVar6 >> 3));
            uVar13 = uVar6 + 0x10;
            if (uVar3 <= uVar6 + 0x10) {
              uVar13 = uVar3;
            }
            uVar12 = *(uint *)((int)puVar10 + (uVar13 >> 3));
            iVar2 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar6 & 7) &
                            0xffff0000 |
                            ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                              (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar13 & 7)) >>
                            0x10 | 1);
            if (iVar2 < (int)-uVar6) {
              iVar5 = 0;
            }
            else if (iVar2 < (int)(uVar3 - uVar6)) {
              iVar5 = uVar6 + iVar2;
            }
            else {
              iVar5 = uVar6 + (uVar3 - uVar6);
            }
            if (iVar2 + 1U < 0x1a) {
              uVar13 = iVar5 + iVar2 + 1U;
              if (uVar3 <= uVar13) {
                uVar13 = uVar3;
              }
            }
            else {
              uVar13 = iVar5 + 0x10;
              if (uVar3 < uVar13) {
                uVar13 = uVar3;
              }
              uVar13 = iVar2 + -0xf + uVar13;
              if (uVar3 <= uVar13) {
                uVar13 = uVar3;
              }
            }
          }
          uVar9 = uVar9 + 1;
          uVar6 = uVar13 + 1;
          if (uVar3 <= uVar13 + 1) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
        } while (uVar9 != uVar4);
        iVar8 = iVar8 + 1;
        if (param_3 == iVar8) {
          return 0;
        }
      }
      uVar9 = uVar4 + 1;
      *(uint *)(iVar11 + 0xd4) = uVar9;
      uVar6 = uVar9 & 7;
      puVar14 = (uint *)((int)puVar10 + (uVar9 >> 3));
      uVar13 = uVar9;
      if (iVar2 < 0) goto LAB_001c5ee8;
      if ((int)uVar9 < (int)uVar3) {
        uVar4 = uVar4 + 2;
      }
      else {
        uVar4 = uVar9;
      }
      if ((int)uVar9 < (int)uVar3) {
        puVar14 = (uint *)((int)puVar10 + (uVar4 >> 3));
      }
      uVar7 = ((uint)*(byte *)((int)puVar10 + (uVar9 >> 3)) << uVar6 & 0xff) >> 7;
      if ((int)uVar9 < (int)uVar3) {
        uVar6 = uVar4 & 7;
        uVar9 = uVar4;
      }
LAB_001c5e7e:
      *(uint *)(iVar11 + 0xd4) = uVar9;
      if (uVar7 != 0) {
        uVar13 = uVar4;
        goto LAB_001c5ee8;
      }
      uVar13 = *puVar14;
      if ((int)uVar9 < (int)uVar3) {
        uVar4 = uVar4 + 1;
      }
      if ((int)uVar9 < (int)uVar3) {
        uVar9 = uVar4;
      }
      *(uint *)(iVar11 + 0xd4) = uVar9;
      if (-1 < (int)(((uint)(byte)uVar13 << uVar6) << 0x18)) goto LAB_001c5f4e;
      if (local_34 != 0) {
        uVar4 = 1;
        goto LAB_001c5fe8;
      }
      uVar4 = 1;
LAB_001c5eb0:
      if (local_30 != 0) goto LAB_001c60e2;
LAB_001c5eb8:
      iVar8 = iVar8 + 1;
    } while (param_3 != iVar8);
  }
  return 0;
}
