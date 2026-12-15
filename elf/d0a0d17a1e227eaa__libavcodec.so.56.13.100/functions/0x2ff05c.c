// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_ref、av_log、FUN_000da308、FUN_0027f000、av_image_check_size，使用字符串 "Slice offset is invalid "，并访问全局量 LAB_00301a6c，按多分支选择处理路径。
// 名称：FUN_002ff05c
// 地址：0x2ff05c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002ff05c(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined *puVar20;
  ushort uVar21;
  short sVar22;
  short sVar23;
  byte *pbVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  undefined4 *puVar28;
  uint *puVar29;
  undefined4 *puVar30;
  char *pcVar31;
  short sVar32;
  uint uVar33;
  int *piVar34;
  int iVar35;
  int *piVar36;
  code *pcVar37;
  short sVar38;
  int *piVar39;
  int iVar40;
  uint uVar41;
  short *psVar42;
  char cVar43;
  int *piVar44;
  int iVar45;
  int iVar46;
  undefined4 *puVar47;
  int iVar48;
  int iVar49;
  short *psVar50;
  int iVar51;
  uint *puVar52;
  int iVar53;
  int *piVar54;
  int iVar55;
  int iVar56;
  short sVar57;
  uint uVar58;
  uint *puVar59;
  int iVar60;
  bool bVar61;
  undefined8 uVar62;
  int local_13c;
  undefined4 *local_138;
  int local_124;
  int *local_118;
  int local_110;
  int local_108;
  int local_f8;
  undefined4 *local_f4;
  int local_f0;
  int local_d8;
  byte *local_d4;
  int local_d0;
  int local_b8;
  byte *local_b4;
  int local_80;
  undefined4 local_7c;
  int local_78 [3];
  int local_6c;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  local_124 = *(int *)(param_4 + 0x1c);
  iVar56 = *(int *)(param_1 + 0x3c);
  if (local_124 == 0) {
    if (*(int *)(iVar56 + 0x1660) != 0) {
      return 0;
    }
    if (*(undefined4 **)(iVar56 + 0x71c) == (undefined4 *)0x0) {
      return 0;
    }
    iVar6 = av_frame_ref(param_2,**(undefined4 **)(iVar56 + 0x71c));
    if (iVar6 < 0) {
      return iVar6;
    }
    *(undefined4 *)(iVar56 + 0x71c) = 0;
    *param_3 = 1;
    return 0;
  }
  local_f8 = *(int *)(param_1 + 0xd4);
  pbVar24 = *(byte **)(param_4 + 0x18);
  if (local_f8 == 0) {
    local_b4 = pbVar24 + 5;
    local_f8 = *pbVar24 + 1;
    iVar6 = local_f8 * 8 + 1;
    local_124 = local_124 - iVar6;
    local_d4 = pbVar24 + iVar6;
    uVar33 = *(uint *)(pbVar24 + 5);
    if (*(int *)(pbVar24 + 1) != 1) {
      uVar33 = uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
               uVar33 >> 0x18;
    }
  }
  else {
    local_b4 = (byte *)0x0;
    uVar33 = **(uint **)(param_1 + 0xdc);
    local_d4 = pbVar24;
  }
  uVar7 = uVar33 >> 0x1f;
  if (local_124 < (int)uVar33) {
    uVar7 = 1;
  }
  if (uVar7 != 0) {
    pcVar31 = "Slice offset is invalid\n";
LAB_00301a6c:
    av_log(param_1,0x10,pcVar31);
    return -0x41444e49;
  }
  pbVar24 = local_d4 + uVar33;
  uVar33 = (local_124 - uVar33) * 8;
  if (uVar33 < 0x7ffffff8 && pbVar24 != (byte *)0x0) {
    iVar6 = uVar33 + 8;
    pbVar8 = pbVar24 + ((int)uVar33 >> 3);
  }
  else {
    iVar6 = 8;
    pbVar8 = (byte *)0x0;
    uVar33 = 0;
    pbVar24 = (byte *)0x0;
  }
  piVar54 = (int *)(iVar56 + 0x1704);
  *(byte **)(iVar56 + 0x1704) = pbVar24;
  *(uint *)(iVar56 + 0x1710) = uVar33;
  *(int *)(iVar56 + 0x1714) = iVar6;
  *(byte **)(iVar56 + 0x1708) = pbVar8;
  *(undefined4 *)(iVar56 + 0x170c) = 0;
  iVar6 = (**(code **)(iVar56 + 0x1ddc))(iVar56,piVar54,local_78);
  if ((iVar6 < 0) || (local_6c != 0)) {
    pcVar31 = "First slice header is incorrect\n";
    goto LAB_00301a6c;
  }
  if ((*(undefined4 **)(iVar56 + 0x718) == (undefined4 *)0x0) ||
     (*(int *)**(undefined4 **)(iVar56 + 0x718) == 0)) {
    if (local_78[0] == 3) {
      pcVar31 = "Invalid decoder state: B-frame without reference data.\n";
      goto LAB_00301a6c;
    }
    iVar6 = *(int *)(param_1 + 0x358);
    if (7 < iVar6) goto LAB_002ff168;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x358);
    if (7 < iVar6) {
      if (local_78[0] == 3) goto LAB_002ff174;
LAB_002ff168:
      if (0x1f < iVar6) {
        bVar61 = iVar6 == 0x2f;
        if (iVar6 < 0x30) {
          bVar61 = local_78[0] == 1;
        }
        if (!bVar61) goto LAB_002ff174;
      }
    }
  }
  if ((0 < *(int *)(iVar56 + 0x158c)) && (*(int *)(iVar56 + 0x720) != 0)) {
    av_log(param_1,0x10,"New frame but still %d MB left.\n");
    FUN_000da308(iVar56 + 0x1854);
    FUN_0027f000(iVar56);
  }
  if ((*(int *)(iVar56 + 600) != local_64) || (*(int *)(iVar56 + 0x25c) != local_60)) {
    av_log(*(undefined4 *)(iVar56 + 0x254),0x18,"Changing dimensions to %dx%d\n",local_64,local_60);
    iVar6 = av_image_check_size(local_64,local_60,0,*(undefined4 *)(iVar56 + 0x254));
    if (iVar6 != 0) {
      return -0x41444e49;
    }
    iVar6 = *(int *)(iVar56 + 0x254);
    local_80 = *(int *)(iVar6 + 0xe0);
    local_7c = *(undefined4 *)(iVar6 + 0xe4);
    if (local_80 == 0) {
      local_7c = 1;
      local_80 = 1;
    }
    local_54 = local_64 * *(int *)(iVar56 + 0x25c);
    local_58 = local_60 * *(int *)(iVar56 + 600);
    av_mul_q(&local_80,local_80,local_7c,local_58,local_54);
    *(int *)(iVar6 + 0xe0) = local_80;
    *(undefined4 *)(iVar6 + 0xe4) = local_7c;
    *(int *)(iVar56 + 600) = local_64;
    *(int *)(iVar56 + 0x25c) = local_60;
    iVar6 = FUN_0033fa10(iVar6,local_64,local_60);
    if ((iVar6 < 0) || (iVar6 = FUN_0027e210(iVar56), iVar6 < 0)) {
      return iVar6;
    }
    av_freep(iVar56 + 0x1c00);
    *(undefined4 *)(iVar56 + 0x1c04) = 0;
    av_freep(iVar56 + 0x1dd8);
    av_freep(iVar56 + 0x1d24);
    av_freep(iVar56 + 0x1d80);
    av_freep(iVar56 + 0x1d84);
    av_freep(iVar56 + 0x1d88);
    iVar6 = FUN_002fcea4(iVar56);
    if (iVar6 < 0) {
      return iVar6;
    }
  }
  if (local_78[0] == 0) {
    local_78[0] = 1;
  }
  *(int *)(iVar56 + 0x7a8) = local_78[0];
  iVar6 = FUN_0027e8e4(iVar56,*(undefined4 *)(iVar56 + 0x254));
  if (iVar6 < 0) {
    return -1;
  }
  FUN_002701f0(iVar56);
  if (*(int *)(iVar56 + 0x1dd8) == 0) {
    iVar6 = av_malloc(*(int *)(iVar56 + 0x2e0) * 0x30);
    iVar26 = *(int *)(iVar56 + 0x2e4) * 8;
    *(int *)(iVar56 + 0x1dd8) = iVar6;
    iVar35 = *(int *)(iVar56 + 0x2e0) * 0x20;
    *(int *)(iVar56 + 0x1dc0) = iVar6;
    *(int *)(iVar56 + 0x1dc4) = iVar6 + *(int *)(iVar56 + 0x2e0) * 0x10;
    *(int *)(iVar56 + 0x1dd4) = iVar35 + 0x10 + iVar26 + iVar6;
    *(int *)(iVar56 + 0x1dcc) = iVar35 + 0x10 + iVar6;
    *(int *)(iVar56 + 0x1dd0) = iVar26 + iVar35 + iVar6;
    *(int *)(iVar56 + 0x1dc8) = iVar6 + iVar35;
  }
  *(int *)(iVar56 + 0x1d60) = local_5c;
  if (*(int *)(iVar56 + 0x7a8) == 3) {
    iVar6 = *(int *)(iVar56 + 0x1d68);
    uVar33 = iVar6 - *(int *)(iVar56 + 0x1d64) & 0x1fff;
    if (uVar33 == 0) {
      *(undefined4 *)(iVar56 + 0x1d74) = 0x2000;
      *(undefined4 *)(iVar56 + 0x1d70) = 0x2000;
      *(undefined4 *)(iVar56 + 0x1d7c) = 0x2000;
      *(undefined4 *)(iVar56 + 0x1d78) = 0x2000;
      *(undefined4 *)(iVar56 + 0x1d6c) = 0;
    }
    else {
      uVar7 = FUN_003e7d00((local_5c - *(int *)(iVar56 + 0x1d64)) * 0x4000 & 0x7ffc000,uVar33);
      *(uint *)(iVar56 + 0x1d78) = uVar7;
      uVar33 = FUN_003e7d00((iVar6 - local_5c) * 0x4000 & 0x7ffc000,uVar33);
      *(uint *)(iVar56 + 0x1d7c) = uVar33;
      if (((uVar7 | uVar33) & 0x1ff) == 0) {
        *(int *)(iVar56 + 0x1d70) = (int)uVar7 >> 9;
        *(int *)(iVar56 + 0x1d74) = (int)uVar33 >> 9;
        *(undefined4 *)(iVar56 + 0x1d6c) = 1;
      }
      else {
        *(uint *)(iVar56 + 0x1d70) = uVar7;
        *(uint *)(iVar56 + 0x1d74) = uVar33;
        *(undefined4 *)(iVar56 + 0x1d6c) = 0;
      }
    }
  }
  else {
    uVar12 = *(undefined4 *)(iVar56 + 0x1d68);
    *(int *)(iVar56 + 0x1d68) = local_5c;
    *(undefined4 *)(iVar56 + 0x1d64) = uVar12;
  }
  *(undefined4 *)(iVar56 + 0x10b0) = 0;
  *(undefined4 *)(iVar56 + 0x10ac) = 0;
  FUN_002c2438(*(undefined4 *)(iVar56 + 0x254));
  local_13c = 0;
  while (local_13c < local_f8) {
    if (*(int *)(param_1 + 0xd4) == 0) {
      iVar6 = local_13c * 8;
      uVar33 = *(uint *)(local_b4 + iVar6);
      if (*(int *)(local_b4 + iVar6 + -4) != 1) {
        uVar33 = uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
                 uVar33 >> 0x18;
      }
      if (local_f8 != local_13c + 1) {
        uVar7 = *(uint *)(local_b4 + iVar6 + 8);
        if (*(int *)(local_b4 + iVar6 + 4) != 1) {
          uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18;
        }
        goto LAB_002ff3a6;
      }
LAB_003013bc:
      iVar6 = local_124 - uVar33;
      local_b8 = local_f8;
    }
    else {
      uVar33 = *(uint *)(*(int *)(param_1 + 0xdc) + local_13c * 4);
      if (local_f8 == local_13c + 1) goto LAB_003013bc;
      uVar7 = *(uint *)(*(int *)(param_1 + 0xdc) + local_13c * 4 + 4);
LAB_002ff3a6:
      local_b8 = local_13c + 1;
      iVar6 = uVar7 - uVar33;
    }
    if (local_124 < (int)uVar33 || (int)uVar33 < 0) {
      pcVar31 = "Slice offset is invalid\n";
LAB_00301856:
      av_log(param_1,0x10,pcVar31);
      iVar6 = *(int *)(iVar56 + 0x720);
      goto joined_r0x00301864;
    }
    piVar13 = (int *)(iVar56 + 0x158c);
    piVar14 = (int *)(iVar56 + 0x10b0);
    *(int *)(iVar56 + 0x1d14) = *(int *)(iVar56 + 0x2c4) * *(int *)(iVar56 + 0x2c8);
    piVar34 = (int *)(iVar56 + 0x10ac);
    *(int *)(iVar56 + 0x158c) =
         (*(int *)(iVar56 + 0x10b0) * *(int *)(iVar56 + 0x2c4) + *(int *)(iVar56 + 0x10ac)) -
         *(int *)(iVar56 + 0x1d10);
    if (local_f8 <= local_b8) goto LAB_002ff494;
    if (*(int *)(param_1 + 0xd4) == 0) {
      uVar7 = *(uint *)(local_b4 + local_b8 * 8);
      if (*(int *)(local_b4 + local_b8 * 8 + -4) != 1) {
        uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
      }
    }
    else {
      uVar7 = *(uint *)(*(int *)(param_1 + 0xdc) + local_b8 * 4);
    }
    uVar25 = uVar7 >> 0x1f;
    if (local_124 < (int)uVar7) {
      uVar25 = 1;
    }
    if (uVar25 != 0) {
      pcVar31 = "Slice offset is invalid\n";
      goto LAB_00301856;
    }
    pbVar24 = local_d4 + uVar7;
    uVar7 = (local_124 - uVar7) * 8;
    if (uVar7 < 0x7ffffff8 && pbVar24 != (byte *)0x0) {
      iVar26 = uVar7 + 8;
      pbVar8 = pbVar24 + ((int)uVar7 >> 3);
    }
    else {
      iVar26 = 8;
      uVar7 = 0;
      pbVar8 = (byte *)0x0;
      pbVar24 = (byte *)0x0;
    }
    *piVar54 = (int)pbVar24;
    *(uint *)(iVar56 + 0x1710) = uVar7;
    *(int *)(iVar56 + 0x1714) = iVar26;
    *(byte **)(iVar56 + 0x1708) = pbVar8;
    *(undefined4 *)(iVar56 + 0x170c) = 0;
    iVar26 = (**(code **)(iVar56 + 0x1ddc))(iVar56,piVar54,local_78);
    if (iVar26 < 0) {
      local_13c = local_13c + 2;
      if (local_13c < local_f8) {
        if (*(int *)(param_1 + 0xd4) == 0) {
          uVar7 = *(uint *)(local_b4 + local_13c * 8);
          if (*(int *)(local_b4 + local_13c * 8 + -4) != 1) {
            uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
          }
        }
        else {
          uVar7 = *(uint *)(*(int *)(param_1 + 0xdc) + local_13c * 4);
        }
        iVar6 = uVar7 - uVar33;
        goto LAB_002ff494;
      }
      iVar6 = local_124 - uVar33;
    }
    else {
      *(int *)(iVar56 + 0x1d14) = local_6c;
LAB_002ff494:
      if ((iVar6 < 0) || ((int)(local_124 - uVar33) < iVar6)) {
        pcVar31 = "Slice size is invalid\n";
        goto LAB_00301856;
      }
    }
    local_138 = (undefined4 *)(iVar56 + 0x1ddc);
    pbVar24 = local_d4 + uVar33;
    uVar33 = iVar6 * 8;
    iVar6 = *(int *)(iVar56 + 0x1d14);
    if (uVar33 < 0x7ffffff8 && pbVar24 != (byte *)0x0) {
      iVar26 = uVar33 + 8;
      pbVar8 = pbVar24 + ((int)uVar33 >> 3);
    }
    else {
      uVar33 = 0;
      iVar26 = 8;
      pbVar8 = (byte *)0x0;
      pbVar24 = (byte *)0x0;
    }
    *(uint *)(iVar56 + 0x1710) = uVar33;
    *(int *)(iVar56 + 0x1714) = iVar26;
    *piVar54 = (int)pbVar24;
    *(byte **)(iVar56 + 0x1708) = pbVar8;
    *(undefined4 *)(iVar56 + 0x170c) = 0;
    iVar26 = (*(code *)*local_138)(iVar56,piVar54);
    if (iVar26 < 0) {
      av_log(*(undefined4 *)(iVar56 + 0x254),0x10,"Incorrect or unknown slice header\n");
LAB_00300f8a:
      if (*(int *)(iVar56 + 0x720) != 0) {
        if (*(code **)(iVar56 + 0x1de8) != (code *)0x0) {
          (**(code **)(iVar56 + 0x1de8))(iVar56,*(int *)(iVar56 + 0x2c8) + -1);
        }
        iVar56 = *(int *)(param_1 + 0x3c);
        FUN_000da308(iVar56 + 0x1854);
        FUN_0027f000(iVar56);
        *(undefined4 *)(iVar56 + 0x158c) = 0;
        if (*(int *)(*(int *)(iVar56 + 0x254) + 0x330) << 0x1f < 0) {
          FUN_002c2348(*(int *)(iVar56 + 0x720) + 4,0x7fffffff);
        }
        if ((*(int *)(iVar56 + 0x7a8) == 3) || (*(int *)(iVar56 + 0x1660) != 0)) {
          iVar6 = av_frame_ref(param_2,**(undefined4 **)(iVar56 + 0x720));
          if (iVar6 < 0) {
            return iVar6;
          }
          uVar12 = 1;
          FUN_002801c4(iVar56,*(undefined4 *)(iVar56 + 0x720),param_2);
          FUN_00280208(iVar56,param_2,*(undefined4 *)(iVar56 + 0x720),0);
        }
        else {
          uVar12 = 0;
          if (*(undefined4 **)(iVar56 + 0x718) != (undefined4 *)0x0) {
            iVar6 = av_frame_ref(param_2,**(undefined4 **)(iVar56 + 0x718));
            if (iVar6 < 0) {
              return iVar6;
            }
            FUN_002801c4(iVar56,*(undefined4 *)(iVar56 + 0x718),param_2);
            uVar12 = 1;
            FUN_00280208(iVar56,param_2,*(undefined4 *)(iVar56 + 0x718),0);
          }
        }
        *param_3 = uVar12;
      }
      goto LAB_002ff174;
    }
    iVar26 = *(int *)(iVar56 + 0x1d04);
    if (iVar26 == 0) {
      iVar26 = 1;
    }
    if (*(int *)(iVar56 + 0x7a8) != iVar26) {
      av_log(*(undefined4 *)(iVar56 + 0x254),0x10,"Slice type mismatch\n");
      goto LAB_00300f8a;
    }
    if ((*(int *)(iVar56 + 600) != *(int *)(iVar56 + 0x1d18)) ||
       (*(int *)(iVar56 + 0x25c) != *(int *)(iVar56 + 0x1d1c))) {
      av_log(*(undefined4 *)(iVar56 + 0x254),0x10,"Size mismatch\n");
      goto LAB_00300f8a;
    }
    *(int *)(iVar56 + 0x1d14) = iVar6;
    puVar52 = (uint *)(iVar56 + 0x1d08);
    iVar26 = *(int *)(iVar56 + 0x2c4) * *(int *)(iVar56 + 0x10b0) + *(int *)(iVar56 + 0x10ac);
    iVar35 = *(int *)(iVar56 + 0x1d10);
    *(undefined4 *)(iVar56 + 0x788) = *(undefined4 *)(iVar56 + 0x1d08);
    *(undefined4 *)(iVar56 + 0x10b4) = 0;
    *(int *)(iVar56 + 0x158c) = iVar6 - iVar35;
    if (iVar35 != iVar26) {
      av_log(*(undefined4 *)(iVar56 + 0x254),0x10,"Slice indicates MB offset %d, got %d\n",iVar35,
             iVar26);
      uVar62 = FUN_003e7f94(*(undefined4 *)(iVar56 + 0x1d10),*(undefined4 *)(iVar56 + 0x2c4));
      *(int *)(iVar56 + 0x10b0) = (int)uVar62;
      *(int *)(iVar56 + 0x10ac) = (int)((ulonglong)uVar62 >> 0x20);
    }
    piVar36 = (int *)(iVar56 + 0x1c08);
    piVar39 = (int *)(iVar56 + 0x16e0);
    memset(*(void **)(iVar56 + 0x1c00),-1,*(int *)(iVar56 + 0x1c08) << 3);
    *piVar39 = 1;
    *(undefined4 *)(iVar56 + 0x1570) = *(undefined4 *)(iVar56 + 0x10ac);
    piVar27 = (int *)(iVar56 + 0x1570);
    *(undefined4 *)(iVar56 + 0x1574) = *(undefined4 *)(iVar56 + 0x10b0);
    FUN_00282284(iVar56);
    iVar6 = *(int *)(iVar56 + 0x10b0);
    if (iVar6 < *(int *)(iVar56 + 0x2c8)) {
      iVar35 = *(int *)(iVar56 + 0x10ac);
      iVar26 = *(int *)(iVar56 + 0x158c);
      puVar28 = (undefined4 *)(iVar56 + 0x1d30);
LAB_002ff624:
      do {
        if (iVar26 == 0) {
LAB_00300a7a:
          iVar26 = *(int *)(iVar56 + 0x1570);
          goto LAB_003000fe;
        }
        if (*(int *)(iVar56 + 0x10b4) < 2) {
          uVar33 = *(uint *)(iVar56 + 0x170c);
          iVar26 = *(int *)(iVar56 + 0x1710) - uVar33;
          if ((iVar26 < 1) ||
             ((iVar26 < 8 &&
              (uVar7 = *(uint *)(*piVar54 + (uVar33 >> 3)),
              ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (uVar33 & 7)) >> (0x20U - iVar26 & 0xff) == 0))))
          goto LAB_00300a7a;
        }
        uVar33 = *(uint *)(*(int *)(iVar56 + 0x254) + 800);
        *(int *)(iVar56 + 0x10c0) = *(int *)(iVar56 + 0x10c0) + 2;
        iVar26 = 8 >> (uVar33 & 0xff);
        *(int *)(iVar56 + 0x10c4) = *(int *)(iVar56 + 0x10c4) + 2;
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(int *)(iVar56 + 0x10c8) = *(int *)(iVar56 + 0x10c8) + 2;
        *(int *)(iVar56 + 0x10cc) = *(int *)(iVar56 + 0x10cc) + 2;
        *(int *)(iVar56 + 0x10d0) = *(int *)(iVar56 + 0x10d0) + 1;
        *(int *)(iVar56 + 0x10d4) = *(int *)(iVar56 + 0x10d4) + 1;
        local_118 = (int *)(*(int *)(iVar56 + 0x10f0) + iVar26 * 2);
        *(int **)(iVar56 + 0x10f0) = local_118;
        *(int *)(iVar56 + 0x10f4) = *(int *)(iVar56 + 0x10f4) + iVar26;
        puVar29 = (uint *)(iVar56 + 0x1da0);
        *(int *)(iVar56 + 0x10f8) = iVar26 + *(int *)(iVar56 + 0x10f8);
        if (*(int *)(iVar56 + 0x1d04) == 0) {
          iVar40 = *(int *)(iVar56 + 0x1c04);
          iVar9 = *(int *)(iVar56 + 0x2cc);
          *(undefined4 *)(iVar56 + 0x1d90) = 0;
          *(undefined4 *)(iVar56 + 0x1d94) = uVar12;
          *(undefined4 *)(iVar56 + 0x1d98) = uVar3;
          *(undefined4 *)(iVar56 + 0x1d9c) = uVar4;
          *puVar29 = 0;
          *(undefined4 *)(iVar56 + 0x1da4) = uVar12;
          *(undefined4 *)(iVar56 + 0x1da8) = uVar3;
          *(undefined4 *)(iVar56 + 0x1dac) = uVar4;
          *(undefined4 *)(iVar56 + 0x1db0) = 0;
          *(undefined4 *)(iVar56 + 0x1db4) = uVar12;
          *(undefined4 *)(iVar56 + 0x1db8) = uVar3;
          *(undefined4 *)(iVar56 + 0x1dbc) = uVar4;
          *(undefined4 *)(iVar56 + 0x1da8) = 1;
          iVar26 = iVar35 * 4 + 4;
          *(undefined4 *)(iVar56 + 0x1dac) = 1;
          iVar55 = iVar40 + iVar26;
          *(undefined4 *)(iVar56 + 0x1db8) = 1;
          *(undefined4 *)(iVar56 + 0x1dbc) = 1;
          iVar15 = *(int *)(iVar56 + 0x2c4);
          iVar17 = iVar6 * iVar9 + iVar35;
          iVar6 = iVar15 * (iVar6 - *(int *)(iVar56 + 0x1574)) + (iVar35 - *piVar27);
          if (iVar6 != 0 && iVar35 != 0) {
            uVar12 = *(undefined4 *)
                      (*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + (iVar17 + 0x3fffffff) * 4);
            *(undefined4 *)(iVar56 + 0x1db4) = uVar12;
            *(undefined4 *)(iVar56 + 0x1da4) = uVar12;
          }
          if (iVar15 <= iVar6) {
            uVar12 = *(undefined4 *)
                      (*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + (iVar17 - iVar9) * 4);
            *(undefined4 *)(iVar56 + 0x1d9c) = uVar12;
            *(undefined4 *)(iVar56 + 0x1d98) = uVar12;
          }
          if ((iVar35 + 1 < iVar15) && (iVar15 + -1 <= iVar6)) {
            *puVar29 = *(uint *)(*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) +
                                ((iVar17 - iVar9) + 1) * 4);
          }
          if (iVar15 < iVar6 && iVar35 != 0) {
            *(undefined4 *)(iVar56 + 0x1d94) =
                 *(undefined4 *)
                  (*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + ((iVar17 - iVar9) + 0x3fffffff) * 4);
          }
          uVar33 = *(uint *)(iVar56 + 0x170c);
          iVar35 = *piVar54;
          *(uint *)(iVar56 + 0x788) = *puVar52;
          iVar6 = -((int)(((uint)*(byte *)(iVar35 + (uVar33 >> 3)) << (uVar33 & 7)) << 0x18) >> 0x1f
                   );
          if ((int)uVar33 < *(int *)(iVar56 + 0x1714)) {
            uVar33 = uVar33 + 1;
          }
          *(uint *)(iVar56 + 0x170c) = uVar33;
          *(int *)(iVar56 + 0x1d34) = iVar6;
          if (iVar6 == 0) {
            if (*(int *)(iVar56 + 0x1d58) == 0) {
              uVar7 = uVar33 & 7;
              bVar1 = *(byte *)(iVar35 + (uVar33 >> 3));
              if ((int)uVar33 < *(int *)(iVar56 + 0x1714)) {
                uVar33 = uVar33 + 1;
              }
              *(uint *)(iVar56 + 0x170c) = uVar33;
              if (-1 < (int)(((uint)bVar1 << uVar7) << 0x18)) {
                av_log(*(int *)(iVar56 + 0x254),0x10,"Need DQUANT\n");
              }
            }
            pcVar37 = *(code **)(iVar56 + 0x1de4);
            *(undefined4 *)(*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + iVar17 * 4) = 1;
            *(undefined4 *)(iVar56 + 0x1d28) = 0;
            iVar6 = (*pcVar37)(iVar56,piVar54,iVar55);
            if (-1 < iVar6) {
              *(undefined4 *)(iVar56 + 0x1d2c) = 1;
              goto LAB_003009c2;
            }
            uVar10 = 0xff;
            uVar11 = 0xffff;
            local_138 = (undefined4 *)0xffffffff;
          }
          else {
            *(undefined4 *)(*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + iVar17 * 4) = 2;
            uVar25 = *(uint *)(iVar56 + 0x170c);
            *(undefined4 *)(iVar56 + 0x1d28) = 1;
            uVar7 = *(uint *)(iVar35 + (uVar25 >> 3));
            uVar33 = *(uint *)(iVar56 + 0x1714);
            if (uVar25 + 2 <= *(uint *)(iVar56 + 0x1714)) {
              uVar33 = uVar25 + 2;
            }
            iVar35 = *piVar36;
            iVar6 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18) << (uVar25 & 7)) >> 0x1e) * 0x1010101;
            *(uint *)(iVar56 + 0x170c) = uVar33;
            *(int *)(iVar40 + iVar26) = iVar6;
            *(int *)(iVar55 + iVar35) = iVar6;
            *(int *)(iVar55 + iVar35 * 2) = iVar6;
            *(int *)(iVar55 + iVar35 * 3) = iVar6;
            *(undefined4 *)(iVar56 + 0x1d2c) = 2;
