// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00112020、FUN_001396f4、FUN_002b8838、FUN_0013f424、avpriv_find_start_code，使用字符串 "pps_id %u out of range "，并访问全局量 LAB_00139970，按多分支选择处理路径。
// 名称：FUN_00139930
// 地址：0x139930
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00139930(int *param_1,int param_2,undefined4 *param_3,uint *param_4,char *param_5,
                 uint param_6)

{
  byte bVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar8;
  byte *pbVar7;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  void *pvVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  bool bVar23;
  uint local_64;
  int local_3c;
  int local_38 [5];

  iVar4 = *param_1;
  if ((*(int *)(iVar4 + 0x66cc8) == 0) &&
     (iVar13 = *(int *)(param_2 + 100), *(undefined4 *)(iVar4 + 0x66cc8) = 1, iVar13 != 0)) {
    iVar13 = *(int *)(param_2 + 0xb0);
    *(int *)(iVar4 + 4) = param_2;
    if (iVar13 == 0) {
      *(undefined4 *)(iVar4 + 0xec0) = 1;
    }
    FUN_00112020(iVar4,*(undefined4 *)(param_2 + 0x60));
    if ((param_1[0x2c] & 1U) != 0) goto LAB_00139970;
LAB_00139ba6:
    local_64 = FUN_001396f4(iVar4,param_5,param_6);
    iVar13 = FUN_002b8838(iVar4 + 0x4c0,local_64,&param_5,&param_6);
    if (iVar13 < 0) {
      *param_3 = 0;
      *param_4 = 0;
      return param_6;
    }
    if (((uint)(local_64 != 0xffffff9c) & local_64 >> 0x1f) != 0) {
      FUN_001396f4(iVar4,local_64 + *(int *)(iVar4 + 0x4c8) + *(int *)(iVar4 + 0x4c0),-local_64);
    }
  }
  else {
    if ((param_1[0x2c] & 1U) == 0) goto LAB_00139ba6;
LAB_00139970:
    local_64 = param_6;
  }
  uVar22 = param_6;
  pcVar3 = param_5;
  iVar13 = *param_1;
  if ((int)param_6 < 4) {
    param_1[0x38] = 0;
    param_1[8] = 1;
    param_1[0x4e] = 0;
    *(int *)(iVar13 + 4) = param_2;
    FUN_0013f424(iVar13);
    *(undefined4 *)(&DAT_00089538 + iVar13) = 0xffffffff;
    if (uVar22 == 0) goto LAB_00139ab8;
    bVar23 = false;
  }
  else {
    if ((((*param_5 == 'Q') && (param_5[1] == '2')) && (param_5[2] == '6')) && (param_5[3] == '4'))
    {
      bVar23 = true;
      param_1[0x38] = 0;
      param_1[0x4e] = 0;
      param_1[8] = 1;
    }
    else {
      bVar23 = false;
      param_1[8] = 1;
      param_1[0x38] = 0;
      param_1[0x4e] = 0;
    }
    *(int *)(iVar13 + 4) = param_2;
    FUN_0013f424(iVar13);
    *(undefined4 *)(&DAT_00089538 + iVar13) = 0xffffffff;
  }
  uVar18 = 0;
  uVar20 = uVar22;
  if (*(int *)(iVar13 + 0x66cc0) != 0) {
    uVar20 = 0;
  }
  if ((int)uVar20 < 1) goto LAB_00139b3e;
LAB_001399d6:
  local_38[2] = -1;
  iVar5 = avpriv_find_start_code(pcVar3 + uVar18,pcVar3 + uVar20 + 1,local_38 + 2);
  uVar18 = (iVar5 - (int)pcVar3) - 1;
  if ((int)uVar22 <= (int)uVar18) {
    uVar18 = uVar22;
  }
  if ((int)uVar18 < (int)uVar22) {
    if ((int)uVar20 <= (int)uVar18) goto LAB_00139b3e;
    uVar15 = uVar20 - uVar18;
    do {
      bVar1 = pcVar3[uVar18];
      if ((bVar1 & 0x1b) == 1) {
        if (((bVar1 & 0x1f) == 5) || ((bVar1 & 0x60) == 0)) {
          if (0x3b < (int)uVar15) {
            uVar15 = 0x3c;
          }
        }
        else if (999 < (int)uVar15) {
          uVar15 = 1000;
        }
      }
      puVar6 = (uint *)FUN_001109a4(iVar13,pcVar3 + uVar18,&local_3c,local_38,uVar15);
      iVar5 = local_38[0];
      if ((puVar6 == (uint *)0x0) || (local_3c < 0)) break;
      puVar11 = (uint *)(local_3c * 8);
      if (local_3c * 8 < 0x7ffffff8) {
        puVar21 = puVar11 + 2;
        puVar2 = (uint *)((int)puVar6 + ((int)puVar11 >> 3));
      }
      else {
        puVar6 = (uint *)0x0;
        puVar21 = (uint *)&DAT_00000008;
        puVar11 = puVar6;
        puVar2 = puVar6;
      }
      *(uint **)(iVar13 + 0x4e8) = puVar6;
      *(uint **)(iVar13 + 0x4f4) = puVar11;
      *(uint **)(iVar13 + 0x4f8) = puVar21;
      *(uint **)(iVar13 + 0x4ec) = puVar2;
      *(undefined4 *)(iVar13 + 0x4f0) = 0;
      switch(*(undefined4 *)(iVar13 + 0x66cac)) {
      case 1:
        iVar5 = 0;
        goto LAB_00139c1c;
      case 5:
        param_1[0x38] = 1;
        *(undefined4 *)(iVar13 + 0x67180) = 0;
        *(undefined4 *)(iVar13 + 0x67184) = 0;
        *(undefined4 *)(iVar13 + 0x67174) = 0;
        *(undefined4 *)(iVar13 + 0x67178) = 0;
        iVar5 = *(int *)(iVar13 + 0x4f0);
LAB_00139c1c:
        uVar18 = iVar5 + LZCOUNT(*puVar6 << 0x18 | (*puVar6 >> 8 & 0xff) << 0x10 |
                                 (*(uint *)((int)puVar6 + 2) << 0x18 |
                                 (*(uint *)((int)puVar6 + 2) >> 8 & 0xff) << 0x10) >> 0x10 | 1) * 2
                 + 1;
        *(uint *)(iVar13 + 0x4f0) = uVar18;
        uVar22 = *(uint *)((int)puVar6 + (uVar18 >> 3));
        uVar22 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                  uVar22 >> 0x18) << (uVar18 & 7)) >> 0x17;
        *(uint *)(iVar13 + 0x4f0) = uVar18 + (byte)(&DAT_0043feb8)[uVar22];
        uVar22 = (uint)(byte)(&DAT_0043fcb8)[uVar22];
        if (-1 < *(int *)(&DAT_0008952c + iVar13)) {
          param_1[0x38] = 1;
        }
        param_1[8] = (uint)(byte)(&DAT_004451bc)
                                 [uVar22 - (((uint)((ulonglong)uVar22 * 0xcccccccd >> 0x20) & 0xfc)
                                           + uVar22 / 5)];
        uVar18 = *(uint *)(iVar13 + 0x4f0);
        uVar22 = *(uint *)((int)puVar6 + (uVar18 >> 3));
        uVar22 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                 uVar22 >> 0x18) << (uVar18 & 7);
        if (uVar22 < 0x8000000) {
          uVar20 = (0x1f - LZCOUNT(uVar22 | 1)) * 2 - 0x1f;
          uVar18 = (uVar18 + 0x20) - uVar20;
          uVar20 = (uVar22 >> (uVar20 & 0xff)) - 1;
          *(uint *)(iVar13 + 0x4f0) = uVar18;
          if (0xff < uVar20) {
            av_log(*(undefined4 *)(iVar13 + 4),0x10,"pps_id %u out of range\n",uVar20);
            goto LAB_00139ab8;
          }
        }
        else {
          uVar20 = (uint)(byte)(&DAT_0043fcb8)[uVar22 >> 0x17];
          uVar18 = uVar18 + (byte)(&DAT_0043feb8)[uVar22 >> 0x17];
          *(uint *)(iVar13 + 0x4f0) = uVar18;
        }
        pvVar12 = *(void **)(iVar13 + (uVar20 + 0x19b54) * 4 + 4);
        if (pvVar12 == (void *)0x0) {
          av_log(*(undefined4 *)(iVar13 + 4),0x10,"non-existing PPS %u referenced\n",uVar20);
          goto LAB_00139ab8;
        }
        memcpy((int *)(iVar13 + 0x18a0),pvVar12,0x2d8);
        iVar5 = *(int *)(iVar13 + 0x18a0);
        pvVar12 = *(void **)(iVar13 + (iVar5 + 0x19b34) * 4 + 4);
        if (pvVar12 == (void *)0x0) {
          av_log(*(undefined4 *)(iVar13 + 4),0x10,"non-existing SPS %u referenced\n",iVar5);
          goto LAB_00139ab8;
        }
        memcpy((void *)(iVar13 + 0x13ec),pvVar12,0x4b4);
        uVar22 = *(uint *)((int)puVar6 + (uVar18 >> 3));
        *(uint *)(iVar13 + 0x4f0) = uVar18 + *(int *)(iVar13 + 0x1400);
        *(uint *)(iVar13 + 0x67170) =
             ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
              uVar22 >> 0x18) << (uVar18 & 7)) >> (0x20U - *(int *)(iVar13 + 0x1400) & 0xff);
        if (((*(int *)(iVar13 + 0x141c) < 2) && (*(uint *)(iVar13 + 0x18b4) < 2)) &&
           (param_1[8] == 1)) {
          param_1[0x38] = 1;
        }
        uVar9 = FUN_00113058((void *)(iVar13 + 0x13ec));
        uVar14 = *(undefined4 *)(iVar13 + 0x13f4);
        iVar5 = *(int *)(iVar13 + 0x142c);
        *(undefined4 *)(param_2 + 0x348) = uVar9;
        *(undefined4 *)(param_2 + 0x34c) = uVar14;
        if (iVar5 == 0) {
          uVar18 = *(uint *)(iVar13 + 0x4f0);
          uVar22 = uVar18 + 1;
          bVar1 = *(byte *)(*(int *)(iVar13 + 0x4e8) + (uVar18 >> 3));
          *(uint *)(iVar13 + 0x4f0) = uVar22;
          if (-1 < (int)(((uint)bVar1 << (uVar18 & 7)) << 0x18)) goto LAB_00139d6c;
          bVar1 = *(byte *)(*(int *)(iVar13 + 0x4e8) + (uVar22 >> 3));
          *(uint *)(iVar13 + 0x4f0) = uVar18 + 2;
          *(int *)(&DAT_0002afcc + iVar13) =
               1 - ((int)(((uint)bVar1 << (uVar22 & 7)) << 0x18) >> 0x1f);
        }
        else {
LAB_00139d6c:
          *(undefined4 *)(&DAT_0002afcc + iVar13) = 3;
        }
        if (*(int *)(iVar13 + 0x66cac) == 5) {
          uVar22 = *(uint *)(iVar13 + 0x4f0);
          uVar18 = *(uint *)(*(int *)(iVar13 + 0x4e8) + (uVar22 >> 3));
          uVar18 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                   uVar18 >> 0x18) << (uVar22 & 7);
          if (uVar18 < 0x8000000) {
            *(uint *)(iVar13 + 0x4f0) = uVar22 + (0x1f - LZCOUNT(uVar18 | 1)) * -2 + 0x3f;
          }
          else {
            *(uint *)(iVar13 + 0x4f0) = uVar22 + (byte)(&DAT_0043feb8)[uVar18 >> 0x17];
          }
        }
        if (*(int *)(iVar13 + 0x1404) == 0) {
          uVar22 = *(uint *)(iVar13 + 0x4f0);
          iVar5 = *(int *)(iVar13 + 0x4e8);
          uVar18 = uVar22 + *(int *)(iVar13 + 0x1408);
          uVar20 = *(uint *)(iVar5 + (uVar22 >> 3));
          *(uint *)(iVar13 + 0x4f0) = uVar18;
          *(uint *)(iVar13 + 0x6715c) =
               ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                uVar20 >> 0x18) << (uVar22 & 7)) >> (0x20U - *(int *)(iVar13 + 0x1408) & 0xff);
          if ((*(int *)(iVar13 + 0x18a8) == 1) && (*(int *)(&DAT_0002afcc + iVar13) == 3)) {
            uVar22 = *(uint *)(iVar5 + (uVar18 >> 3));
            uVar22 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                     uVar22 >> 0x18) << (uVar18 & 7);
            if (uVar22 < 0x8000000) {
              uVar18 = uVar18 + LZCOUNT(uVar22 | 1);
              uVar20 = 0x1f - LZCOUNT(uVar22 | 1);
              uVar22 = *(uint *)(iVar5 + (uVar18 >> 3));
              *(uint *)(iVar13 + 0x4f0) = uVar18 + (0x20 - uVar20);
              uVar18 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                         (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar18 & 7)) >>
                       (uVar20 & 0xff);
              uVar22 = uVar18 >> 1;
              if ((uVar18 & 1) != 0) {
                uVar22 = -uVar22;
              }
            }
            else {
              *(uint *)(iVar13 + 0x4f0) = uVar18 + (byte)(&DAT_0043feb8)[uVar22 >> 0x17];
              uVar22 = (uint)(char)(&DAT_0043fab8)[uVar22 >> 0x17];
            }
            *(uint *)(iVar13 + 0x67164) = uVar22;
          }
        }
        else if ((*(int *)(iVar13 + 0x1404) == 1) && (*(int *)(iVar13 + 0x140c) == 0)) {
          uVar22 = *(uint *)(iVar13 + 0x4f0);
          iVar5 = *(int *)(iVar13 + 0x4e8);
          uVar18 = *(uint *)(iVar5 + (uVar22 >> 3));
          uVar18 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                   uVar18 >> 0x18) << (uVar22 & 7);
          if (uVar18 < 0x8000000) {
            uVar20 = uVar22 + LZCOUNT(uVar18 | 1);
            uVar15 = 0x1f - LZCOUNT(uVar18 | 1);
            uVar22 = uVar20 + (0x20 - uVar15);
            uVar18 = *(uint *)(iVar5 + (uVar20 >> 3));
            *(uint *)(iVar13 + 0x4f0) = uVar22;
            uVar20 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                      | uVar18 >> 0x18) << (uVar20 & 7)) >> (uVar15 & 0xff);
            uVar18 = uVar20 >> 1;
            if ((uVar20 & 1) != 0) {
              uVar18 = -uVar18;
            }
          }
          else {
            uVar22 = uVar22 + (byte)(&DAT_0043feb8)[uVar18 >> 0x17];
            *(uint *)(iVar13 + 0x4f0) = uVar22;
            uVar18 = (uint)(char)(&DAT_0043fab8)[uVar18 >> 0x17];
          }
          *(uint *)(iVar13 + 0x67168) = uVar18;
          if ((*(int *)(iVar13 + 0x18a8) == 1) && (*(int *)(&DAT_0002afcc + iVar13) == 3)) {
            uVar18 = *(uint *)(iVar5 + (uVar22 >> 3));
            uVar18 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                     uVar18 >> 0x18) << (uVar22 & 7);
            if (uVar18 < 0x8000000) {
              uVar22 = uVar22 + LZCOUNT(uVar18 | 1);
              uVar18 = 0x1f - LZCOUNT(uVar18 | 1);
              uVar20 = *(uint *)(iVar5 + (uVar22 >> 3));
              *(uint *)(iVar13 + 0x4f0) = (0x20 - uVar18) + uVar22;
              uVar18 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                         (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar22 & 7)) >>
                       (uVar18 & 0xff);
              uVar22 = uVar18 >> 1;
              if ((uVar18 & 1) != 0) {
                uVar22 = -uVar22;
              }
            }
            else {
              *(uint *)(iVar13 + 0x4f0) = uVar22 + (byte)(&DAT_0043feb8)[uVar18 >> 0x17];
              uVar22 = (uint)(char)(&DAT_0043fab8)[uVar18 >> 0x17];
            }
            *(uint *)(iVar13 + 0x6716c) = uVar22;
          }
        }
        local_38[2] = 0x7fffffff;
        local_38[3] = 0x7fffffff;
        FUN_00112e54(iVar13,local_38 + 2,param_1 + 0x4f);
        if (*(int *)(iVar13 + 0x66ca8) == 0) {
          *(undefined4 *)(iVar13 + 0x67180) = *(undefined4 *)(iVar13 + 0x6717c);
          *(undefined4 *)(iVar13 + 0x67184) = *(undefined4 *)(iVar13 + 0x67170);
          goto LAB_00139dca;
        }
        if (*(int *)(iVar13 + 0x66cac) == 5) {
          *(undefined4 *)(iVar13 + 0x67180) = *(undefined4 *)(iVar13 + 0x6717c);
          *(undefined4 *)(iVar13 + 0x67184) = *(undefined4 *)(iVar13 + 0x67170);
          goto LAB_00139f8e;
        }
        iVar16 = *param_1;
        iVar5 = *(int *)(iVar16 + 0x18dc);
        *(uint *)(&DAT_0002afb8 + iVar16) = param_1[8] & 3;
        if (iVar5 != 0) {
          uVar18 = *(uint *)(iVar16 + 0x4f0);
          uVar22 = *(uint *)(*(int *)(iVar16 + 0x4e8) + (uVar18 >> 3));
          uVar22 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                   uVar22 >> 0x18) << (uVar18 & 7);
          if (uVar22 < 0x8000000) {
            *(uint *)(iVar16 + 0x4f0) = uVar18 + (0x1f - LZCOUNT(uVar22 | 1)) * -2 + 0x3f;
          }
          else {
            *(uint *)(iVar16 + 0x4f0) = uVar18 + (byte)(&DAT_0043feb8)[uVar22 >> 0x17];
          }
        }
        iVar5 = FUN_00113208(iVar16);
        if (iVar5 < 0) goto LAB_00139ab8;
        iVar5 = *(int *)(&DAT_0002afb8 + iVar16);
        if (iVar5 == 1) goto LAB_0013a1aa;
        iVar17 = *(int *)(&DAT_00030704 + iVar16);
        if (iVar17 == 0) goto LAB_0013a186;
        iVar10 = *(int *)(iVar16 + 0x4e8);
        puVar6 = (uint *)(&DAT_000306fc + iVar16);
        uVar22 = *(uint *)(iVar16 + 0x4f0);
        iVar19 = 0;
        goto LAB_0013a070;
      case 6:
        FUN_0013f448(iVar13);
        break;
      case 7:
        FUN_0013af14(iVar13);
        break;
      case 8:
        FUN_0013c6c4(iVar13);
      default:
      }
      uVar18 = uVar18 + iVar5;
      if ((int)uVar18 < (int)uVar20) goto LAB_001399d6;
