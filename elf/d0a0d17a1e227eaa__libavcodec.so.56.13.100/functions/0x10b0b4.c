// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、av_frame_set_pkt_duration、FUN_003409a8、memcmp，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0010b100，根据条件分支处理。
// 名称：FUN_0010b0b4
// 地址：0x10b0b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0010b0b4(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint *puVar10;
  void *pvVar11;
  int iVar12;
  char *pcVar13;
  ushort *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  byte *pbVar19;
  int *piVar20;
  undefined4 *puVar21;
  void *pvVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  undefined4 uVar26;
  uint uVar27;
  undefined4 *puVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  uint uVar31;
  undefined4 uVar32;
  uint uVar33;
  byte *pbVar34;
  uint *puVar35;
  bool bVar36;
  uint local_54;
  uint *local_40;

  iVar18 = *(int *)(param_4 + 0x1c);
  iVar23 = *(int *)(param_1 + 0x3c);
  iVar12 = *(int *)(param_4 + 0x18);
  if (iVar18 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar26 = *(undefined4 *)(param_4 + 8);
  uVar29 = *(undefined4 *)(param_4 + 0xc);
  uVar30 = *(undefined4 *)(param_4 + 0x10);
  uVar32 = *(undefined4 *)(param_4 + 0x14);
  *(int *)(iVar23 + 0x54) = iVar12;
  *(int *)(iVar23 + 0x5c) = iVar12;
  iVar3 = *(int *)(iVar23 + 4);
  *(int *)(iVar23 + 0x58) = iVar18 + iVar12;
  *(undefined4 *)(iVar3 + 0x88) = uVar26;
  *(undefined4 *)(iVar3 + 0x8c) = uVar29;
  *(undefined4 *)(iVar3 + 0x90) = uVar26;
  *(undefined4 *)(iVar3 + 0x94) = uVar29;
  *(undefined4 *)(iVar3 + 0x98) = uVar30;
  *(undefined4 *)(iVar3 + 0x9c) = uVar32;
  av_frame_set_pkt_duration();
  if (*(int *)(param_4 + 0x1c) < 6) {
    *(undefined4 *)(iVar23 + 0x868) = 0;
LAB_0010b100:
    if (*(int *)(iVar23 + 0x86c) == 0) {
      av_log(param_1,0x10,"cannot decode frame without keyframe\n");
      return -0x41444e49;
    }
    iVar12 = FUN_003409a8(param_1,*(undefined4 *)(iVar23 + 4));
    if (iVar12 < 0) {
      return iVar12;
    }
    puVar25 = *(uint **)(iVar23 + 4);
    puVar25[0x15] = 0;
    puVar25[0x16] = 2;
  }
  else {
    pvVar22 = *(void **)(param_4 + 0x18);
    iVar12 = memcmp(pvVar22,&DAT_0043f5a8,6);
    if (iVar12 == 0) {
      *(undefined4 *)(iVar23 + 0x868) = 1;
    }
    else {
      iVar12 = memcmp(pvVar22,&DAT_0043f5b0,6);
      *(uint *)(iVar23 + 0x868) = (uint)(iVar12 == 0);
      if (iVar12 != 0) goto LAB_0010b100;
    }
    iVar12 = *(int *)(iVar23 + 0x58);
    piVar20 = *(int **)(iVar23 + 0x54);
    *(undefined4 *)(iVar23 + 0x86c) = 0;
    *(undefined4 *)(iVar23 + 0x30) = 0;
    if ((uint)(iVar12 - (int)piVar20) < 0xd) {
      return -0x41444e49;
    }
    iVar3 = *piVar20;
    iVar18 = piVar20[1];
    *(int *)(iVar23 + 0x54) = (int)piVar20 + 6;
    if ((iVar3 != 0x38464947) || ((short)iVar18 != 0x6137)) {
      if (iVar3 != 0x38464947) {
        return -0x41444e49;
      }
      if ((short)iVar18 != 0x6139) {
        return -0x41444e49;
      }
    }
    *(int **)(iVar23 + 0x54) = piVar20 + 2;
    *(undefined4 *)(iVar23 + 0x20) = 0xffffffff;
    uVar7 = (uint)*(ushort *)((int)piVar20 + 6);
    *(int *)(iVar23 + 0x54) = (int)piVar20 + 10;
    *(uint *)(iVar23 + 8) = uVar7;
    uVar27 = (uint)*(ushort *)(piVar20 + 2);
    *(int *)(iVar23 + 0x54) = (int)piVar20 + 0xb;
    *(uint *)(iVar23 + 0xc) = uVar27;
    uVar24 = (uint)*(byte *)((int)piVar20 + 10);
    *(int **)(iVar23 + 0x54) = piVar20 + 3;
    iVar18 = (uVar24 & 7) + 1;
    *(uint *)(iVar23 + 0x24) = ((uVar24 & 0x7f) >> 4) + 1;
    *(uint *)(iVar23 + 0x10) = uVar24 & 0x80;
    *(int *)(iVar23 + 0x14) = iVar18;
    bVar1 = *(byte *)((int)piVar20 + 0xb);
    *(int *)(iVar23 + 0x54) = (int)piVar20 + 0xd;
    if (*(byte *)(piVar20 + 3) != 0) {
      iVar3 = *(int *)(iVar23 + 0x864);
      *(uint *)(iVar3 + 0xe0) = *(byte *)(piVar20 + 3) + 0xf;
      *(undefined4 *)(iVar3 + 0xe4) = 0x40;
    }
    if ((int)(uVar24 << 0x18) < 0) {
      *(uint *)(iVar23 + 0x1c) = (uint)bVar1;
      if ((uint)(iVar12 - ((int)piVar20 + 0xd)) < (uint)(3 << iVar18)) {
        return -0x41444e49;
      }
      puVar25 = (uint *)(iVar23 + 100);
      piVar20 = piVar20 + 4;
      do {
        *(int **)(iVar23 + 0x54) = piVar20;
        puVar10 = puVar25 + 1;
        *puVar25 = (uint)*(byte *)((int)piVar20 + -2) << 8 |
                   (uint)*(byte *)((int)piVar20 + -3) << 0x10 | (uint)*(byte *)((int)piVar20 + -1) |
                   0xff000000;
        puVar25 = puVar10;
        piVar20 = (int *)((int)piVar20 + 3);
      } while (puVar10 != (uint *)(iVar23 + ((1 << iVar18) + 0x19) * 4));
      uVar7 = *(uint *)(iVar23 + 8);
      uVar27 = *(uint *)(iVar23 + 0xc);
      *(undefined4 *)(iVar23 + 0x18) = *(undefined4 *)(iVar23 + *(int *)(iVar23 + 0x1c) * 4 + 100);
    }
    else {
      *(undefined4 *)(iVar23 + 0x1c) = 0xffffffff;
    }
    iVar12 = FUN_0033fa10(param_1,uVar7,uVar27);
    if (iVar12 < 0) {
      return iVar12;
    }
    av_frame_unref(*(undefined4 *)(iVar23 + 4));
    iVar12 = FUN_00340694(param_1,*(undefined4 *)(iVar23 + 4),0);
    if (iVar12 < 0) {
      return iVar12;
    }
    av_fast_malloc(iVar23 + 0x28,iVar23 + 0x2c,*(undefined4 *)(iVar23 + 8));
    if (*(int *)(iVar23 + 0x28) == 0) {
      return -0xc;
    }
    puVar25 = *(uint **)(iVar23 + 4);
    puVar25[0x15] = 1;
    puVar25[0x16] = 1;
    *(undefined4 *)(iVar23 + 0x86c) = 1;
  }
  pbVar19 = *(byte **)(iVar23 + 0x54);
  iVar12 = (int)*(byte **)(iVar23 + 0x58) - (int)pbVar19;
  if (*(byte **)(iVar23 + 0x58) == pbVar19) {
    return -0x20464f45;
  }
  while( true ) {
    if (iVar12 < 1) {
      av_log(*(undefined4 *)(iVar23 + 0x864),0x30,"code=%02x \'%c\'\n",0,0);
      return -0x41444e49;
    }
    *(byte **)(iVar23 + 0x54) = pbVar19 + 1;
    uVar27 = (uint)*pbVar19;
    uVar7 = uVar27;
    av_log(*(undefined4 *)(iVar23 + 0x864),0x30,"code=%02x \'%c\'\n",uVar27,uVar27);
    if (uVar27 == 0x2c) break;
    if (uVar27 == 0x3b) {
      return -0x20464f45;
    }
    if (uVar27 != 0x21) {
      return -0x41444e49;
    }
    pcVar13 = *(char **)(iVar23 + 0x54);
    pbVar34 = *(byte **)(iVar23 + 0x58);
    if ((uint)((int)pbVar34 - (int)pcVar13) < 2) {
      return -0x41444e49;
    }
    *(char **)(iVar23 + 0x54) = pcVar13 + 1;
    pbVar19 = (byte *)(pcVar13 + 2);
    cVar2 = *pcVar13;
    *(byte **)(iVar23 + 0x54) = pbVar19;
    uVar7 = (uint)(byte)pcVar13[1];
    if (cVar2 == -7 && uVar7 == 4) {
      if ((uint)((int)pbVar34 - (int)pbVar19) < 5) {
        return -0x41444e49;
      }
      *(char **)(iVar23 + 0x54) = pcVar13 + 3;
      bVar1 = pcVar13[2];
      *(char **)(iVar23 + 0x54) = pcVar13 + 6;
      uVar27 = (uint)(byte)pcVar13[5];
      uVar7 = (int)(uint)bVar1 >> 2;
      if ((bVar1 & 1) == 0) {
        uVar27 = 0xffffffff;
      }
      bVar36 = -1 < (int)((uint)bVar1 << 0x1b);
      if (bVar36) {
        uVar7 = uVar7 & 7;
      }
      pbVar19 = (byte *)(pcVar13 + 7);
      *(uint *)(iVar23 + 0x20) = uVar27;
      if (bVar36) {
        *(uint *)(iVar23 + 0x34) = uVar7;
      }
      else {
        *(undefined4 *)(iVar23 + 0x34) = 0;
      }
      *(byte **)(iVar23 + 0x54) = pbVar19;
      uVar7 = (uint)(byte)pcVar13[6];
    }
    while (uVar7 != 0) {
      if ((uint)((int)pbVar34 - (int)pbVar19) < uVar7 + 1) {
        return -0x41444e49;
      }
      pbVar8 = pbVar19 + uVar7;
      pbVar19 = pbVar8 + 1;
      *(byte **)(iVar23 + 0x54) = pbVar19;
      uVar7 = (uint)*pbVar8;
    }
    iVar12 = (int)pbVar34 - (int)pbVar19;
    if (pbVar34 == pbVar19) {
      return -0x20464f45;
    }
  }
  puVar14 = *(ushort **)(iVar23 + 0x54);
  if ((uint)(*(int *)(iVar23 + 0x58) - (int)puVar14) < 9) {
    return -0x41444e49;
  }
  *(ushort **)(iVar23 + 0x54) = puVar14 + 1;
  uVar31 = (uint)*puVar14;
  *(ushort **)(iVar23 + 0x54) = puVar14 + 2;
  uVar33 = (uint)puVar14[1];
  *(ushort **)(iVar23 + 0x54) = puVar14 + 3;
  uVar24 = (uint)puVar14[2];
  *(ushort **)(iVar23 + 0x54) = puVar14 + 4;
  uVar27 = (uint)puVar14[3];
  *(int *)(iVar23 + 0x54) = (int)puVar14 + 9;
  bVar1 = (byte)puVar14[4];
  if ((int)((uint)bVar1 << 0x18) < 0) {
    iVar12 = (bVar1 & 7) + 1;
    if ((uint)(*(int *)(iVar23 + 0x58) - ((int)puVar14 + 9)) < (uint)(3 << iVar12)) {
      return -0x41444e49;
    }
    local_40 = (uint *)(iVar23 + 0x464);
    puVar10 = local_40;
    puVar14 = puVar14 + 6;
    do {
      *(ushort **)(iVar23 + 0x54) = puVar14;
      puVar35 = puVar10 + 1;
      *puVar10 = (uint)(byte)puVar14[-1] << 8 | (uint)*(byte *)((int)puVar14 + -3) << 0x10 |
                 (uint)*(byte *)((int)puVar14 + -1) | 0xff000000;
      puVar10 = puVar35;
      puVar14 = (ushort *)((int)puVar14 + 3);
    } while (puVar35 != (uint *)(iVar23 + ((1 << iVar12) + 0x119) * 4));
  }
  else {
    if (*(int *)(iVar23 + 0x10) == 0) {
      av_log(*(undefined4 *)(iVar23 + 0x864),0x10,
             "picture doesn\'t have either global or local palette.\n",0,uVar7);
      return -0x41444e49;
    }
    local_40 = (uint *)(iVar23 + 100);
  }
  if (*(int *)(iVar23 + 0x868) != 0) {
    if ((*(int *)(iVar23 + 0x20) == -1) && (*(int *)(iVar23 + 0x10) != 0)) {
      puVar21 = (undefined4 *)*puVar25;
      uVar26 = *(undefined4 *)(iVar23 + 0x18);
      puVar28 = puVar21 + puVar25[0x12] * (puVar25[8] >> 2);
      for (; puVar21 < puVar28; puVar21 = puVar21 + 1) {
        *puVar21 = uVar26;
      }
    }
    else {
      puVar21 = (undefined4 *)*puVar25;
      uVar26 = *(undefined4 *)(iVar23 + 0x870);
      puVar28 = puVar21 + puVar25[0x12] * (puVar25[8] >> 2);
      for (; puVar21 < puVar28; puVar21 = puVar21 + 1) {
        *puVar21 = uVar26;
      }
    }
  }
  if (uVar24 != 0) {
    iVar18 = *(int *)(iVar23 + 8);
    iVar12 = uVar24 - iVar18;
    uVar16 = uVar24;
    if ((int)uVar24 <= iVar18) {
      iVar12 = uVar31 - iVar18;
      uVar16 = uVar31;
    }
    if (iVar12 < 0 != SBORROW4(uVar16,iVar18)) {
      if (uVar27 != 0) {
        iVar3 = *(int *)(iVar23 + 0xc);
        iVar12 = uVar27 - iVar3;
        uVar16 = uVar27;
        if ((int)uVar27 <= iVar3) {
          iVar12 = uVar33 - iVar3;
          uVar16 = uVar33;
        }
        if (iVar12 < 0 != SBORROW4(uVar16,iVar3)) {
          if (iVar18 < (int)(uVar24 + uVar31)) {
            local_54 = iVar18 - uVar31;
            av_log(*(undefined4 *)(iVar23 + 0x864),0x18,"Image too wide by %d, truncating.\n",
                   (uVar24 + uVar31) - iVar18,uVar7);
            iVar3 = *(int *)(iVar23 + 0xc);
          }
          else {
            local_54 = uVar24;
          }
          if (iVar3 < (int)(uVar33 + uVar27)) {
            av_log(*(undefined4 *)(iVar23 + 0x864),0x18,"Image too high by %d, truncating.\n",
                   (uVar33 + uVar27) - iVar3,uVar7);
            uVar27 = *(int *)(iVar23 + 0xc) - uVar33;
          }
          if (*(int *)(iVar23 + 0x30) == 2) {
            uVar7 = puVar25[8] >> 2;
            uVar26 = *(undefined4 *)(iVar23 + 0x50);
            uVar16 = *puVar25 + *(int *)(iVar23 + 0x3c) * uVar7 * 4;
            uVar7 = uVar16 + *(int *)(iVar23 + 0x44) * uVar7 * 4;
            if (uVar16 < uVar7) {
              iVar12 = *(int *)(iVar23 + 0x38) * 4;
              uVar4 = puVar25[8] & 0xfffffffc;
              iVar18 = iVar12 + *(int *)(iVar23 + 0x40) * 4;
              puVar21 = (undefined4 *)(iVar12 + uVar16);
              puVar17 = (undefined4 *)(uVar16 + iVar18);
              puVar28 = puVar21;
              do {
                for (; puVar21 < puVar17; puVar21 = puVar21 + 1) {
                  *puVar21 = uVar26;
                }
                puVar17 = (undefined4 *)((int)puVar17 + uVar4);
                puVar21 = (undefined4 *)((int)puVar28 + uVar4);
                puVar28 = puVar21;
              } while ((uint)((int)puVar17 - iVar18) < uVar7);
            }
          }
          else if (*(int *)(iVar23 + 0x30) == 3) {
            uVar4 = puVar25[8] >> 2;
            iVar12 = *(int *)(iVar23 + 0x40);
            iVar18 = *(int *)(iVar23 + 0x3c) * uVar4 * 4;
            uVar16 = *(int *)(iVar23 + 0x48) + iVar18;
            uVar7 = uVar16 + *(int *)(iVar23 + 0x44) * uVar4 * 4;
            if (uVar16 < uVar7) {
              iVar3 = *(int *)(iVar23 + 0x38) * 4;
              pvVar22 = (void *)(iVar18 + iVar3 + *puVar25);
              do {
                pvVar11 = (void *)(uVar16 + iVar3);
                uVar16 = uVar16 + uVar4 * 4;
                pvVar22 = memcpy(pvVar22,pvVar11,iVar12 << 2);
                pvVar22 = (void *)((int)pvVar22 + uVar4 * 4);
              } while (uVar16 < uVar7);
            }
          }
          iVar12 = *(int *)(iVar23 + 0x34);
          *(int *)(iVar23 + 0x30) = iVar12;
          if (iVar12 != 0) {
            *(uint *)(iVar23 + 0x38) = uVar31;
            *(uint *)(iVar23 + 0x3c) = uVar33;
            *(uint *)(iVar23 + 0x40) = local_54;
            *(uint *)(iVar23 + 0x44) = uVar27;
            if (iVar12 == 2) {
              if (*(int *)(iVar23 + 0x20) < 0) {
                uVar26 = *(undefined4 *)(iVar23 + 0x18);
              }
              else {
                uVar26 = *(undefined4 *)(iVar23 + 0x870);
              }
              *(undefined4 *)(iVar23 + 0x50) = uVar26;
            }
            else if (iVar12 == 3) {
              av_fast_malloc(iVar23 + 0x48,iVar23 + 0x4c,puVar25[0x12] * puVar25[8]);
              if (*(int *)(iVar23 + 0x48) == 0) {
                return -0xc;
              }
              uVar4 = puVar25[8] >> 2;
              iVar12 = uVar4 * uVar33 * 4;
              uVar16 = *puVar25 + iVar12;
              uVar7 = uVar16 + uVar4 * uVar27 * 4;
              if (uVar16 < uVar7) {
                pvVar22 = (void *)(*(int *)(iVar23 + 0x48) + iVar12 + uVar31 * 4);
                do {
                  pvVar11 = (void *)(uVar16 + uVar31 * 4);
                  uVar16 = uVar16 + uVar4 * 4;
                  pvVar22 = memcpy(pvVar22,pvVar11,local_54 << 2);
                  pvVar22 = (void *)((int)pvVar22 + uVar4 * 4);
                } while (uVar16 < uVar7);
              }
            }
          }
          puVar9 = *(undefined1 **)(iVar23 + 0x54);
          if ((uint)(*(int *)(iVar23 + 0x58) - (int)puVar9) < 2) {
            return -0x41444e49;
          }
          puVar15 = puVar9 + 1;
          *(undefined1 **)(iVar23 + 0x54) = puVar15;
          iVar18 = 0;
          iVar12 = FUN_0023ed58(*(undefined4 *)(iVar23 + 0x60),*puVar9,puVar15,
                                *(int *)(iVar23 + 0x58) - (int)puVar15,0);
          if (iVar12 < 0) {
            av_log(*(undefined4 *)(iVar23 + 0x864),0x10,"LZW init failed\n");
            return iVar12;
          }
          uVar16 = puVar25[8];
          uVar7 = uVar16 >> 2;
          puVar25 = (uint *)(*puVar25 + (uVar7 * uVar33 + uVar31) * 4);
          if (0 < (int)uVar27) {
            iVar12 = 0;
            uVar31 = 0;
            puVar10 = puVar25;
            do {
              uVar4 = FUN_0023edfc(*(undefined4 *)(iVar23 + 0x60),*(undefined4 *)(iVar23 + 0x28),
                                   uVar24);
              uVar33 = uVar4;
              if (uVar24 != uVar4) {
joined_r0x0010b8e2:
                if (uVar33 != 0) {
                  av_log(*(undefined4 *)(iVar23 + 0x864),0x10,"LZW decode failed\n");
                }
                break;
              }
              puVar35 = puVar10 + local_54;
              iVar3 = *(int *)(iVar23 + 0x28);
              if (puVar35 <= puVar10) goto LAB_0010b562;
LAB_0010b546:
              pbVar19 = (byte *)(iVar3 + -1);
              puVar5 = puVar10;
              do {
                pbVar19 = pbVar19 + 1;
                puVar6 = puVar5 + 1;
                if ((uint)*pbVar19 != *(uint *)(iVar23 + 0x20)) {
                  *puVar5 = local_40[*pbVar19];
                }
                puVar5 = puVar6;
              } while (puVar6 < puVar35);
LAB_0010b562:
              if ((bVar1 & 0x40) == 0) {
                puVar10 = (uint *)((int)puVar10 + (uVar16 & 0xfffffffc));
                goto LAB_0010b56a;
              }
              if (uVar31 == 2) {
                do {
                  iVar12 = iVar12 + 4;
                  if ((int)uVar27 <= iVar12) goto LAB_0010b5c2;
                  iVar18 = iVar18 + 1;
                  if ((int)uVar27 <= iVar18) goto LAB_0010b572;
                  uVar33 = FUN_0023edfc(*(undefined4 *)(iVar23 + 0x60),
                                        *(undefined4 *)(iVar23 + 0x28));
                  if (uVar4 != uVar33) goto joined_r0x0010b8e2;
                  puVar10 = puVar10 + uVar7 * 4;
                  puVar35 = puVar10 + local_54;
                } while (puVar35 <= puVar10);
LAB_0010b64a:
                iVar3 = *(int *)(iVar23 + 0x28);
                goto LAB_0010b546;
              }
              if (uVar31 == 3) {
                do {
                  iVar12 = iVar12 + 2;
                  if ((int)uVar27 <= iVar12) {
                    iVar12 = 0;
                    uVar31 = 4;
                    puVar10 = puVar25;
                    goto LAB_0010b56a;
                  }
                  iVar18 = iVar18 + 1;
                  if ((int)uVar27 <= iVar18) goto LAB_0010b572;
                  uVar33 = FUN_0023edfc(*(undefined4 *)(iVar23 + 0x60),
                                        *(undefined4 *)(iVar23 + 0x28));
                  if (uVar4 != uVar33) goto joined_r0x0010b8e2;
                  puVar10 = puVar10 + uVar7 * 2;
                  puVar35 = puVar10 + local_54;
                } while (puVar35 <= puVar10);
                goto LAB_0010b64a;
              }
              iVar12 = iVar12 + 8;
              if (iVar12 < (int)uVar27) {
                puVar10 = puVar10 + uVar7 * 8;
              }
              else {
LAB_0010b5c2:
                do {
                  iVar12 = 4 >> (uVar31 & 0xff);
                  uVar31 = uVar31 + 1;
                } while ((int)uVar27 <= iVar12);
                puVar10 = puVar25 + iVar12 * uVar7;
              }
LAB_0010b56a:
              iVar18 = iVar18 + 1;
            } while (iVar18 < (int)uVar27);
          }
LAB_0010b572:
          FUN_0023ed0c(*(undefined4 *)(iVar23 + 0x60));
          *(undefined4 *)(iVar23 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar23 + 0x34) = 0;
          iVar12 = av_frame_ref(param_2,*(undefined4 *)(iVar23 + 4));
          if (iVar12 < 0) {
            return iVar12;
          }
          iVar12 = *(int *)(iVar23 + 0x5c);
          iVar18 = *(int *)(iVar23 + 0x54);
          *param_3 = 1;
          return iVar18 - iVar12;
        }
      }
      av_log(*(undefined4 *)(iVar23 + 0x864),0x10,"Invalid image height.\n",uVar24,uVar7);
      return -0x41444e49;
    }
  }
  av_log(*(undefined4 *)(iVar23 + 0x864),0x10,"Invalid image width.\n",uVar24,uVar7);
  return -0x41444e49;
}