LAB_003009c2:
            uVar33 = *puVar52;
            bVar61 = uVar33 == 0x12;
            if ((int)uVar33 < 0x13) {
              bVar61 = *(int *)(iVar56 + 0x1d0c) == 2;
            }
            *puVar28 = 0;
            if (bVar61) {
              uVar33 = uVar33 + 10;
            }
            else if (*(int *)(iVar56 + 0x1d0c) != 0 && (int)uVar33 < 0x1a) {
              uVar33 = uVar33 + 5;
            }
            if (0x1d < (int)uVar33) {
              uVar33 = 0x1e;
            }
            if ((int)uVar33 < 0) {
              puVar20 = &UNK_0050c270;
            }
            else {
              puVar20 = &UNK_0050c270 + uVar33;
            }
            bVar1 = puVar20[0xdb4];
            *(undefined **)(iVar56 + 0x1c14) = &DAT_0099af58 + (uint)bVar1 * 0x130;
            local_138 = (undefined4 *)
                        FUN_002fbd18(piVar54,&DAT_0099af58 + (uint)bVar1 * 0x130,
                                     *(undefined4 *)(iVar56 + 0x1d34));
            uVar10 = (undefined1)((uint)local_138 >> 0x10);
            uVar11 = SUB42(local_138,0);
          }
          iVar6 = *(int *)(iVar56 + 0x1d84);
          *(undefined2 *)(*(int *)(iVar56 + 0x1d80) + iVar17 * 2) = uVar11;
          *(undefined1 *)(iVar6 + iVar17) = uVar10;
          uVar12 = *(undefined4 *)(iVar56 + 0x788);
          iVar6 = *(int *)(*(int *)(iVar56 + 0x720) + 0x14);
          *(undefined2 *)(*(int *)(iVar56 + 0x1d88) + iVar17 * 2) = 0xffff;
          *(char *)(iVar6 + iVar17) = (char)uVar12;
          if (local_138 == (undefined4 *)0xffffffff) goto LAB_00300f56;
          if (*(int *)(iVar56 + 0x1d34) != 0) goto LAB_00300a92;