LAB_00139b3e:
      iVar5 = *(int *)(iVar13 + 0x66cc4);
      if ((int)(uVar22 - iVar5) <= (int)uVar18) break;
      if (iVar5 < 1) {
        uVar15 = 0;
LAB_00139fc6:
        av_log(*(undefined4 *)(iVar13 + 4),0x10,"AVC: nal size %d\n",uVar15);
        break;
      }
      uVar15 = 0;
      pbVar8 = (byte *)(pcVar3 + uVar18);
      do {
        pbVar7 = pbVar8 + 1;
        uVar15 = (uint)*pbVar8 | uVar15 << 8;
        pbVar8 = pbVar7;
      } while ((byte *)(pcVar3 + uVar18 + iVar5) != pbVar7);
      uVar18 = uVar18 + iVar5;
      if (((int)uVar15 < 1) || ((int)(uVar22 - uVar18) < (int)uVar15)) goto LAB_00139fc6;
      uVar20 = uVar15 + uVar18;
    } while( true );
  }
  if (!bVar23) {
    av_log(*(undefined4 *)(iVar13 + 4),0x10,"missing picture in access unit with size %d\n",uVar22);
  }
  goto LAB_00139ab8;
LAB_0013a070:
  do {
    uVar20 = uVar22 >> 3;
    uVar18 = uVar22 & 7;
    uVar22 = uVar22 + 1;
    bVar1 = *(byte *)(iVar10 + uVar20);
    *(uint *)(iVar16 + 0x4f0) = uVar22;
    if ((int)(((uint)bVar1 << uVar18) << 0x18) < 0) {
      uVar18 = 0;
      while( true ) {
        uVar20 = *(uint *)(iVar10 + (uVar22 >> 3));
        uVar20 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                  uVar20 >> 0x18) << (uVar22 & 7)) >> 0x17;
        bVar1 = (&DAT_0043fcb8)[uVar20];
        uVar22 = uVar22 + (byte)(&DAT_0043feb8)[uVar20];
        *(uint *)(iVar16 + 0x4f0) = uVar22;
        if (2 < bVar1) break;
        uVar20 = *(uint *)(iVar10 + (uVar22 >> 3));
        uVar20 = (uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                 uVar20 >> 0x18) << (uVar22 & 7);
        if (uVar20 < 0x8000000) {
          uVar22 = uVar22 + (0x1f - LZCOUNT(uVar20 | 1)) * -2 + 0x3f;
          *(uint *)(iVar16 + 0x4f0) = uVar22;
          uVar20 = *puVar6;
        }
        else {
          uVar22 = uVar22 + (byte)(&DAT_0043feb8)[uVar20 >> 0x17];
          *(uint *)(iVar16 + 0x4f0) = uVar22;
          uVar20 = *puVar6;
        }
        if (uVar20 <= uVar18) {
          av_log(*(undefined4 *)(iVar16 + 4),0x10,"reference count %d overflow\n");
          goto LAB_00139ab8;
        }
        uVar18 = uVar18 + 1;
      }
      if (bVar1 != 3) {
        av_log(*(undefined4 *)(iVar16 + 4),0x10,"illegal reordering_of_pic_nums_idc %d\n",bVar1);
        goto LAB_00139ab8;
      }
    }
    iVar19 = iVar19 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar17 != iVar19);