LAB_00300a72:
          FUN_002fe638(iVar56,iVar55,local_138);
        }
        else {
          iVar15 = *(int *)(iVar56 + 0x1c04);
          puVar30 = (undefined4 *)(iVar56 + 0x17e4);
          psVar16 = *(short **)(iVar56 + 0x17e4);
          iVar17 = *(int *)(iVar56 + 0x2cc);
          *(undefined4 *)(iVar56 + 0x1d90) = 0;
          *(undefined4 *)(iVar56 + 0x1d94) = uVar12;
          *(undefined4 *)(iVar56 + 0x1d98) = uVar3;
          *(undefined4 *)(iVar56 + 0x1d9c) = uVar4;
          *puVar29 = 0;
          *(undefined4 *)(iVar56 + 0x1da4) = uVar12;
          *(undefined4 *)(iVar56 + 0x1da8) = uVar3;
          *(undefined4 *)(iVar56 + 0x1dac) = uVar4;
          *(undefined4 *)(iVar56 + 0x1db0) = 0;
          *(undefined4 *)(iVar56 + 0x1db4) = uVar12;
          *(undefined4 *)(iVar56 + 0x1db8) = uVar3;
          *(undefined4 *)(iVar56 + 0x1dbc) = uVar4;
          iVar26 = iVar35 * 4 + 4;
          *(undefined4 *)(iVar56 + 0x1da8) = 1;
          iVar55 = iVar15 + iVar26;
          *(undefined4 *)(iVar56 + 0x1dac) = 1;
          *(undefined4 *)(iVar56 + 0x1db8) = 1;
          *(undefined4 *)(iVar56 + 0x1dbc) = 1;
          iVar9 = *(int *)(iVar56 + 0x2c4);
          iVar40 = iVar6 * iVar17 + iVar35;
          iVar6 = iVar9 * (iVar6 - *(int *)(iVar56 + 0x1574)) + (iVar35 - *piVar27);
          if (iVar6 != 0 && iVar35 != 0) {
            uVar12 = *(undefined4 *)
                      (*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + (iVar40 + 0x3fffffff) * 4);
            *(undefined4 *)(iVar56 + 0x1db4) = uVar12;
            *(undefined4 *)(iVar56 + 0x1da4) = uVar12;
          }
          if (iVar9 <= iVar6) {
            uVar12 = *(undefined4 *)
                      (*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + (iVar40 - iVar17) * 4);
            *(undefined4 *)(iVar56 + 0x1d9c) = uVar12;
            *(undefined4 *)(iVar56 + 0x1d98) = uVar12;
          }
          if ((iVar35 + 1 < iVar9) && (iVar9 + -1 <= iVar6)) {
            *puVar29 = *(uint *)(*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) +
                                ((iVar40 - iVar17) + 1) * 4);
          }
          if (iVar9 < iVar6 && iVar35 != 0) {
            *(undefined4 *)(iVar56 + 0x1d94) =
                 *(undefined4 *)
                  (*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + ((iVar40 - iVar17) + 0x3fffffff) * 4)
            ;
          }
          *(uint *)(iVar56 + 0x788) = *puVar52;
          iVar6 = (**(code **)(iVar56 + 0x1de0))(iVar56);
          *(int *)(iVar56 + 0x1d28) = iVar6;
          if (iVar6 == -1) {
LAB_003018e4:
            uVar10 = 0xff;
            uVar11 = 0xffff;
            local_138 = (undefined4 *)0xffffffff;
          }
          else {
            iVar9 = *(int *)(iVar56 + 0x720);
            iVar35 = *(int *)(iVar56 + 0x1d24);
            iVar17 = *(int *)(iVar9 + 0x2c);
            *(undefined4 *)(iVar17 + iVar40 * 4) = *(undefined4 *)(&DAT_0050cfc4 + iVar6 * 4);
            iVar6 = *(int *)(iVar56 + 0x1d28);
            *(int *)(iVar35 + iVar40 * 4) = iVar6;
            if (iVar6 == 6) {
              iVar6 = *(int *)(iVar56 + 0x7a8);
              if (iVar6 != 2) {
                iVar6 = 6;
              }
              *(int *)(iVar35 + iVar40 * 4) = iVar6;
              if (*(int *)(iVar56 + 0x7a8) == 3) {
                *(undefined4 *)(iVar35 + iVar40 * 4) = 7;
              }
            }
            iVar45 = *(int *)(iVar56 + 0x1d28);
            local_108 = *(int *)(iVar56 + 0x2d0);
            local_f0 = *piVar34;
            local_d8 = *piVar14;
            iVar6 = local_108 * local_d8 + local_f0;
            iVar35 = *(int *)(&DAT_0050cff4 + iVar45 * 4);
            *(uint *)(iVar56 + 0x1d34) = (*(uint *)(iVar17 + iVar40 * 4) & 3) >> 1;
            iVar17 = iVar6 * 2;
            *(undefined4 *)(iVar56 + 0x1d38) = 0;
            *(undefined4 *)(iVar56 + 0x1d3c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar56 + 0x1d40) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar56 + 0x1d44) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)(iVar56 + 0x1d48) = 0;
            *(undefined4 *)(iVar56 + 0x1d4c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar56 + 0x1d50) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar56 + 0x1d54) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            if (0 < iVar35) {
              uVar7 = *(uint *)(iVar56 + 0x1714);
              iVar46 = 0;
              iVar53 = *piVar54;
              uVar33 = *(uint *)(iVar56 + 0x170c);
              do {
                puVar59 = (uint *)(iVar53 + (uVar33 >> 3));
                uVar58 = uVar33 & 7;
                uVar25 = *puVar59;
                uVar25 = (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 |
                          (uVar25 >> 0x10 & 0xff) << 8 | uVar25 >> 0x18) << uVar58;
                if ((uVar25 & 0xaa800000) == 0) {
                  uVar19 = uVar33 + 8;
                  if (uVar7 <= uVar33 + 8) {
                    uVar19 = uVar7;
                  }
                  uVar41 = *(uint *)(iVar53 + (uVar19 >> 3));
                  uVar25 = uVar25 | ((uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10 |
                                      (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18) << (uVar19 & 7)
                                    ) >> 8;
                  uVar41 = uVar25 | 1;
                  if ((uVar25 & 0xaaaaaaaa) == 0) {
                    iVar18 = -0x80000000;
                  }
                  else {
                    uVar25 = 0x1f;
                    do {
                      uVar33 = uVar25 & 0xff;
                      uVar25 = uVar25 - 1;
                      uVar41 = (uVar41 >> 0x1e | uVar41 << 2) -
                               ((uVar41 << uVar33) >> (uVar25 & 0xff));
                    } while (-1 < (int)uVar41);
                    uVar33 = uVar19 + 0x37 + uVar25 * -2;
                    if (uVar7 <= uVar33) {
                      uVar33 = uVar7;
                    }
                    puVar59 = (uint *)(iVar53 + (uVar33 >> 3));
                    uVar58 = uVar33 & 7;
                    *(uint *)(iVar56 + 0x170c) = uVar33;
                    iVar18 = (int)((((uVar41 << (uVar25 & 0xff)) >> (uVar25 & 0xff)) - 1 ^
                                   (int)(uVar41 * -0x80000000) >> 0x1f) + 1) >> 1;
                  }
                }
                else {
                  uVar33 = (byte)(&DAT_0043f8b8)[uVar25 >> 0x18] + uVar33;
                  if (uVar7 <= uVar33) {
                    uVar33 = uVar7;
                  }
                  *(uint *)(iVar56 + 0x170c) = uVar33;
                  puVar59 = (uint *)(iVar53 + (uVar33 >> 3));
                  uVar58 = uVar33 & 7;
                  iVar18 = (int)(char)(&DAT_0043f6b8)[uVar25 >> 0x18];
                }
                ((undefined4 *)(iVar56 + 0x1d38))[iVar46 * 2] = iVar18;
                uVar25 = *puVar59;
                uVar58 = (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 |
                          (uVar25 >> 0x10 & 0xff) << 8 | uVar25 >> 0x18) << uVar58;
                if ((uVar58 & 0xaa800000) == 0) {
                  uVar25 = uVar33 + 8;
                  if (uVar7 <= uVar33 + 8) {
                    uVar25 = uVar7;
                  }
                  uVar19 = *(uint *)(iVar53 + (uVar25 >> 3));
                  uVar58 = uVar58 | ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                      (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << (uVar25 & 7)
                                    ) >> 8;
                  uVar19 = uVar58 | 1;
                  if ((uVar58 & 0xaaaaaaaa) == 0) {
                    iVar18 = -0x80000000;
                  }
                  else {
                    uVar58 = 0x1f;
                    do {
                      uVar33 = uVar58 & 0xff;
                      uVar58 = uVar58 - 1;
                      uVar19 = (uVar19 >> 0x1e | uVar19 << 2) -
                               ((uVar19 << uVar33) >> (uVar58 & 0xff));
                    } while (-1 < (int)uVar19);
                    uVar33 = uVar25 + 0x37 + uVar58 * -2;
                    if (uVar7 <= uVar33) {
                      uVar33 = uVar7;
                    }
                    *(uint *)(iVar56 + 0x170c) = uVar33;
                    iVar18 = (int)((((uVar19 << (uVar58 & 0xff)) >> (uVar58 & 0xff)) - 1 ^
                                   (int)(uVar19 * -0x80000000) >> 0x1f) + 1) >> 1;
                  }
                }
                else {
                  uVar33 = (byte)(&DAT_0043f8b8)[uVar58 >> 0x18] + uVar33;
                  if (uVar7 <= uVar33) {
                    uVar33 = uVar7;
                  }
                  *(uint *)(iVar56 + 0x170c) = uVar33;
                  iVar18 = (int)(char)(&DAT_0043f6b8)[uVar58 >> 0x18];
                }
                *(int *)(iVar56 + 0x1d3c + iVar46 * 8) = iVar18;
                iVar46 = iVar46 + 1;
              } while (iVar46 != iVar35);
            }
            switch(iVar45) {
            case 0:
            case 1:
              iVar35 = *(int *)(iVar9 + 0x20) + iVar6 * 8;
              *(undefined4 *)(*(int *)(iVar9 + 0x20) + iVar6 * 8) = 0;
              *(undefined4 *)(iVar35 + local_108 * 4) = 0;
              *(undefined4 *)(iVar35 + 4) = 0;
              *(undefined4 *)(iVar35 + local_108 * 4 + 4) = 0;
              iVar6 = *(int *)(iVar56 + 0x1d28);
              break;
            case 2:
            case 0xb:
              FUN_002fbfd0(iVar56,iVar45,0);
              FUN_002fca94(iVar56,iVar45,0,0,0,2,2,*(undefined4 *)(iVar56 + 0x1d58),0,
                           iVar56 + 0x19b0,iVar56 + 0x1bb0);
              iVar6 = *(int *)(iVar56 + 0x1d28);
              break;
            case 3:
              uVar33 = 0;
              do {
                FUN_002fbfd0(iVar56,3,uVar33,uVar33);
                uVar58 = uVar33 & 1;
                iVar6 = (int)uVar33 >> 1;
                uVar7 = uVar33 & 2;
                uVar25 = uVar33 & 1;
                uVar33 = uVar33 + 1;
                FUN_002fca94(iVar56,3,uVar25 << 3,uVar7 << 2,
                             *(int *)(iVar56 + 0x2d0) * iVar6 + uVar58,1,1,
                             *(undefined4 *)(iVar56 + 0x1d58),0,iVar56 + 0x19b0,iVar56 + 0x1bb0);
              } while (uVar33 != 4);
              iVar6 = *(int *)(iVar56 + 0x1d28);
              break;
            case 4:
            case 5:
              uVar33 = *(uint *)(iVar56 + 0x1d38);
              *(uint *)(iVar56 + 0x1d40) = uVar33;
              iVar35 = *(int *)(iVar56 + 0x1d58);
              *(undefined4 *)(iVar56 + 0x1d44) = *(undefined4 *)(iVar56 + 0x1d3c);
              if (iVar35 == 0) {
                bVar61 = iVar45 == 5;
                if (bVar61) {
                  uVar33 = 1;
                }
                if (!bVar61) {
                  uVar33 = 0;
                }
                if (bVar61) {
                  uVar7 = 0xc000;
                }
                else {
                  uVar7 = 0x3000;
                }
                uVar25 = *(uint *)(*(int *)(iVar9 + 0x2c) +
                                  (*(int *)(iVar56 + 0x2cc) * local_d8 + local_f0) * 4);
                bVar61 = (*(uint *)(iVar56 + 0x1da4) & uVar25 & uVar7) != 0;
                if (bVar61) {
                  cVar43 = '\x02';
                  iVar35 = *(int *)(iVar9 + (uVar33 + 8) * 4);
                  local_d8 = (int)*(short *)(iVar35 + (iVar17 + 0x3fffffff) * 4);
                  local_d0 = (int)*(short *)(iVar35 + (iVar17 + 0x3fffffff) * 4 + 2);
                }
                else {
                  iVar35 = *(int *)(iVar9 + (uVar33 + 8) * 4);
                  cVar43 = '\x01';
                  local_d8 = 0;
                  local_d0 = 0;
                }
                if ((uVar25 & *(uint *)(iVar56 + 0x1d98) & uVar7) == 0) {
                  iVar46 = 0;
                  iVar53 = 0;
                  cVar43 = bVar61;
                }
                else {
                  iVar46 = (int)*(short *)(iVar35 + (iVar17 - local_108) * 4);
                  iVar53 = (int)*(short *)(iVar35 + (iVar17 - local_108) * 4 + 2);
                }
                if ((*(uint *)(iVar56 + 0x1d98) == 0) || ((*puVar29 & uVar25 & uVar7) == 0)) {
                  iVar18 = 0;
                  if (local_f0 + 1 == *(int *)(iVar56 + 0x2c4)) {
                    iVar48 = 0;
                    if ((uVar7 & uVar25 & *(uint *)(iVar56 + 0x1d94)) != 0) {
                      iVar18 = (iVar17 - local_108) + 0x3fffffff;
                      sVar23 = *(short *)(iVar35 + iVar18 * 4);
                      sVar57 = *(short *)(iVar35 + iVar18 * 4 + 2);
                      goto LAB_0030147a;
                    }
                  }
                  else {
                    iVar48 = 0;
                  }
LAB_00301554:
                  iVar46 = local_d8 + iVar46 + iVar18;
                  iVar53 = local_d0 + iVar53 + iVar48;
                  if (cVar43 == '\x02') {
                    iVar46 = iVar46 / 2;
                    iVar53 = iVar53 / 2;
                  }
                }
                else {
                  iVar18 = (iVar17 - local_108) + 2;
                  sVar23 = *(short *)(iVar35 + iVar18 * 4);
                  sVar57 = *(short *)(iVar35 + iVar18 * 4 + 2);
LAB_0030147a:
                  iVar18 = (int)sVar23;
                  iVar48 = (int)sVar57;
                  cVar43 = cVar43 + '\x01';
                  if (cVar43 != '\x03') goto LAB_00301554;
                  if (iVar46 < local_d8) {
                    if ((iVar46 < iVar18) && (iVar46 = local_d8, iVar18 <= local_d8)) {
                      iVar46 = iVar18;
                    }
                  }
                  else if ((iVar18 < iVar46) && (iVar46 = local_d8, local_d8 < iVar18)) {
                    iVar46 = iVar18;
                  }
                  if (iVar53 < local_d0) {
                    if ((iVar53 < iVar48) && (iVar53 = local_d0, iVar48 <= local_d0)) {
                      iVar53 = iVar48;
                    }
                  }
                  else if ((iVar48 < iVar53) && (iVar53 = local_d0, local_d0 < iVar48)) {
                    iVar53 = iVar48;
                  }
                }
                if (iVar45 == 5) {
                  iVar18 = 0x20;
                }
                else {
                  iVar18 = 0x24;
                }
                iVar18 = *(int *)(iVar18 + iVar9);
                sVar57 = (short)*(undefined4 *)(iVar56 + (uVar33 + 0x3a7) * 8) + (short)iVar46;
                sVar23 = (short)*(undefined4 *)(iVar56 + uVar33 * 8 + 0x1d3c) + (short)iVar53;
                iVar46 = iVar17 + 1;
                iVar9 = iVar6 * 8 + iVar18;
                *(short *)(iVar35 + iVar6 * 8) = sVar57;
                *(short *)(iVar35 + iVar6 * 8 + 2) = sVar23;
                *(short *)(iVar35 + iVar46 * 4) = sVar57;
                *(short *)(iVar35 + iVar46 * 4 + 2) = sVar23;
                *(short *)(iVar35 + (local_108 + iVar17) * 4) = sVar57;
                *(short *)(iVar35 + (local_108 + iVar17) * 4 + 2) = sVar23;
                *(short *)(iVar35 + (local_108 + iVar46) * 4) = sVar57;
                *(short *)(iVar35 + (local_108 + iVar46) * 4 + 2) = sVar23;
                *(undefined4 *)(iVar18 + iVar6 * 8) = 0;
                *(undefined4 *)(iVar9 + local_108 * 4) = 0;
                *(undefined4 *)(iVar9 + 4) = 0;
                *(undefined4 *)(iVar9 + local_108 * 4 + 4) = 0;
                iVar35 = *(int *)(iVar56 + 0x1d58);
              }
              else {
                if (*(int *)(iVar56 + 0x1da4) == 0) {
                  iVar46 = *(int *)(iVar9 + 0x20);
                  sVar23 = 0;
                  sVar57 = 0;
                }
                else {
                  iVar46 = *(int *)(iVar9 + 0x20);
                  sVar23 = *(short *)(iVar46 + (iVar17 + 0x3fffffff) * 4);
                  sVar57 = *(short *)(iVar46 + (iVar17 + 0x3fffffff) * 4 + 2);
                }
                sVar32 = sVar57;
                if (*(int *)(iVar56 + 0x1d98) == 0) {
                  if (*puVar29 != 0) {
                    iVar53 = iVar17 - local_108;
                    sVar22 = sVar23;
                    goto LAB_003001b2;
                  }
                }
                else {
                  iVar53 = iVar17 - local_108;
                  sVar22 = *(short *)(iVar46 + iVar53 * 4);
                  sVar32 = *(short *)(iVar46 + iVar53 * 4 + 2);
                  if (*puVar29 == 0) {
                    if (*(int *)(iVar56 + 0x1da4) == 0) {
                      sVar38 = sVar23;
                      sVar5 = sVar57;
                    }
                    else {
                      iVar53 = iVar53 * 4 + -4;
                      sVar38 = *(short *)(iVar46 + iVar53);
                      sVar5 = *(short *)(iVar46 + iVar53 + 2);
                    }
                  }
                  else {
LAB_003001b2:
                    sVar38 = *(short *)(iVar46 + (iVar53 + 2) * 4);
                    sVar5 = *(short *)(iVar46 + (iVar53 + 2) * 4 + 2);
                  }
                  if (sVar22 < sVar23) {
                    if ((sVar22 < sVar38) && (sVar22 = sVar23, sVar38 <= sVar23)) {
                      sVar22 = sVar38;
                    }
                  }
                  else if ((sVar38 < sVar22) && (sVar22 = sVar23, sVar23 < sVar38)) {
                    sVar22 = sVar38;
                  }
                  sVar23 = sVar22;
                  if (sVar32 < sVar57) {
                    if ((sVar32 < sVar5) && (sVar32 = sVar57, sVar5 <= sVar57)) {
                      sVar32 = sVar5;
                    }
                  }
                  else if ((sVar5 < sVar32) && (sVar32 = sVar57, sVar57 < sVar5)) {
                    sVar32 = sVar5;
                  }
                }
                sVar23 = sVar23 + (short)uVar33;
                sVar32 = sVar32 + (short)*(undefined4 *)(iVar56 + 0x1d3c);
                iVar53 = iVar17 + 1;
                iVar17 = local_108 + iVar17;
                local_108 = local_108 + iVar53;
                iVar9 = *(int *)(iVar9 + 0x24);
                *(short *)(iVar46 + iVar6 * 8) = sVar23;
                *(short *)(iVar46 + iVar6 * 8 + 2) = sVar32;
                *(short *)(iVar9 + iVar6 * 8) = sVar23;
                *(short *)(iVar6 * 8 + iVar9 + 2) = sVar32;
                *(short *)(iVar46 + iVar53 * 4) = sVar23;
                *(short *)(iVar46 + iVar53 * 4 + 2) = sVar32;
                *(short *)(iVar9 + iVar53 * 4) = sVar23;
                *(short *)(iVar53 * 4 + iVar9 + 2) = sVar32;
                *(short *)(iVar46 + iVar17 * 4) = sVar23;
                *(short *)(iVar46 + iVar17 * 4 + 2) = sVar32;
                *(short *)(iVar9 + iVar17 * 4) = sVar23;
                *(short *)(iVar17 * 4 + iVar9 + 2) = sVar32;
                uVar33 = (uint)(iVar45 == 5);
                *(short *)(iVar46 + local_108 * 4) = sVar23;
                *(short *)(iVar46 + local_108 * 4 + 2) = sVar32;
                *(short *)(iVar9 + local_108 * 4) = sVar23;
                *(short *)(local_108 * 4 + iVar9 + 2) = sVar32;
              }
              FUN_002fc230(iVar56,iVar45,0,0,0,2,2,uVar33,iVar35,0,iVar56 + 0x19b0,iVar56 + 0x1bb0);
              iVar6 = *(int *)(iVar56 + 0x1d28);
              break;
            case 6:
              if (*(int *)(iVar56 + 0x7a8) != 2) goto switchD_002ffa04_caseD_7;
              iVar35 = *(int *)(iVar9 + 0x20) + iVar6 * 8;
              *(undefined4 *)(*(int *)(iVar9 + 0x20) + iVar6 * 8) = 0;
              *(undefined4 *)(iVar35 + local_108 * 4) = 0;
              *(undefined4 *)(iVar35 + 4) = 0;
              *(undefined4 *)(iVar35 + local_108 * 4 + 4) = 0;
              FUN_002fca94(iVar56,6,0,0,0,2,2,*(undefined4 *)(iVar56 + 0x1d58),0,iVar56 + 0x19b0,
                           iVar56 + 0x1bb0);
              iVar6 = *(int *)(iVar56 + 0x1d28);
              break;
            case 7:
switchD_002ffa04_caseD_7:
              if (*(int *)(*(int *)(iVar56 + 0x254) + 0x330) << 0x1f < 0) {
                if (local_d8 < 1) {
                  local_d8 = 1;
                }
                FUN_002c23b4(*(int *)(iVar56 + 0x71c) + 4,local_d8 + -1,0);
                local_f0 = *piVar34;
                local_d8 = *piVar14;
                local_108 = *(int *)(iVar56 + 0x2d0);
              }
              uVar33 = *(uint *)(*(int *)(*(int *)(iVar56 + 0x71c) + 0x2c) +
                                (*(int *)(iVar56 + 0x2cc) * local_d8 + local_f0) * 4);
              if ((uVar33 & 0x807) == 0) {
                iVar46 = *(int *)(*(int *)(iVar56 + 0x71c) + 0x20);
                iVar53 = *(int *)(iVar56 + 0x1d78);
                iVar48 = iVar17 + 1;
                iVar49 = iVar6 * 8;
                iVar18 = *(int *)(*(int *)(iVar56 + 0x720) + 0x20);
                iVar60 = iVar48 * 4;
                iVar35 = -*(int *)(iVar56 + 0x1d7c);
                iVar9 = *(int *)(*(int *)(iVar56 + 0x720) + 0x24);
                *(short *)(iVar18 + iVar6 * 8) =
                     (short)(iVar53 * *(short *)(iVar46 + iVar6 * 8) + 0x2000 >> 0xe);
                *(short *)(iVar9 + iVar6 * 8) =
                     (short)(iVar35 * *(short *)(iVar46 + iVar6 * 8) + 0x2000 >> 0xe);
                iVar17 = iVar17 + local_108;
                local_108 = local_108 + iVar48;
                *(short *)(iVar18 + iVar49 + 2) =
                     (short)(iVar53 * *(short *)(iVar46 + iVar49 + 2) + 0x2000 >> 0xe);
                iVar6 = iVar17 * 4;
                *(short *)(iVar49 + iVar9 + 2) =
                     (short)(iVar35 * *(short *)(iVar46 + iVar49 + 2) + 0x2000 >> 0xe);
                *(short *)(iVar18 + iVar48 * 4) =
                     (short)(iVar53 * *(short *)(iVar46 + iVar48 * 4) + 0x2000 >> 0xe);
                *(short *)(iVar9 + iVar48 * 4) =
                     (short)(iVar35 * *(short *)(iVar46 + iVar48 * 4) + 0x2000 >> 0xe);
                iVar48 = local_108 * 4;
                *(short *)(iVar18 + iVar60 + 2) =
                     (short)(iVar53 * *(short *)(iVar46 + iVar60 + 2) + 0x2000 >> 0xe);
                *(short *)(iVar60 + iVar9 + 2) =
                     (short)(iVar35 * *(short *)(iVar46 + iVar60 + 2) + 0x2000 >> 0xe);
                *(short *)(iVar18 + iVar17 * 4) =
                     (short)(iVar53 * *(short *)(iVar46 + iVar17 * 4) + 0x2000 >> 0xe);
                *(short *)(iVar9 + iVar17 * 4) =
                     (short)(iVar35 * *(short *)(iVar46 + iVar17 * 4) + 0x2000 >> 0xe);
                *(short *)(iVar18 + iVar6 + 2) =
                     (short)(iVar53 * *(short *)(iVar46 + iVar6 + 2) + 0x2000 >> 0xe);
                *(short *)(iVar9 + iVar6 + 2) =
                     (short)(iVar35 * *(short *)(iVar46 + iVar6 + 2) + 0x2000 >> 0xe);
                *(short *)(iVar18 + local_108 * 4) =
                     (short)(iVar53 * *(short *)(iVar46 + local_108 * 4) + 0x2000 >> 0xe);
                *(short *)(iVar9 + local_108 * 4) =
                     (short)(iVar35 * *(short *)(iVar46 + local_108 * 4) + 0x2000 >> 0xe);
                *(short *)(iVar18 + iVar48 + 2) =
                     (short)(iVar53 * *(short *)(iVar46 + iVar48 + 2) + 0x2000 >> 0xe);
                *(short *)(iVar48 + iVar9 + 2) =
                     (short)(iVar35 * *(short *)(iVar46 + iVar48 + 2) + 0x2000 >> 0xe);
              }
              else {
                local_f0 = local_108 * local_d8 + local_f0;
                iVar9 = *(int *)(*(int *)(iVar56 + 0x720) + 0x20);
                iVar6 = *(int *)(*(int *)(iVar56 + 0x720) + 0x24);
                iVar35 = iVar9 + local_f0 * 8;
                *(undefined4 *)(iVar9 + local_f0 * 8) = 0;
                *(undefined4 *)(iVar35 + local_108 * 4) = 0;
                *(undefined4 *)(iVar35 + 4) = 0;
                *(undefined4 *)(iVar35 + local_108 * 4 + 4) = 0;
                iVar17 = *(int *)(iVar56 + 0x2d0);
                iVar9 = *piVar14 * iVar17 + *piVar34;
                iVar35 = iVar6 + iVar9 * 8;
                *(undefined4 *)(iVar6 + iVar9 * 8) = 0;
                *(undefined4 *)(iVar35 + iVar17 * 4) = 0;
                *(undefined4 *)(iVar35 + 4) = 0;
                *(undefined4 *)(iVar35 + iVar17 * 4 + 4) = 0;
              }
              if ((uVar33 & 0x70) == 0) {
                FUN_002fcf94(iVar56,iVar45);
              }
              else {
                piVar44 = (int *)(iVar56 + 0x1d58);
                iVar6 = *(int *)(iVar56 + 0x1d58);
                if (iVar6 == 0) {
                  bVar61 = *(int *)(iVar56 + 0x1d70) != 0x2000;
                }
                else {
                  bVar61 = false;
                }
                iVar35 = iVar56 + 0x1bbc;
                if (bVar61 != false) {
                  iVar35 = iVar56 + 0x1bb0;
                }
                iVar17 = 0;
                iVar9 = iVar56 + 0x1ab0;
                if (bVar61 != false) {
                  iVar9 = iVar56 + 0x19b0;
                }
                iVar45 = 0;
                iVar46 = 0;
                while( true ) {
                  while( true ) {
                    iVar53 = iVar45;
                    FUN_002fca94(iVar56,3,iVar53 << 3,iVar17,
                                 *(int *)(iVar56 + 0x2d0) * iVar46 + iVar53,1,1,iVar6,bVar61,
                                 iVar56 + 0x19b0,iVar56 + 0x1bb0);
                    FUN_002fc68c(iVar56,3,iVar53 << 3,iVar17,
                                 *(int *)(iVar56 + 0x2d0) * iVar46 + iVar53,1,1,*piVar44,bVar61,
                                 iVar9,iVar35);
                    if (iVar53 != 0) break;
                    iVar6 = *piVar44;
                    iVar45 = 1;
                  }
                  if (iVar46 != 0) break;
                  iVar6 = *piVar44;
                  iVar17 = iVar53 << 3;
                  iVar45 = 0;
                  iVar46 = iVar53;
                }
                if (bVar61 != false) {
                  FUN_002fc18c(iVar56);
                }
              }
              iVar17 = *(int *)(iVar56 + 0x2d0);
              iVar9 = *piVar14 * iVar17 + *piVar34;
              iVar6 = *(int *)(*(int *)(iVar56 + 0x720) + 0x20);
              iVar35 = iVar6 + iVar9 * 8;
              *(undefined4 *)(iVar6 + iVar9 * 8) = 0;
              *(undefined4 *)(iVar35 + iVar17 * 4) = 0;
              *(undefined4 *)(iVar35 + 4) = 0;
              *(undefined4 *)(iVar35 + iVar17 * 4 + 4) = 0;
              iVar6 = *(int *)(iVar56 + 0x1d28);
              break;
            case 8:
            case 9:
              FUN_002fbfd0(iVar56,iVar45,0);
              if (iVar45 == 8) {
                FUN_002fbfd0(iVar56,8,2,1);
                FUN_002fca94(iVar56,8,0,0,0,2,1,*(undefined4 *)(iVar56 + 0x1d58),0,iVar56 + 0x19b0,
                             iVar56 + 0x1bb0);
                FUN_002fca94(iVar56,8,0,8,*(undefined4 *)(iVar56 + 0x2d0),2,1,
                             *(undefined4 *)(iVar56 + 0x1d58),0,iVar56 + 0x19b0,iVar56 + 0x1bb0);
                iVar6 = *(int *)(iVar56 + 0x1d28);
              }
              else {
                FUN_002fbfd0(iVar56,9,1);
                FUN_002fca94(iVar56,9,0,0,0,1,2,*(undefined4 *)(iVar56 + 0x1d58),0,iVar56 + 0x19b0,
                             iVar56 + 0x1bb0);
                FUN_002fca94(iVar56,9,8,0,1,1,2,*(undefined4 *)(iVar56 + 0x1d58),0,iVar56 + 0x19b0,
                             iVar56 + 0x1bb0);
                iVar6 = *(int *)(iVar56 + 0x1d28);
              }
              break;
            case 10:
              uVar33 = *(uint *)(*(int *)(iVar9 + 0x2c) +
                                (*(int *)(iVar56 + 0x2cc) * local_d8 + local_f0) * 4);
              uVar7 = uVar33 & *(uint *)(iVar56 + 0x1da4);
              bVar61 = (uVar7 & 0x3000) != 0;
              if (bVar61) {
                iVar46 = *(int *)(iVar9 + 0x20);
                cVar43 = '\x02';
                iVar45 = (int)*(short *)(iVar46 + (iVar17 + 0x3fffffff) * 4);
                iVar35 = (int)*(short *)(iVar46 + (iVar17 + 0x3fffffff) * 4 + 2);
              }
              else {
                iVar46 = *(int *)(iVar9 + 0x20);
                cVar43 = '\x01';
                iVar35 = 0;
                iVar45 = 0;
              }
              uVar25 = *(uint *)(iVar56 + 0x1d98);
              if ((uVar33 & uVar25 & 0x3000) == 0) {
                iVar18 = 0;
                iVar53 = 0;
                cVar43 = bVar61;
              }
              else {
                iVar53 = (int)*(short *)(iVar46 + (iVar17 - local_108) * 4);
                iVar18 = (int)*(short *)(iVar46 + (iVar17 - local_108) * 4 + 2);
              }
              if ((uVar25 == 0) || ((uVar33 & *puVar29 & 0x3000) == 0)) {
                if (local_f0 + 1 == *(int *)(iVar56 + 0x2c4)) {
                  if ((uVar33 & *(uint *)(iVar56 + 0x1d94) & 0x3000) != 0) {
                    iVar48 = (iVar17 - local_108) + 0x3fffffff;
                    sVar23 = *(short *)(iVar46 + iVar48 * 4);
                    sVar57 = *(short *)(iVar46 + iVar48 * 4 + 2);
                    goto LAB_00300666;
                  }
                  iVar48 = 0;
                  iVar49 = 0;
                }
                else {
                  iVar48 = 0;
                  iVar49 = iVar48;
                }
LAB_003011a8:
                iVar53 = iVar53 + iVar45 + iVar49;
                iVar18 = iVar18 + iVar35 + iVar48;
                if (cVar43 == '\x02') {
                  iVar53 = iVar53 / 2;
                  iVar18 = iVar18 / 2;
                }
              }
              else {
                iVar48 = (iVar17 - local_108) + 2;
                sVar23 = *(short *)(iVar46 + iVar48 * 4);
                sVar57 = *(short *)(iVar46 + iVar48 * 4 + 2);
LAB_00300666:
                iVar49 = (int)sVar23;
                iVar48 = (int)sVar57;
                cVar43 = cVar43 + '\x01';
                if (cVar43 != '\x03') goto LAB_003011a8;
                if (iVar53 < iVar45) {
                  if ((iVar53 < iVar49) && (iVar53 = iVar49, iVar45 <= iVar49)) {
                    iVar53 = iVar45;
                  }
                }
                else if ((iVar49 < iVar53) && (iVar53 = iVar49, iVar49 < iVar45)) {
                  iVar53 = iVar45;
                }
                if (iVar18 < iVar35) {
                  if ((iVar18 < iVar48) && (iVar18 = iVar48, iVar35 <= iVar48)) {
                    iVar18 = iVar35;
                  }
                }
                else if ((iVar48 < iVar18) && (iVar18 = iVar48, iVar48 < iVar35)) {
                  iVar18 = iVar35;
                }
              }
              iVar60 = iVar17 + 1;
              iVar45 = local_108 + iVar17;
              iVar49 = local_108 + iVar60;
              iVar48 = iVar6 * 8;
              sVar57 = (short)iVar18 + (short)*(undefined4 *)(iVar56 + 0x1d3c);
              sVar23 = (short)iVar53 + (short)*(undefined4 *)(iVar56 + 0x1d38);
              *(short *)(iVar46 + iVar6 * 8) = sVar23;
              *(short *)(iVar46 + iVar48 + 2) = sVar57;
              *(short *)(iVar46 + iVar60 * 4) = sVar23;
              *(short *)(iVar46 + iVar60 * 4 + 2) = sVar57;
              *(short *)(iVar46 + iVar45 * 4) = sVar23;
              *(short *)(iVar46 + iVar45 * 4 + 2) = sVar57;
              bVar61 = (uVar7 & 0xc000) != 0;
              *(short *)(iVar46 + iVar49 * 4) = sVar23;
              *(short *)(iVar46 + iVar49 * 4 + 2) = sVar57;
              iVar35 = *(int *)(iVar9 + 0x24);
              if (bVar61) {
                cVar43 = '\x02';
                iVar46 = (int)*(short *)(iVar35 + iVar48 + -4);
                iVar9 = (int)*(short *)(iVar35 + iVar48 + -4 + 2);
              }
              else {
                cVar43 = '\x01';
                iVar9 = 0;
                iVar46 = 0;
              }
              if ((uVar33 & uVar25 & 0xc000) == 0) {
                iVar18 = 0;
                iVar53 = 0;
                cVar43 = bVar61;
              }
              else {
                iVar53 = (int)*(short *)(iVar35 + (iVar17 - local_108) * 4);
                iVar18 = (int)*(short *)(iVar35 + (iVar17 - local_108) * 4 + 2);
              }
              if ((uVar25 == 0) || ((uVar33 & *puVar29 & 0xc000) == 0)) {
                if (local_f0 + 1 == *(int *)(iVar56 + 0x2c4)) {
                  if ((uVar33 & *(uint *)(iVar56 + 0x1d94) & 0xc000) != 0) {
                    iVar17 = (iVar17 - local_108) + 0x3fffffff;
                    sVar23 = *(short *)(iVar35 + iVar17 * 4);
                    sVar57 = *(short *)(iVar35 + iVar17 * 4 + 2);
                    goto LAB_0030127c;
                  }
                  iVar17 = 0;
                  iVar51 = 0;
                }
                else {
                  iVar17 = 0;
                  iVar51 = iVar17;
                }
LAB_003012bc:
                iVar53 = iVar53 + iVar46 + iVar51;
                iVar18 = iVar18 + iVar9 + iVar17;
                if (cVar43 == '\x02') {
                  iVar53 = iVar53 / 2;
                  iVar18 = iVar18 / 2;
                }
              }
              else {
                iVar17 = (iVar17 - local_108) + 2;
                sVar23 = *(short *)(iVar35 + iVar17 * 4);
                sVar57 = *(short *)(iVar35 + iVar17 * 4 + 2);
LAB_0030127c:
                iVar51 = (int)sVar23;
                iVar17 = (int)sVar57;
                cVar43 = cVar43 + '\x01';
                if (cVar43 != '\x03') goto LAB_003012bc;
                if (iVar53 < iVar46) {
                  if ((iVar53 < iVar51) && (iVar53 = iVar51, iVar46 <= iVar51)) {
                    iVar53 = iVar46;
                  }
                }
                else if ((iVar51 < iVar53) && (iVar53 = iVar51, iVar51 < iVar46)) {
                  iVar53 = iVar46;
                }
                if (iVar18 < iVar9) {
                  if ((iVar18 < iVar17) && (iVar18 = iVar9, iVar17 <= iVar9)) {
                    iVar18 = iVar17;
                  }
                }
                else if ((iVar17 < iVar18) && (iVar18 = iVar9, iVar9 < iVar17)) {
                  iVar18 = iVar17;
                }
              }
              sVar23 = (short)*(undefined4 *)(iVar56 + 0x1d40) + (short)iVar53;
              sVar57 = (short)iVar18 + (short)*(undefined4 *)(iVar56 + 0x1d44);
              *(short *)(iVar35 + iVar6 * 8) = sVar23;
              *(short *)(iVar48 + iVar35 + 2) = sVar57;
              *(short *)(iVar35 + iVar60 * 4) = sVar23;
              *(short *)(iVar60 * 4 + iVar35 + 2) = sVar57;
              *(short *)(iVar35 + iVar45 * 4) = sVar23;
              *(short *)(iVar45 * 4 + iVar35 + 2) = sVar57;
              *(short *)(iVar35 + iVar49 * 4) = sVar23;
              *(short *)(iVar49 * 4 + iVar35 + 2) = sVar57;
              FUN_002fcf94(iVar56,10);
              iVar6 = *(int *)(iVar56 + 0x1d28);
              break;
            default:
              goto switchD_002ffa04_default;
            }
            if (iVar6 == 6) {
              iVar6 = *piVar36;
              uVar11 = 0;
              local_138 = (undefined4 *)0x0;
              *(undefined4 *)(iVar15 + iVar26) = 0;
              *(undefined4 *)(iVar55 + iVar6) = 0;
              uVar10 = 0;
              *(undefined4 *)(iVar55 + iVar6 * 2) = 0;
              *(undefined4 *)(iVar55 + iVar6 * 3) = 0;
            }
            else {
switchD_002ffa04_default:
              iVar6 = *(int *)(*(int *)(iVar56 + 0x720) + 0x2c);
              *puVar28 = 1;
              *(undefined4 *)(iVar56 + 0x1d2c) = 0;
              if ((*(uint *)(iVar6 + iVar40 * 4) & 7) == 0) {
                *(undefined1 *)(iVar15 + iVar26) = 0;
                *(undefined1 *)(iVar55 + 1) = 0;
                *(undefined1 *)(iVar55 + 2) = 0;
                *(undefined1 *)(iVar55 + 3) = 0;
                *(undefined1 *)(iVar55 + *piVar36) = 0;
                *(undefined1 *)(*piVar36 + iVar55 + 1) = 0;
                *(undefined1 *)(*piVar36 + iVar55 + 2) = 0;
                *(undefined1 *)(*piVar36 + iVar55 + 3) = 0;
                *(undefined1 *)(iVar55 + *piVar36 * 2) = 0;
                *(undefined1 *)(iVar55 + *piVar36 * 2 + 1) = 0;
                *(undefined1 *)(iVar55 + (*piVar36 + 1) * 2) = 0;
                *(undefined1 *)(iVar55 + *piVar36 * 2 + 3) = 0;
                *(undefined1 *)(iVar55 + *piVar36 * 3) = 0;
                *(undefined1 *)(*piVar36 * 3 + iVar55 + 1) = 0;
                *(undefined1 *)(*piVar36 * 3 + iVar55 + 2) = 0;
                *(undefined1 *)(iVar55 + (*piVar36 + 1) * 3) = 0;
                uVar33 = *puVar52;
                bVar61 = uVar33 == 0x12;
                if ((int)uVar33 < 0x13) {
                  bVar61 = *(int *)(iVar56 + 0x1d0c) == 2;
                }
                if (bVar61) {
                  uVar33 = uVar33 + 10;
                }
                else if (*(int *)(iVar56 + 0x1d0c) == 0 || 0x19 < (int)uVar33) {
                  if (0x1d < (int)uVar33) {
                    uVar33 = 0x1e;
                  }
                }
                else {
                  uVar33 = uVar33 + 5;
                }
                uVar33 = uVar33 & ~((int)uVar33 >> 0x1f);
                iVar6 = *(int *)(*(int *)(iVar56 + 0x1d24) + iVar40 * 4);
                puVar20 = &DAT_0099b548 + (uint)(byte)(&DAT_0050d043)[uVar33] * 0x130;
                *(undefined **)(iVar56 + 0x1c14) = puVar20;
                if (iVar6 == 0xb) {
                  *(undefined4 *)(iVar56 + 0x1d34) = 1;
                  *puVar28 = 1;
                  *(undefined4 *)(iVar56 + 0x1d2c) = 2;
                  uVar12 = 1;
                  puVar20 = &DAT_0099af58 + (uint)(byte)(&DAT_0050d024)[uVar33] * 0x130;
                  *(undefined **)(iVar56 + 0x1c14) = puVar20;
                }
                else {
                  uVar12 = *(undefined4 *)(iVar56 + 0x1d34);
                }
              }
              else {
                if (*(int *)(iVar56 + 0x1d34) == 0) {
                  iVar6 = (**(code **)(iVar56 + 0x1de4))(iVar56,piVar54,iVar55);
                  if (iVar6 < 0) goto LAB_003018e4;
                  *(undefined4 *)(iVar56 + 0x1d2c) = 1;
                }
                else {
                  uVar7 = *(uint *)(iVar56 + 0x170c);
                  uVar33 = *(uint *)(*piVar54 + (uVar7 >> 3));
                  iVar6 = *piVar36;
                  iVar35 = (((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                              (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar7 & 7)) >> 0x1e
                           ) * 0x1010101;
                  uVar33 = uVar7 + 2;
                  if (*(uint *)(iVar56 + 0x1714) <= uVar7 + 2) {
                    uVar33 = *(uint *)(iVar56 + 0x1714);
                  }
                  *(uint *)(iVar56 + 0x170c) = uVar33;
                  *(int *)(iVar15 + iVar26) = iVar35;
                  *(int *)(iVar55 + iVar6) = iVar35;
                  *(int *)(iVar55 + iVar6 * 2) = iVar35;
                  *(int *)(iVar55 + iVar6 * 3) = iVar35;
                  *(undefined4 *)(iVar56 + 0x1d2c) = 2;
                }
                uVar33 = *puVar52;
                bVar61 = uVar33 == 0x12;
                if ((int)uVar33 < 0x13) {
                  bVar61 = *(int *)(iVar56 + 0x1d0c) == 2;
                }
                *puVar28 = 0;
                if (bVar61) {
                  uVar33 = uVar33 + 10;
                }
                else if (*(int *)(iVar56 + 0x1d0c) != 0 && (int)uVar33 < 0x1a) {
                  uVar33 = uVar33 + 5;
                }
                if (0x1d < (int)uVar33) {
                  uVar33 = 0x1e;
                }
                if ((int)uVar33 < 0) {
                  puVar20 = &UNK_0050c270;
                }
                else {
                  puVar20 = &UNK_0050c270 + uVar33;
                }
                uVar12 = *(undefined4 *)(iVar56 + 0x1d34);
                puVar20 = &DAT_0099af58 + (uint)(byte)puVar20[0xdb4] * 0x130;
                *(undefined **)(iVar56 + 0x1c14) = puVar20;
              }
              local_138 = (undefined4 *)FUN_002fbd18(piVar54,puVar20,uVar12);
              uVar10 = (undefined1)((uint)local_138 >> 0x10);
              uVar11 = SUB42(local_138,0);
            }
          }
          iVar6 = *(int *)(iVar56 + 0x1d84);
          *(undefined2 *)(*(int *)(iVar56 + 0x1d80) + iVar40 * 2) = uVar11;
          *(undefined1 *)(iVar6 + iVar40) = uVar10;
          iVar15 = *(int *)(iVar56 + 0x2d0);
          iVar45 = *piVar34;
          iVar17 = *piVar14;
          iVar35 = *(int *)(iVar56 + 0x720);
          iVar26 = iVar15 * iVar17 + iVar45;
          iVar9 = *(int *)(iVar35 + 0x20);
          iVar6 = iVar9 + iVar26 * 8;
          iVar26 = (int)*(short *)(iVar9 + iVar26 * 8);
          if ((iVar26 - *(short *)(iVar6 + -4)) + 3U < 7) {
            if (((int)*(short *)(iVar6 + 2) - (int)*(short *)(iVar6 + -2)) + 3U < 7) {
              uVar33 = 0;
            }
            else {
              uVar33 = 0x11;
            }
          }
          else {
            uVar33 = 0x11;
          }
          uVar7 = 0;
          if (iVar17 != 0) {
            if ((iVar26 - *(short *)(iVar6 + iVar15 * -4)) + 3U < 7) {
              if (((int)*(short *)(iVar6 + 2) - (int)*(short *)(iVar6 + iVar15 * -4 + 2)) + 3U < 7)
              {
                uVar7 = 0;
              }
              else {
                uVar7 = 3;
              }
            }
            else {
              uVar7 = 3;
            }
          }
          if ((6 < (*(short *)(iVar6 + 4) - iVar26) + 3U) ||
             (6 < ((int)*(short *)(iVar6 + 6) - (int)*(short *)(iVar6 + 2)) + 3U)) {
            uVar33 = uVar33 | 0x44;
          }
          iVar9 = iVar15 * -4 + 4;
          if ((iVar17 != 0) &&
             ((6 < ((int)*(short *)(iVar6 + 4) - (int)*(short *)(iVar6 + iVar9)) + 3U ||
              (6 < ((int)*(short *)(iVar6 + 6) - (int)*(short *)(iVar6 + iVar9 + 2)) + 3U)))) {
            uVar7 = uVar7 | 0xc;
          }
          iVar46 = iVar6 + iVar15 * 4;
          iVar15 = (int)*(short *)(iVar6 + iVar15 * 4);
          if ((6 < (iVar15 - *(short *)(iVar46 + -4)) + 3U) ||
             (6 < ((int)*(short *)(iVar46 + 2) - (int)*(short *)(iVar46 + -2)) + 3U)) {
            uVar33 = uVar33 | 0x1100;
          }
          if ((6 < (iVar15 - iVar26) + 3U) ||
             (6 < ((int)*(short *)(iVar46 + 2) - (int)*(short *)(iVar6 + 2)) + 3U)) {
            uVar7 = uVar7 | 0x300;
          }
          if ((6 < (*(short *)(iVar46 + 4) - iVar15) + 3U) ||
             (6 < ((int)*(short *)(iVar46 + 6) - (int)*(short *)(iVar46 + 2)) + 3U)) {
            uVar33 = uVar33 | 0x4400;
          }
          if ((6 < ((int)*(short *)(iVar46 + 4) - (int)*(short *)(iVar46 + iVar9)) + 3U) ||
             (6 < ((int)*(short *)(iVar46 + 6) - (int)*(short *)(iVar9 + iVar46 + 2)) + 3U)) {
            uVar7 = uVar7 | 0xc00;
          }
          iVar6 = *piVar39;
          if (iVar6 != 0) {
            uVar7 = uVar7 & 0xfffffff0;
          }
          if (iVar45 == 0) {
            uVar33 = uVar33 & 0xffffeeee;
            if (*(int *)(iVar56 + 0x1d58) == 0) goto LAB_0030076c;
            uVar21 = (ushort)uVar33 | (ushort)((int)uVar33 >> 1);
            iVar26 = *(int *)(iVar56 + 0x1d88);
LAB_002ffd7a:
            uVar7 = uVar7 | (int)uVar7 >> 4;
            if (iVar6 == 0) {
              iVar45 = *(int *)(iVar56 + 0x2cc) * (iVar17 + -1) + iVar45;
              *(ushort *)(iVar26 + iVar45 * 2) =
                   *(ushort *)(iVar26 + iVar45 * 2) | (ushort)(uVar7 << 0xc);
            }
          }
          else {
            if (*(int *)(iVar56 + 0x1d58) != 0) {
              iVar26 = *(int *)(iVar56 + 0x1d88);
              iVar9 = *(int *)(iVar56 + 0x2cc) * iVar17 + iVar45 + -1;
              uVar21 = (ushort)uVar33 | (ushort)((int)uVar33 >> 1) & 0x2222;
              *(ushort *)(iVar26 + iVar9 * 2) =
                   (ushort)((uVar33 & 0x1111) << 3) | *(ushort *)(iVar26 + iVar9 * 2);
              goto LAB_002ffd7a;
            }
LAB_0030076c:
            uVar21 = (ushort)uVar33;
            iVar26 = *(int *)(iVar56 + 0x1d88);
          }
          uVar12 = *(undefined4 *)(iVar56 + 0x788);
          iVar6 = *(int *)(iVar35 + 0x14);
          *(ushort *)(iVar26 + iVar40 * 2) =
               (ushort)uVar7 | uVar21 | *(ushort *)(*(int *)(iVar56 + 0x1d80) + iVar40 * 2);
          *(char *)(iVar6 + iVar40) = (char)uVar12;
          if (local_138 == (undefined4 *)0xffffffff) {
LAB_00300f56:
            FUN_000da118(iVar56 + 0x1854,*(undefined4 *)(iVar56 + 0x1570),
                         *(undefined4 *)(iVar56 + 0x1574),*(int *)(iVar56 + 0x10ac) + -1,
                         *(undefined4 *)(iVar56 + 0x10b0),0xe);
            goto LAB_00300f8a;
          }
          if ((*(uint *)(*(int *)(*(int *)(iVar56 + 0x720) + 0x2c) + iVar40 * 4) & 7) == 0) {
            if (*(int *)(iVar56 + 0x1d34) == 0) {
              iVar6 = *(int *)(iVar56 + 0x2e0);
              puVar47 = (undefined4 *)(iVar56 + 0x1d2c);
              uVar11 = *(undefined2 *)(&DAT_0050b4f8 + *(int *)(iVar56 + 0x788) * 2);
              local_110 = 4;
              do {
                if ((int)local_138 << 0x1f < 0) {
                  psVar16 = (short *)*puVar30;
                  iVar26 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),*puVar47,0,
                                        uVar11,uVar11,uVar11);
                  if (iVar26 == 0) {
                    (**(code **)(iVar56 + 0x1be4))(local_118,iVar6,(int)*psVar16);
                    iVar6 = *(int *)(iVar56 + 0x2e0);
                    *psVar16 = 0;
                  }
                  else {
                    (**(code **)(iVar56 + 0x1be0))(local_118,iVar6,psVar16);
                    iVar6 = *(int *)(iVar56 + 0x2e0);
                  }
                }
                if ((int)local_138 << 0x1e < 0) {
                  psVar16 = (short *)*puVar30;
                  iVar26 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),*puVar47,0,
                                        uVar11,uVar11,uVar11);
                  if (iVar26 == 0) {
                    (**(code **)(iVar56 + 0x1be4))((int)local_118 + 4,iVar6,(int)*psVar16);
                    iVar6 = *(int *)(iVar56 + 0x2e0);
                    *psVar16 = 0;
                  }
                  else {
                    (**(code **)(iVar56 + 0x1be0))((int)local_118 + 4,iVar6,psVar16);
                    iVar6 = *(int *)(iVar56 + 0x2e0);
                  }
                }
                if ((int)local_138 << 0x1d < 0) {
                  psVar16 = (short *)*puVar30;
                  iVar26 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),*puVar47,0,
                                        uVar11,uVar11,uVar11);
                  if (iVar26 == 0) {
                    (**(code **)(iVar56 + 0x1be4))((int)local_118 + 8,iVar6,(int)*psVar16);
                    iVar6 = *(int *)(iVar56 + 0x2e0);
                    *psVar16 = 0;
                  }
                  else {
                    (**(code **)(iVar56 + 0x1be0))((int)local_118 + 8,iVar6,psVar16);
                    iVar6 = *(int *)(iVar56 + 0x2e0);
                  }
                }
                if ((int)local_138 << 0x1c < 0) {
                  psVar16 = (short *)*puVar30;
                  iVar26 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),*puVar47,0,
                                        uVar11,uVar11,uVar11);
                  if (iVar26 == 0) {
                    (**(code **)(iVar56 + 0x1be4))((int)local_118 + 0xc,iVar6,(int)*psVar16);
                    iVar6 = *(int *)(iVar56 + 0x2e0);
                    *psVar16 = 0;
                  }
                  else {
                    (**(code **)(iVar56 + 0x1be0))((int)local_118 + 0xc,iVar6,psVar16);
                    iVar6 = *(int *)(iVar56 + 0x2e0);
                  }
                }
                local_118 = (int *)((int)local_118 + iVar6 * 4);
                local_138 = (undefined4 *)((int)local_138 >> 4);
                local_110 = local_110 + -1;
              } while (local_110 != 0);
            }
            else {
              uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              psVar42 = (short *)&local_50;
              local_50 = 0;
              local_40 = 0;
              local_38 = 0;
              uStack_3c = uStack_4c;
              uStack_34 = uStack_4c;
              iVar6 = FUN_002fd3f0(psVar42,piVar54,*(undefined4 *)(iVar56 + 0x1c14),3,0,
                                   *(undefined2 *)
                                    (&DAT_0050b4f8 +
                                    (uint)*(byte *)(*(int *)(iVar56 + 0x1c10) +
                                                   *(int *)(iVar56 + 0x788)) * 2),
                                   *(undefined2 *)
                                    (&DAT_0050b4f8 +
                                    (uint)*(byte *)(*(int *)(iVar56 + 0x1c10) +
                                                   *(int *)(iVar56 + 0x788)) * 2),
                                   *(undefined2 *)(&DAT_0050b4f8 + *(int *)(iVar56 + 0x788) * 2));
              if (iVar6 == 0) {
                (**(code **)(iVar56 + 0x1bdc))(psVar42);
              }
              else {
                (**(code **)(iVar56 + 0x1bd8))(psVar42);
              }
              uVar11 = *(undefined2 *)(&DAT_0050b4f8 + *(int *)(iVar56 + 0x788) * 2);
              iVar6 = 0;
              do {
                piVar44 = local_118;
                psVar50 = psVar42;
                do {
                  sVar57 = *psVar50;
                  if ((int)local_138 << 0x1f < 0) {
                    iVar26 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),
                                          *(undefined4 *)(iVar56 + 0x1d2c),0,uVar11,uVar11,uVar11);
                    if (iVar26 == 0) goto LAB_00300d7a;
                    pcVar37 = *(code **)(iVar56 + 0x1be0);
                    uVar12 = *(undefined4 *)(iVar56 + 0x2e0);
                    *psVar16 = sVar57;
                    (*pcVar37)(piVar44,uVar12,psVar16);
                  }
                  else {
LAB_00300d7a:
                    (**(code **)(iVar56 + 0x1be4))
                              (piVar44,*(undefined4 *)(iVar56 + 0x2e0),(int)sVar57);
                  }
                  piVar44 = (int *)((int)piVar44 + 4);
                  psVar50 = psVar50 + 1;
                  local_138 = (undefined4 *)((int)local_138 >> 1);
                } while ((int *)((int)local_118 + 0x10) != piVar44);
                iVar6 = iVar6 + 4;
                psVar42 = psVar42 + 4;
                local_118 = (int *)((int)local_118 + *(int *)(iVar56 + 0x2e0) * 4);
              } while (iVar6 != 0x10);
              uVar33 = *puVar52;
              bVar61 = uVar33 == 0x12;
              if ((int)uVar33 < 0x13) {
                bVar61 = *(int *)(iVar56 + 0x1d0c) == 2;
              }
              if (bVar61) {
                uVar33 = uVar33 + 10;
              }
              else if (*(int *)(iVar56 + 0x1d0c) != 0 && (int)uVar33 < 0x1a) {
                uVar33 = uVar33 + 5;
              }
              if (0x1d < (int)uVar33) {
                uVar33 = 0x1e;
              }
              if ((int)uVar33 < 0) {
                puVar20 = &UNK_0050c270;
              }
              else {
                puVar20 = &UNK_0050c270 + uVar33;
              }
              *(undefined **)(iVar56 + 0x1c14) = &DAT_0099b548 + (uint)(byte)puVar20[0xdd3] * 0x130;
            }
            uVar11 = *(undefined2 *)
                      (&DAT_0050b4f8 + (uint)(byte)(&DAT_0050b57c)[*(int *)(iVar56 + 0x788)] * 2);
            uVar2 = *(undefined2 *)
                     (&DAT_0050b4f8 + (uint)(byte)(&DAT_0050b55c)[*(int *)(iVar56 + 0x788)] * 2);
            local_118 = (int *)(iVar56 + 0x10f4);
            do {
              piVar44 = local_118 + 1;
              iVar6 = *local_118;
              if ((int)local_138 << 0x1f < 0) {
                uVar12 = *(undefined4 *)(iVar56 + 0x2e4);
                psVar16 = (short *)*puVar30;
                iVar26 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),*puVar28,1,
                                      uVar11,uVar2,uVar2);
                if (iVar26 == 0) {
                  (**(code **)(iVar56 + 0x1be4))(iVar6,uVar12,(int)*psVar16);
                  *psVar16 = 0;
                }
                else {
                  (**(code **)(iVar56 + 0x1be0))(iVar6,uVar12,psVar16);
                }
              }
              if ((int)local_138 << 0x1e < 0) {
                uVar12 = *(undefined4 *)(iVar56 + 0x2e4);
                psVar16 = (short *)*puVar30;
                iVar26 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),*puVar28,1,
                                      uVar11,uVar2,uVar2);
                if (iVar26 == 0) {
                  (**(code **)(iVar56 + 0x1be4))(iVar6 + 4,uVar12,(int)*psVar16);
                  *psVar16 = 0;
                }
                else {
                  (**(code **)(iVar56 + 0x1be0))(iVar6 + 4,uVar12,psVar16);
                }
              }
              if ((int)local_138 << 0x1d < 0) {
                iVar35 = *(int *)(iVar56 + 0x2e4);
                psVar16 = (short *)*puVar30;
                iVar55 = iVar6 + iVar35 * 4;
                iVar26 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),*puVar28,1,
                                      uVar11,uVar2,uVar2);
                if (iVar26 == 0) {
                  (**(code **)(iVar56 + 0x1be4))(iVar55,iVar35,(int)*psVar16);
                  *psVar16 = 0;
                }
                else {
                  (**(code **)(iVar56 + 0x1be0))(iVar55,iVar35,psVar16);
                }
              }
              if ((int)local_138 << 0x1c < 0) {
                iVar35 = *(int *)(iVar56 + 0x2e4);
                psVar16 = (short *)*puVar30;
                iVar26 = iVar6 + iVar35 * 4 + 4;
                iVar6 = FUN_002fd3f0(psVar16,piVar54,*(undefined4 *)(iVar56 + 0x1c14),*puVar28,1,
                                     uVar11,uVar2,uVar2);
                if (iVar6 == 0) {
                  (**(code **)(iVar56 + 0x1be4))(iVar26,iVar35,(int)*psVar16);
                  *psVar16 = 0;
                }
                else {
                  (**(code **)(iVar56 + 0x1be0))(iVar26,iVar35,psVar16);
                }
              }
              local_138 = (undefined4 *)((int)local_138 >> 4);
              local_118 = piVar44;
            } while ((int *)(iVar56 + 0x10fc) != piVar44);
          }
          else {
            if (*(int *)(iVar56 + 0x1d34) == 0) goto LAB_00300a72;
LAB_00300a92:
            FUN_002fead8();
          }
        }
        local_f4 = (undefined4 *)(iVar56 + 0x1c04);
        iVar35 = *piVar34 + 1;
        *piVar34 = iVar35;
        if (iVar35 == *(int *)(iVar56 + 0x2c4)) {
          *piVar34 = 0;
          *piVar14 = *piVar14 + 1;
          FUN_00282284(iVar56);
          memmove(*(void **)(iVar56 + 0x1c00),(void *)*local_f4,*piVar36 << 2);
          memset((void *)*local_f4,-1,*piVar36 << 2);
          if (*(code **)(iVar56 + 0x1de8) == (code *)0x0) {
            iVar6 = *piVar14;
          }
          else {
            iVar6 = *piVar14;
            if (1 < iVar6) {
              (**(code **)(iVar56 + 0x1de8))(iVar56,iVar6 + -2);
              iVar6 = *piVar14;
            }
          }
          if (*(int *)(*(int *)(iVar56 + 0x254) + 0x330) << 0x1f < 0) {
            FUN_002c2348(*(int *)(iVar56 + 0x720) + 4,iVar6 + -2,0);
            iVar35 = *piVar34;
            goto LAB_003000da;
          }
          iVar35 = *piVar34;
        }
        else {
LAB_003000da:
          iVar6 = *piVar14;
        }
        if (*piVar27 == iVar35) {
          iVar26 = *piVar13 + -1;
          *piVar39 = 0;
          *piVar13 = iVar26;
          if (*(int *)(iVar56 + 0x2c8) <= iVar6) {
            iVar26 = iVar35;
            goto LAB_003000fe;
          }
          goto LAB_002ff624;
        }
        iVar26 = *piVar13 + -1;
        *piVar13 = iVar26;
      } while (iVar6 < *(int *)(iVar56 + 0x2c8));
      iVar26 = *piVar27;
    }
    else {
      iVar35 = *(int *)(iVar56 + 0x10ac);
      iVar26 = *(int *)(iVar56 + 0x1570);
    }
LAB_003000fe:
    FUN_000da118(iVar56 + 0x1854,iVar26,*(undefined4 *)(iVar56 + 0x1574),iVar35 + -1,iVar6,0x70);
    if (*(int *)(iVar56 + 0x10b0) == *(int *)(iVar56 + 0x2c8)) goto LAB_00300f8a;
    local_13c = local_b8;
  }
  iVar6 = *(int *)(iVar56 + 0x720);
joined_r0x00301864:
  if ((iVar6 != 0) && (*(int *)(*(int *)(iVar56 + 0x254) + 0x330) << 0x1f < 0)) {
    av_log(param_1,0x20,"marking unfished frame as finished\n");
    FUN_000da308(iVar56 + 0x1854);
    FUN_0027f000(iVar56);
    *(undefined4 *)(iVar56 + 0x158c) = 0;
    FUN_002c2348(*(int *)(iVar56 + 0x720) + 4,0x7fffffff);
    return -0x41444e49;
  }
LAB_002ff174:
  return *(int *)(param_4 + 0x1c);
}