LAB_0013a186:
  if ((*(int *)(iVar16 + 0x18bc) != 0 && iVar5 == 2) ||
     (*(int *)(iVar16 + 0x18c0) == 1 && iVar5 == 3)) {
    FUN_00112458(iVar16);
  }
LAB_0013a1aa:
  uVar18 = *(uint *)(iVar16 + 0x4f0);
  iVar5 = *(int *)(iVar16 + 0x4e8);
  uVar22 = uVar18 + 1;
  bVar1 = *(byte *)(iVar5 + (uVar18 >> 3));
  *(uint *)(iVar16 + 0x4f0) = uVar22;
  if ((int)(((uint)bVar1 << (uVar18 & 7)) << 0x18) < 0) {
    iVar17 = 0x42;
    do {
      uVar18 = *(uint *)(iVar5 + (uVar22 >> 3));
      uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                uVar18 >> 0x18) << (uVar22 & 7)) >> 0x17;
      uVar20 = (uint)(byte)(&DAT_0043fcb8)[uVar18];
      uVar22 = uVar22 + (byte)(&DAT_0043feb8)[uVar18];
      *(uint *)(iVar16 + 0x4f0) = uVar22;
      if (6 < uVar20) {
        av_log(*(undefined4 *)(iVar16 + 4),0x10,"illegal memory management control operation %d\n");
        goto LAB_00139ab8;
      }
      if (uVar20 == 0) break;
      if (uVar20 == 5) {
        *(undefined4 *)(iVar13 + 0x67180) = 0;
        *(undefined4 *)(iVar13 + 0x67184) = 0;
        if (*(int *)(iVar13 + 0x66ca8) == 0) goto LAB_00139dca;
        iVar16 = *(int *)(&DAT_0002afcc + iVar13);
        *(undefined4 *)(iVar13 + 0x67174) = 0;
        iVar5 = 0;
        if (iVar16 != 2) {
          iVar5 = local_38[2];
        }
        *(int *)(iVar13 + 0x67178) = iVar5;
        goto LAB_00139dd0;
      }
      if ((uVar20 & 0xfd) == 1) {
        uVar18 = *(uint *)(iVar5 + (uVar22 >> 3));
        uVar18 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18) << (uVar22 & 7);
        if (uVar18 < 0x8000000) {
          uVar22 = uVar22 + (0x1f - LZCOUNT(uVar18 | 1)) * -2 + 0x3f;
        }
        else {
          uVar22 = uVar22 + (byte)(&DAT_0043feb8)[uVar18 >> 0x17];
        }
        *(uint *)(iVar16 + 0x4f0) = uVar22;
      }
      bVar23 = 5 < uVar20;
      if (uVar20 != 6) {
        bVar23 = 1 < uVar20 - 2;
      }
      if (!bVar23 || (uVar20 == 6 || uVar20 - 2 == 2)) {
        uVar18 = *(uint *)(iVar5 + (uVar22 >> 3));
        uVar22 = uVar22 + (byte)(&DAT_0043feb8)
                                [((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                   (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar22 & 7))
                                 >> 0x17];
        *(uint *)(iVar16 + 0x4f0) = uVar22;
      }
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  *(undefined4 *)(iVar13 + 0x67180) = *(undefined4 *)(iVar13 + 0x6717c);
  *(undefined4 *)(iVar13 + 0x67184) = *(undefined4 *)(iVar13 + 0x67170);
  if (*(int *)(iVar13 + 0x66ca8) == 0) {
LAB_00139dca:
    iVar16 = *(int *)(&DAT_0002afcc + iVar13);
  }
  else {
LAB_00139f8e:
    iVar16 = *(int *)(&DAT_0002afcc + iVar13);
    *(undefined4 *)(iVar13 + 0x67174) = *(undefined4 *)(iVar13 + 0x67160);
    *(undefined4 *)(iVar13 + 0x67178) = *(undefined4 *)(iVar13 + 0x6715c);
  }
LAB_00139dd0:
  if (*(int *)(iVar13 + 0x1874) == 0) {
    param_1[9] = (uint)(iVar16 == 3);
    if (iVar16 != 3) goto LAB_00139fb0;
    param_1[0x4e] = 3;
    if (local_38[3] <= local_38[2]) {
      if (local_38[2] <= local_38[3]) goto switchD_0013a152_default;
      iVar13 = 3;
      goto LAB_0013a2ba;
    }
    goto switchD_0013a152_caseD_3;
  }
  uVar9 = *(undefined4 *)(&DAT_000894f8 + iVar13);
  switch(uVar9) {
  case 0:
  case 3:
  case 4:
    param_1[9] = 1;
    break;
  case 1:
  case 2:
    param_1[9] = 0;
    break;
  case 5:
  case 6:
    param_1[9] = 2;
    break;
  case 7:
    param_1[9] = 3;
    goto LAB_0013a2ae;
  case 8:
    param_1[9] = 5;
LAB_0013a2ae:
    if (iVar16 != 3) goto LAB_00139fb0;
    param_1[0x4e] = 3;
    goto switchD_0013a152_default;
  default:
    param_1[9] = (uint)(iVar16 == 3);
  }
  if (iVar16 == 3) {
    param_1[0x4e] = 3;
    switch(uVar9) {
    case 3:
    case 5:
switchD_0013a152_caseD_3:
      param_1[0x4d] = 2;
      break;
    case 4:
    case 6:
      param_1[0x4d] = 3;
      break;
    default:
switchD_0013a152_default:
      iVar13 = 1;
LAB_0013a2ba:
      param_1[0x4d] = iVar13;
    }
  }
  else {
LAB_00139fb0:
    if (iVar16 == 1) {
      iVar13 = 1;
    }
    else {
      iVar13 = 2;
    }
    param_1[0x4d] = 0;
    param_1[0x4e] = iVar13;
  }
LAB_00139ab8:
  if (*(int *)(param_2 + 0x380) != 0) {
    local_38[0] = *(int *)(param_2 + 0x70);
    local_38[1] = 1;
    av_mul_q(local_38 + 2,*(undefined4 *)(param_2 + 0x380),*(undefined4 *)(param_2 + 900),
             local_38[0],1);
    *(int *)(param_2 + 0x68) = local_38[3];
    *(int *)(param_2 + 0x6c) = local_38[2];
  }
  iVar13 = *(int *)(&DAT_00089528 + iVar4);
  if (iVar13 < 0) {
    iVar5 = -0x80000000;
    param_1[0x3c] = -0x80000000;
    param_1[0x3d] = -0x80000000;
  }
  else {
    iVar5 = *(int *)(&DAT_00089524 + iVar4);
    param_1[0x3c] = *(int *)(&DAT_00089568 + iVar4);
    param_1[0x3d] = iVar13;
  }
  param_1[0x3e] = iVar5;
  if (param_1[0x2c] << 0x1e < 0) {
    param_1[0x2c] = param_1[0x2c] & 1;
  }
  *param_3 = param_5;
  *param_4 = param_6;
  return local_64;
}
