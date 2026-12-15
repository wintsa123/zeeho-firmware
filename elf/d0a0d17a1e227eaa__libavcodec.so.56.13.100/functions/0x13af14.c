// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_mallocz、memset、LZCOUNT、avpriv_request_sample，使用字符串 "sps_id %u out of range "，并访问全局量 LAB_0013b542，根据条件分支处理。
// 名称：FUN_0013af14
// 地址：0x13af14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0013af14(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;
  uint uVar12;
  short *psVar13;
  uint uVar14;
  char *pcVar15;
  short *psVar16;
  uint uVar17;
  undefined *puVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  uint *puVar22;
  uint local_44;
  uint local_40;
  uint local_3c;

  uVar10 = *(uint *)(param_1 + 0x4f0);
  uVar2 = *(uint *)(param_1 + 0x4f8);
  iVar4 = *(int *)(param_1 + 0x4e8);
  uVar7 = uVar10 + 8;
  if (uVar2 <= uVar10 + 8) {
    uVar7 = uVar2;
  }
  uVar14 = *(uint *)(iVar4 + (uVar10 >> 3));
  uVar5 = uVar7 >> 3;
  *(uint *)(param_1 + 0x4f0) = uVar7;
  uVar9 = uVar7 & 7;
  uVar10 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
            uVar14 >> 0x18) << (uVar10 & 7)) >> 0x18;
  uVar14 = ((uint)*(byte *)(iVar4 + uVar5) << uVar9 & 0xff) >> 7;
  if ((int)uVar7 < (int)uVar2) {
    uVar6 = uVar7 + 1;
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar9 = uVar6 & 7;
    uVar5 = uVar6 >> 3;
    uVar17 = ((uint)*(byte *)(iVar4 + uVar5) << uVar9 & 0xff) >> 7;
    if ((int)uVar2 <= (int)uVar6) {
      goto LAB_0013b542;
    }
    uVar6 = uVar7 + 2;
    uVar14 = uVar14 | uVar17 << 1;
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar9 = uVar6 & 7;
    pbVar19 = (byte *)(iVar4 + (uVar6 >> 3));
    uVar5 = ((uint)*(byte *)(iVar4 + (uVar6 >> 3)) << uVar9 & 0xff) >> 7;
    if ((int)uVar2 <= (int)uVar6) goto LAB_0013b554;
    uVar6 = uVar7 + 3;
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar9 = uVar6 & 7;
    uVar14 = uVar14 | uVar5 << 2;
    pbVar19 = (byte *)(iVar4 + (uVar6 >> 3));
    uVar5 = ((uint)*(byte *)(iVar4 + (uVar6 >> 3)) << uVar9 & 0xff) >> 7;
    if ((int)uVar2 <= (int)uVar6) goto LAB_0013b566;
    uVar6 = uVar7 + 4;
    uVar14 = uVar14 | uVar5 << 3;
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar9 = uVar6 & 7;
    pbVar19 = (byte *)(iVar4 + (uVar6 >> 3));
    uVar5 = ((uint)*(byte *)(iVar4 + (uVar6 >> 3)) << uVar9 & 0xff) >> 7;
    if ((int)uVar2 <= (int)uVar6) goto LAB_0013b578;
    uVar6 = uVar7 + 5;
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar9 = uVar6 & 7;
    uVar17 = uVar6 >> 3;
    uVar14 = uVar14 | uVar5 << 4;
    if ((int)uVar6 < (int)uVar2) {
      uVar6 = uVar7 + 6;
    }
    uVar9 = (uint)*(byte *)(iVar4 + uVar17) << uVar9;
  }
  else {
    uVar6 = uVar7;
    uVar17 = uVar14;
LAB_0013b542:
    pbVar19 = (byte *)(iVar4 + uVar5);
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar14 = uVar14 | uVar17 << 1;
    uVar5 = ((uint)*pbVar19 << uVar9 & 0xff) >> 7;
LAB_0013b554:
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar14 = uVar14 | uVar5 << 2;
    uVar5 = ((uint)*pbVar19 << uVar9 & 0xff) >> 7;
LAB_0013b566:
    uVar14 = uVar14 | uVar5 << 3;
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar5 = ((uint)*pbVar19 << uVar9 & 0xff) >> 7;
LAB_0013b578:
    *(uint *)(param_1 + 0x4f0) = uVar6;
    uVar14 = uVar14 | uVar5 << 4;
    uVar9 = (uint)*pbVar19 << uVar9;
  }
  uVar7 = uVar6 + 2;
  if (uVar2 <= uVar6 + 2) {
    uVar7 = uVar2;
  }
  *(uint *)(param_1 + 0x4f0) = uVar7;
  uVar5 = uVar7 + 8;
  if (uVar2 <= uVar7 + 8) {
    uVar5 = uVar2;
  }
  uVar17 = *(uint *)(iVar4 + (uVar7 >> 3));
  *(uint *)(param_1 + 0x4f0) = uVar5;
  uVar6 = *(uint *)(iVar4 + (uVar5 >> 3));
  uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
           uVar6 >> 0x18) << (uVar5 & 7)) >> 0x17;
  if ((byte)(&DAT_0043feb8)[uVar6] + uVar5 <= uVar2) {
    uVar2 = (byte)(&DAT_0043feb8)[uVar6] + uVar5;
  }
  *(uint *)(param_1 + 0x4f0) = uVar2;
  uVar2 = (uint)(byte)(&DAT_0043fcb8)[uVar6];
  if (0x1f < uVar2) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"sps_id %u out of range\n");
    return 0xbebbb1b7;
  }
  puVar3 = (uint *)av_mallocz(0x4b4);
  if (puVar3 == (uint *)0x0) {
    return 0xfffffff4;
  }
  puVar3[1] = uVar10;
  *puVar3 = uVar2;
  puVar3[0x123] = 0x18;
  puVar3[0x1c] = 0xffffffff;
  puVar3[299] = uVar14 | ((uVar9 & 0xff) >> 7) << 5;
  puVar3[2] = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18) << (uVar7 & 7)) >> 0x18;
  memset(puVar3 + 0xa8,0x10,0x60);
  memset(puVar3 + 0xc0,0x10,0x180);
  uVar5 = uVar10 - 0x53;
  puVar3[0x20] = 2;
  puVar3[0xa7] = 0;
  uVar7 = (uint)(uVar5 < 0x1c);
  if (uVar5 < 0x1c) {
    uVar7 = (uVar7 | 0x8020000) >> (uVar5 & 0xff);
  }
  uVar9 = (uint)(LZCOUNT(uVar10 - 0xf4) | LZCOUNT(uVar10 - 0x2c)) >> 5;
  if (uVar5 < 0x1c) {
    uVar7 = uVar7 & 1;
  }
  if ((uVar10 & 0xffffffdf) == 0x56) {
    uVar9 = 1;
  }
  if ((uVar10 & 0xffffffef) == 0x80) {
    uVar9 = 1;
  }
  if (uVar7 == 0 && ((uVar10 - 0x7a & 0xffffffef) != 0 && uVar9 == 0)) {
    puVar3[3] = 1;
    puVar3[0x128] = 8;
    puVar3[0x129] = 8;
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x4f0);
    iVar4 = *(int *)(param_1 + 0x4e8);
    uVar14 = *(uint *)(param_1 + 0x4f8);
    uVar7 = *(uint *)(iVar4 + (uVar10 >> 3));
    uVar5 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (uVar10 & 7)) >> 0x17;
    uVar9 = (uint)(byte)(&DAT_0043fcb8)[uVar5];
    uVar7 = uVar10 + (byte)(&DAT_0043feb8)[uVar5];
    if (uVar14 <= uVar10 + (byte)(&DAT_0043feb8)[uVar5]) {
      uVar7 = uVar14;
    }
    *(uint *)(param_1 + 0x4f0) = uVar7;
    puVar3[3] = uVar9;
    if (3 < uVar9) {
      avpriv_request_sample(*(undefined4 *)(param_1 + 4),"chroma_format_idc %u");
      goto LAB_0013b710;
    }
    if (uVar9 == 3) {
      uVar10 = uVar7 & 7;
      bVar1 = *(byte *)(iVar4 + (uVar7 >> 3));
      if ((int)uVar7 < (int)uVar14) {
        uVar7 = uVar7 + 1;
      }
      *(uint *)(param_1 + 0x4f0) = uVar7;
      uVar10 = -((int)(((uint)bVar1 << uVar10) << 0x18) >> 0x1f);
      puVar3[0x12a] = uVar10;
      if (uVar10 != 0) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"separate color planes are not supported\n");
        goto LAB_0013b710;
      }
    }
    uVar10 = *(uint *)(iVar4 + (uVar7 >> 3));
    uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18) << (uVar7 & 7);
    if (uVar10 < 0x8000000) {
      uVar9 = (0x1f - LZCOUNT(uVar10 | 1)) * 2 - 0x1f;
      uVar5 = (uVar7 + 0x20) - uVar9;
      uVar9 = (uVar10 >> (uVar9 & 0xff)) - 1;
      if (uVar14 <= uVar5) {
        uVar5 = uVar14;
      }
      *(uint *)(param_1 + 0x4f0) = uVar5;
    }
    else {
      uVar9 = (uint)(byte)(&DAT_0043fcb8)[uVar10 >> 0x17];
      uVar5 = (byte)(&DAT_0043feb8)[uVar10 >> 0x17] + uVar7;
      if (uVar14 <= (byte)(&DAT_0043feb8)[uVar10 >> 0x17] + uVar7) {
        uVar5 = uVar14;
      }
      *(uint *)(param_1 + 0x4f0) = uVar5;
    }
    uVar10 = uVar9 + 8;
    puVar3[0x128] = uVar10;
    uVar7 = *(uint *)(iVar4 + (uVar5 >> 3));
    uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar5 & 7);
    if (uVar7 < 0x8000000) {
      uVar17 = (0x1f - LZCOUNT(uVar7 | 1)) * 2 - 0x1f;
      uVar6 = (uVar5 + 0x20) - uVar17;
      uVar17 = (uVar7 >> (uVar17 & 0xff)) - 1;
      if (uVar14 <= uVar6) {
        uVar6 = uVar14;
      }
      *(uint *)(param_1 + 0x4f0) = uVar6;
    }
    else {
      uVar17 = (uint)(byte)(&DAT_0043fcb8)[uVar7 >> 0x17];
      uVar6 = uVar5 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17];
      if (uVar14 <= uVar5 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17]) {
        uVar6 = uVar14;
      }
      *(uint *)(param_1 + 0x4f0) = uVar6;
    }
    uVar7 = uVar17 + 8;
    puVar3[0x129] = uVar7;
    if (uVar17 != uVar9) {
      avpriv_request_sample(*(undefined4 *)(param_1 + 4),"Different chroma and luma bit depth");
      goto LAB_0013b710;
    }
    if ((0xe < uVar10) || (0xe < uVar7)) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"illegal bit depth value (%d, %d)\n",uVar10,uVar7);
      goto LAB_0013b710;
    }
    uVar7 = uVar6 & 7;
    bVar1 = *(byte *)(iVar4 + (uVar6 >> 3));
    if ((int)uVar6 < (int)uVar14) {
      uVar6 = uVar6 + 1;
    }
    *(uint *)(param_1 + 0x4f0) = uVar6;
    puVar3[4] = ((uint)bVar1 << uVar7 & 0xff) >> 7;
    FUN_0013ad94(param_1,puVar3,0x40,1,puVar3 + 0xa8,puVar3 + 0xc0);
  }
  uVar10 = *(uint *)(param_1 + 0x4f0);
  iVar4 = *(int *)(param_1 + 0x4e8);
  uVar7 = *(uint *)(param_1 + 0x4f8);
  uVar5 = *(uint *)(iVar4 + (uVar10 >> 3));
  uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
          ) << (uVar10 & 7);
  if (uVar5 < 0x8000000) {
    uVar14 = (0x1f - LZCOUNT(uVar5 | 1)) * 2 - 0x1f;
    uVar9 = (uVar10 + 0x20) - uVar14;
    uVar14 = (uVar5 >> (uVar14 & 0xff)) - 1;
    if (uVar7 <= uVar9) {
      uVar9 = uVar7;
    }
    *(uint *)(param_1 + 0x4f0) = uVar9;
  }
  else {
    uVar14 = (uint)(byte)(&DAT_0043fcb8)[uVar5 >> 0x17];
    uVar9 = uVar10 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
    if (uVar7 <= uVar10 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17]) {
      uVar9 = uVar7;
    }
    *(uint *)(param_1 + 0x4f0) = uVar9;
  }
  if (0xc < uVar14) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"log2_max_frame_num_minus4 out of range (0-12): %d\n");
    goto LAB_0013b710;
  }
  puVar3[5] = uVar14 + 4;
  uVar10 = *(uint *)(iVar4 + (uVar9 >> 3));
  uVar5 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18) << (uVar9 & 7)) >> 0x17;
  uVar14 = (uint)(byte)(&DAT_0043fcb8)[uVar5];
  uVar10 = uVar9 + (byte)(&DAT_0043feb8)[uVar5];
  if (uVar7 <= uVar9 + (byte)(&DAT_0043feb8)[uVar5]) {
    uVar10 = uVar7;
  }
  *(uint *)(param_1 + 0x4f0) = uVar10;
  puVar3[6] = uVar14;
  if (uVar14 == 0) {
    uVar5 = *(uint *)(iVar4 + (uVar10 >> 3));
    uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << (uVar10 & 7);
    if (uVar5 < 0x8000000) {
      uVar9 = (0x1f - LZCOUNT(uVar5 | 1)) * 2 - 0x1f;
      uVar10 = (uVar10 + 0x20) - uVar9;
      uVar14 = (uVar5 >> (uVar9 & 0xff)) - 1;
      if (uVar7 <= uVar10) {
        uVar10 = uVar7;
      }
      *(uint *)(param_1 + 0x4f0) = uVar10;
    }
    else {
      uVar14 = (uint)(byte)(&DAT_0043fcb8)[uVar5 >> 0x17];
      uVar9 = uVar10 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
      if (uVar7 <= uVar10 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17]) {
        uVar9 = uVar7;
      }
      *(uint *)(param_1 + 0x4f0) = uVar9;
    }
    if (0xc < uVar14) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"log2_max_poc_lsb (%d) is out of range\n");
      goto LAB_0013b710;
    }
    puVar3[7] = uVar14 + 4;
    uVar10 = *(uint *)(param_1 + 0x4f0);
  }
  else if (uVar14 == 1) {
    uVar5 = uVar10 >> 3;
    uVar14 = uVar10 & 7;
    uVar9 = uVar10;
    if ((int)uVar10 < (int)uVar7) {
      uVar9 = uVar10 + 1;
    }
    bVar1 = *(byte *)(iVar4 + uVar5);
    *(uint *)(param_1 + 0x4f0) = uVar9;
    if ((int)uVar10 < (int)uVar7) {
      uVar5 = uVar9 >> 3;
    }
    uVar6 = (uint)bVar1 << uVar14;
    if ((int)uVar10 < (int)uVar7) {
      uVar14 = uVar9 & 7;
    }
    puVar3[8] = (uVar6 & 0xff) >> 7;
    uVar10 = *(uint *)(iVar4 + uVar5);
    uVar14 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18) << uVar14;
    if (uVar14 < 0x8000000) {
      uVar9 = LZCOUNT(uVar14 | 1) + uVar9;
      uVar5 = 0x1f - LZCOUNT(uVar14 | 1);
      if (uVar7 <= uVar9) {
        uVar9 = uVar7;
      }
      uVar10 = (0x20 - uVar5) + uVar9;
      uVar14 = *(uint *)(iVar4 + (uVar9 >> 3));
      if (uVar7 <= uVar10) {
        uVar10 = uVar7;
      }
      *(uint *)(param_1 + 0x4f0) = uVar10;
      uVar9 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18) << (uVar9 & 7)) >> (uVar5 & 0xff);
      uVar5 = uVar9 >> 1;
      if ((uVar9 & 1) != 0) {
        uVar5 = -uVar5;
      }
    }
    else {
      uVar10 = uVar9 + (byte)(&DAT_0043feb8)[uVar14 >> 0x17];
      if (uVar7 <= uVar9 + (byte)(&DAT_0043feb8)[uVar14 >> 0x17]) {
        uVar10 = uVar7;
      }
      *(uint *)(param_1 + 0x4f0) = uVar10;
      uVar5 = (uint)(char)(&DAT_0043fab8)[uVar14 >> 0x17];
    }
    puVar3[9] = uVar5;
    uVar5 = *(uint *)(iVar4 + (uVar10 >> 3));
    uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << (uVar10 & 7);
    if (uVar5 < 0x8000000) {
      uVar10 = LZCOUNT(uVar5 | 1) + uVar10;
      uVar5 = 0x1f - LZCOUNT(uVar5 | 1);
      if (uVar7 <= uVar10) {
        uVar10 = uVar7;
      }
      uVar9 = (0x20 - uVar5) + uVar10;
      uVar14 = *(uint *)(iVar4 + (uVar10 >> 3));
      if (uVar7 <= uVar9) {
        uVar9 = uVar7;
      }
      *(uint *)(param_1 + 0x4f0) = uVar9;
      uVar5 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18) << (uVar10 & 7)) >> (uVar5 & 0xff);
      uVar10 = uVar5 >> 1;
      if ((uVar5 & 1) != 0) {
        uVar10 = -uVar10;
      }
    }
    else {
      uVar9 = uVar10 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
      if (uVar7 <= uVar10 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17]) {
        uVar9 = uVar7;
      }
      *(uint *)(param_1 + 0x4f0) = uVar9;
      uVar10 = (uint)(char)(&DAT_0043fab8)[uVar5 >> 0x17];
    }
    puVar3[10] = uVar10;
    uVar10 = *(uint *)(iVar4 + (uVar9 >> 3));
    uVar5 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
            uVar10 >> 0x18) << (uVar9 & 7);
    if (uVar5 < 0x8000000) {
      uVar14 = (0x1f - LZCOUNT(uVar5 | 1)) * 2 - 0x1f;
      uVar10 = (uVar9 + 0x20) - uVar14;
      uVar14 = (uVar5 >> (uVar14 & 0xff)) - 1;
      puVar3[0xb] = uVar14;
      if (uVar7 <= uVar10) {
        uVar10 = uVar7;
      }
      *(uint *)(param_1 + 0x4f0) = uVar10;
      if (0xff < uVar14) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"poc_cycle_length overflow %d\n");
        goto LAB_0013b710;
      }
    }
    else {
      uVar14 = (uint)(byte)(&DAT_0043fcb8)[uVar5 >> 0x17];
      uVar10 = uVar9 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
      if (uVar7 <= uVar9 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17]) {
        uVar10 = uVar7;
      }
      *(uint *)(param_1 + 0x4f0) = uVar10;
      puVar3[0xb] = uVar14;
    }
    if (0 < (int)uVar14) {
      psVar13 = (short *)((int)puVar3 + 0x92);
      psVar16 = psVar13 + uVar14;
      do {
        while( true ) {
          uVar5 = *(uint *)(iVar4 + (uVar10 >> 3));
          uVar9 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << (uVar10 & 7);
          uVar5 = uVar10 + LZCOUNT(uVar9 | 1);
          uVar14 = 0x1f - LZCOUNT(uVar9 | 1);
          if (0x7ffffff < uVar9) break;
          if (uVar7 <= uVar5) {
            uVar5 = uVar7;
          }
          uVar10 = (0x20 - uVar14) + uVar5;
          uVar9 = *(uint *)(iVar4 + (uVar5 >> 3));
          if (uVar7 <= uVar10) {
            uVar10 = uVar7;
          }
          *(uint *)(param_1 + 0x4f0) = uVar10;
          uVar5 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << (uVar5 & 7)) >> (uVar14 & 0xff);
          sVar8 = (short)(uVar5 >> 1);
          if ((uVar5 & 1) != 0) {
            sVar8 = -sVar8;
          }
          psVar13 = psVar13 + 1;
          *psVar13 = sVar8;
          if (psVar13 == psVar16) goto LAB_0013b310;
        }
        uVar10 = uVar10 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17];
        if (uVar7 <= uVar10) {
          uVar10 = uVar7;
        }
        *(uint *)(param_1 + 0x4f0) = uVar10;
        psVar13 = psVar13 + 1;
        *psVar13 = (short)(char)(&DAT_0043fab8)[uVar9 >> 0x17];
      } while (psVar13 != psVar16);
    }
  }
  else if (uVar14 != 2) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"illegal POC type %d\n");
    goto LAB_0013b710;
  }
LAB_0013b310:
  uVar5 = *(uint *)(iVar4 + (uVar10 >> 3));
  iVar20 = *(int *)(param_1 + 4);
  iVar21 = *(int *)(iVar20 + 0x34);
  uVar9 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar10 & 7)) >> 0x17;
  uVar14 = (uint)(byte)(&DAT_0043fcb8)[uVar9];
  uVar5 = uVar10 + (byte)(&DAT_0043feb8)[uVar9];
  if (uVar7 <= uVar10 + (byte)(&DAT_0043feb8)[uVar9]) {
    uVar5 = uVar7;
  }
  *(uint *)(param_1 + 0x4f0) = uVar5;
  puVar3[0xc] = uVar14;
  if (iVar21 == 0x32564d53) {
    if (uVar14 < 2) {
      uVar14 = 2;
    }
    puVar3[0xc] = uVar14;
  }
  if (0x10 < uVar14) {
    av_log(iVar20,0x10,"too many reference frames %d\n");
    goto LAB_0013b710;
  }
  uVar10 = uVar5 >> 3;
  uVar14 = uVar5 & 7;
  uVar9 = uVar5;
  if ((int)uVar5 < (int)uVar7) {
    uVar9 = uVar5 + 1;
  }
  bVar1 = *(byte *)(iVar4 + uVar10);
  *(uint *)(param_1 + 0x4f0) = uVar9;
  if ((int)uVar5 < (int)uVar7) {
    uVar10 = uVar9 >> 3;
  }
  uVar6 = (uint)bVar1 << uVar14;
  if ((int)uVar5 < (int)uVar7) {
    uVar14 = uVar9 & 7;
  }
  puVar3[0xd] = (uVar6 & 0xff) >> 7;
  uVar10 = *(uint *)(iVar4 + uVar10);
  uVar14 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18) << uVar14;
  if (uVar14 < 0x8000000) {
    uVar5 = (0x1f - LZCOUNT(uVar14 | 1)) * 2 - 0x1f;
    uVar10 = (uVar9 + 0x20) - uVar5;
    uVar5 = (uVar14 >> (uVar5 & 0xff)) - 1;
    if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
    *(uint *)(param_1 + 0x4f0) = uVar10;
  }
  else {
    uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar14 >> 0x17];
    uVar10 = uVar9 + (byte)(&DAT_0043feb8)[uVar14 >> 0x17];
    if (uVar7 <= uVar9 + (byte)(&DAT_0043feb8)[uVar14 >> 0x17]) {
      uVar10 = uVar7;
    }
    *(uint *)(param_1 + 0x4f0) = uVar10;
  }
  uVar5 = uVar5 + 1;
  puVar3[0xe] = uVar5;
  uVar9 = *(uint *)(iVar4 + (uVar10 >> 3));
  uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
          ) << (uVar10 & 7);
  if (uVar9 < 0x8000000) {
    uVar14 = (0x1f - LZCOUNT(uVar9 | 1)) * 2 - 0x1f;
    uVar10 = (uVar10 + 0x20) - uVar14;
    uVar9 = uVar9 >> (uVar14 & 0xff);
    puVar3[0xf] = uVar9;
    if (uVar10 <= uVar7) {
      uVar7 = uVar10;
    }
    *(uint *)(param_1 + 0x4f0) = uVar7;
    uVar7 = uVar9;
    if (uVar5 < 0x7ffffff) goto joined_r0x0013b6fe;
  }
  else {
    bVar1 = (&DAT_0043feb8)[uVar9 >> 0x17];
    uVar9 = (byte)(&DAT_0043fcb8)[uVar9 >> 0x17] + 1;
    puVar3[0xf] = uVar9;
    if (uVar10 + bVar1 <= uVar7) {
      uVar7 = uVar10 + bVar1;
    }
    *(uint *)(param_1 + 0x4f0) = uVar7;
    uVar7 = uVar5;
joined_r0x0013b6fe:
    if (uVar7 < 0x7ffffff) {
      iVar4 = av_image_check_size(uVar5 * 0x10,uVar9 << 4,0,iVar20);
      if (iVar4 == 0) {
        uVar7 = *(uint *)(param_1 + 0x4f0);
        iVar4 = *(int *)(param_1 + 0x4e8);
        uVar10 = *(uint *)(param_1 + 0x4f8);
        uVar9 = uVar7 & 7;
        puVar22 = (uint *)(iVar4 + (uVar7 >> 3));
        uVar5 = -((int)(((uint)*(byte *)(iVar4 + (uVar7 >> 3)) << uVar9) << 0x18) >> 0x1f);
        if ((int)uVar7 < (int)uVar10) {
          uVar14 = uVar7 + 1;
          puVar3[0x10] = uVar5;
          uVar9 = uVar14 & 7;
          *(uint *)(param_1 + 0x4f0) = uVar14;
          puVar22 = (uint *)(iVar4 + (uVar14 >> 3));
          if (uVar5 == 0) {
            uVar5 = uVar14;
            if ((int)uVar14 < (int)uVar10) {
              uVar5 = uVar7 + 2;
            }
            if ((int)uVar14 < (int)uVar10) {
              puVar22 = (uint *)(iVar4 + (uVar5 >> 3));
            }
            uVar6 = ((uint)*(byte *)(iVar4 + (uVar14 >> 3)) << uVar9 & 0xff) >> 7;
            uVar7 = uVar14;
            if ((int)uVar14 < (int)uVar10) {
              uVar9 = uVar5 & 7;
              uVar7 = uVar5;
            }
            goto LAB_0013b468;
          }
LAB_0013bc50:
          uVar7 = uVar14;
          iVar20 = 1;
          puVar3[0x11] = 0;
          uVar5 = uVar7;
        }
        else {
          puVar3[0x10] = uVar5;
          uVar14 = uVar7;
          if (uVar5 != 0) goto LAB_0013bc50;
          uVar6 = ((uint)(byte)*puVar22 << uVar9 & 0xff) >> 7;
          uVar5 = uVar7;
LAB_0013b468:
          iVar20 = 0;
          *(uint *)(param_1 + 0x4f0) = uVar7;
          puVar3[0x11] = uVar6;
        }
        uVar14 = ((uint)(byte)*puVar22 << uVar9 & 0xff) >> 7;
        if ((int)uVar7 < (int)uVar10) {
          uVar6 = uVar5 + 1;
          puVar3[0x12] = uVar14;
          *(uint *)(param_1 + 0x4f0) = uVar6;
          uVar9 = uVar6 & 7;
          uVar14 = uVar6 >> 3;
          if ((int)uVar6 < (int)uVar10) {
            uVar5 = uVar5 + 2;
          }
          bVar1 = *(byte *)(iVar4 + uVar14);
          uVar7 = uVar6;
          if ((int)uVar6 < (int)uVar10) {
            uVar14 = uVar5 >> 3;
            uVar7 = uVar5;
          }
          puVar22 = (uint *)(iVar4 + uVar14);
          *(uint *)(param_1 + 0x4f0) = uVar7;
          iVar21 = (uint)bVar1 << uVar9;
          if ((int)uVar6 < (int)uVar10) {
            uVar9 = uVar7 & 7;
          }
          uVar14 = -((iVar21 << 0x18) >> 0x1f);
          puVar3[0x13] = uVar14;
          uVar5 = uVar7;
          if (uVar14 == 0) goto LAB_0013b4c6;
LAB_0013b77c:
          uVar7 = *puVar22;
          uVar9 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << uVar9;
          if (uVar9 < 0x8000000) {
            uVar14 = (0x1f - LZCOUNT(uVar9 | 1)) * 2 - 0x1f;
            uVar7 = (uVar5 + 0x20) - uVar14;
            uVar14 = (uVar9 >> (uVar14 & 0xff)) - 1;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            *(uint *)(param_1 + 0x4f0) = uVar7;
          }
          else {
            uVar14 = (uint)(byte)(&DAT_0043fcb8)[uVar9 >> 0x17];
            uVar7 = (byte)(&DAT_0043feb8)[uVar9 >> 0x17] + uVar5;
            if (uVar10 <= (byte)(&DAT_0043feb8)[uVar9 >> 0x17] + uVar5) {
              uVar7 = uVar10;
            }
            *(uint *)(param_1 + 0x4f0) = uVar7;
          }
          uVar5 = *(uint *)(iVar4 + (uVar7 >> 3));
          uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << (uVar7 & 7);
          if (uVar5 < 0x8000000) {
            uVar6 = (0x1f - LZCOUNT(uVar5 | 1)) * 2 - 0x1f;
            uVar9 = (uVar7 + 0x20) - uVar6;
            local_44 = (uVar5 >> (uVar6 & 0xff)) - 1;
            if (uVar10 <= uVar9) {
              uVar9 = uVar10;
            }
            *(uint *)(param_1 + 0x4f0) = uVar9;
          }
          else {
            local_44 = (uint)(byte)(&DAT_0043fcb8)[uVar5 >> 0x17];
            uVar9 = uVar7 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
            if (uVar10 <= uVar7 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17]) {
              uVar9 = uVar10;
            }
            *(uint *)(param_1 + 0x4f0) = uVar9;
          }
          uVar7 = *(uint *)(iVar4 + (uVar9 >> 3));
          uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << (uVar9 & 7);
          if (uVar7 < 0x8000000) {
            uVar6 = (0x1f - LZCOUNT(uVar7 | 1)) * 2 - 0x1f;
            uVar5 = (uVar9 + 0x20) - uVar6;
            local_40 = (uVar7 >> (uVar6 & 0xff)) - 1;
            if (uVar10 <= uVar5) {
              uVar5 = uVar10;
            }
            *(uint *)(param_1 + 0x4f0) = uVar5;
          }
          else {
            local_40 = (uint)(byte)(&DAT_0043fcb8)[uVar7 >> 0x17];
            uVar5 = uVar9 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17];
            if (uVar10 <= uVar9 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17]) {
              uVar5 = uVar10;
            }
            *(uint *)(param_1 + 0x4f0) = uVar5;
          }
          uVar7 = *(uint *)(iVar4 + (uVar5 >> 3));
          uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << (uVar5 & 7);
          if (uVar7 < 0x8000000) {
            uVar9 = (0x1f - LZCOUNT(uVar7 | 1)) * 2 - 0x1f;
            uVar5 = (uVar5 + 0x20) - uVar9;
            local_3c = (uVar7 >> (uVar9 & 0xff)) - 1;
            if (uVar5 <= uVar10) {
              uVar10 = uVar5;
            }
            *(uint *)(param_1 + 0x4f0) = uVar10;
          }
          else {
            local_3c = (uint)(byte)(&DAT_0043fcb8)[uVar7 >> 0x17];
            if (uVar5 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17] <= uVar10) {
              uVar10 = uVar5 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17];
            }
            *(uint *)(param_1 + 0x4f0) = uVar10;
          }
          iVar4 = *(int *)(param_1 + 4);
          if (*(int *)(iVar4 + 0x5c) << 0xf < 0) {
            av_log(iVar4,0x30,"discarding sps cropping, original values are l:%d r:%d t:%d b:%d\n",
                   uVar14,local_44,local_40,local_3c);
            uVar7 = *(uint *)(param_1 + 0x4f0);
            iVar4 = *(int *)(param_1 + 0x4e8);
            uVar9 = uVar7 & 7;
            puVar3[0x17] = 0;
            puVar3[0x15] = 0;
            puVar3[0x16] = 0;
            puVar22 = (uint *)(iVar4 + (uVar7 >> 3));
            puVar3[0x14] = 0;
            uVar10 = *(uint *)(param_1 + 0x4f8);
            uVar5 = uVar7;
            goto LAB_0013b4ce;
          }
          uVar7 = puVar3[0xe];
          uVar5 = (uint)(puVar3[3] - 1 < 2);
          iVar21 = 2 - iVar20 << (puVar3[3] == 1);
          uVar10 = puVar3[0xf];
          if ((int)puVar3[0x128] < 9) {
            uVar9 = 0x1f;
          }
          else {
            uVar9 = 0xf;
          }
          if (((uVar9 & uVar14) != 0) && (-1 < *(int *)(iVar4 + 0x58) << 0x1f)) {
            if ((int)puVar3[0x128] < 9) {
              uVar9 = 0xffffffe0;
            }
            else {
              uVar9 = 0xfffffff0;
            }
            uVar14 = uVar14 & uVar9;
            av_log(iVar4,0x18,"Reducing left cropping to %d chroma samples to preserve alignment.\n"
                   ,uVar14);
          }
          iVar4 = (2 - iVar20) * uVar10 * 0x10;
          uVar10 = FUN_003e7a88(0x1fffffff,1 << uVar5);
          if (((((uVar10 < uVar14) || (uVar10 < local_44)) ||
               (uVar10 = FUN_003e7a88(0x1fffffff,iVar21), uVar10 < local_40)) ||
              ((uVar10 < local_3c || ((int)(uVar7 * 0x10) <= (int)(local_44 + uVar14 << uVar5)))))
             || (iVar4 <= (int)(iVar21 * (local_3c + local_40)))) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"crop values invalid %d %d %d %d / %d %d\n",
                   uVar14,local_44,local_40,local_3c,uVar7 * 0x10,iVar4);
            goto LAB_0013b710;
          }
          iVar4 = *(int *)(param_1 + 0x4e8);
          uVar7 = *(uint *)(param_1 + 0x4f0);
          puVar3[0x15] = local_44 << uVar5;
          puVar3[0x14] = uVar14 << uVar5;
          puVar3[0x16] = local_40 * iVar21;
          uVar10 = *(uint *)(param_1 + 0x4f8);
          puVar3[0x17] = local_3c * iVar21;
          uVar14 = ((uint)*(byte *)(iVar4 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7;
          uVar5 = uVar7;
          uVar9 = uVar7;
          if ((int)uVar10 <= (int)uVar7) goto LAB_0013b93c;
LAB_0013b4e0:
          uVar6 = uVar9 + 1;
          puVar3[0x18] = uVar14;
          *(uint *)(param_1 + 0x4f0) = uVar6;
          if (uVar14 != 0) {
            uVar7 = uVar6 >> 3;
            uVar14 = uVar6 & 7;
            pbVar19 = (byte *)(iVar4 + uVar7);
            uVar5 = uVar6;
            if ((int)uVar6 < (int)uVar10) {
              uVar7 = uVar9 + 2 >> 3;
              uVar5 = uVar9 + 2;
            }
            puVar22 = (uint *)(iVar4 + uVar7);
            uVar7 = uVar6;
            if ((int)uVar6 < (int)uVar10) {
              uVar7 = uVar5;
            }
            uVar9 = (uint)*pbVar19 << uVar14;
            if ((int)uVar6 < (int)uVar10) {
              uVar14 = uVar5 & 7;
            }
LAB_0013b95e:
            *(uint *)(param_1 + 0x4f0) = uVar7;
            if ((uVar9 & 0xff) >> 7 == 0) {
              puVar3[0x19] = 0;
              puVar3[0x1a] = 0;
              uVar9 = 0;
            }
            else {
              uVar9 = *puVar22;
              uVar7 = uVar5 + 8;
              if (uVar10 <= uVar5 + 8) {
                uVar7 = uVar10;
              }
              *(uint *)(param_1 + 0x4f0) = uVar7;
              uVar5 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                       uVar9 >> 0x18) << uVar14) >> 0x18;
              if (uVar5 == 0xff) {
                uVar9 = *(uint *)(iVar4 + (uVar7 >> 3));
                uVar5 = uVar7 + 0x10;
                if (uVar10 <= uVar7 + 0x10) {
                  uVar5 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar5;
                puVar3[0x19] = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                 (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar7 & 7)) >>
                               0x10;
                uVar9 = *(uint *)(iVar4 + (uVar5 >> 3));
                uVar7 = uVar5 + 0x10;
                if (uVar10 <= uVar5 + 0x10) {
                  uVar7 = uVar10;
                }
                puVar22 = (uint *)(iVar4 + (uVar7 >> 3));
                uVar14 = uVar7 & 7;
                *(uint *)(param_1 + 0x4f0) = uVar7;
                uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                         | uVar9 >> 0x18) << (uVar5 & 7)) >> 0x10;
                puVar3[0x1a] = uVar9;
                uVar5 = uVar7;
              }
              else {
                if (0x10 < uVar5) {
                  av_log(*(undefined4 *)(param_1 + 4),0x10,"illegal aspect ratio\n");
                  goto LAB_0013b710;
                }
                puVar22 = (uint *)(iVar4 + (uVar7 >> 3));
                uVar14 = uVar7 & 7;
                uVar9 = *(uint *)(&DAT_00445784 + uVar5 * 8);
                puVar3[0x19] = *(uint *)(&DAT_00445780 + uVar5 * 8);
                puVar3[0x1a] = uVar9;
                uVar5 = uVar7;
              }
            }
            if ((int)uVar10 <= (int)uVar7) {
              uVar9 = uVar5;
            }
            if ((int)uVar7 < (int)uVar10) {
              uVar9 = uVar5 + 1;
              uVar7 = uVar9;
              if (((int)(((uint)(byte)*puVar22 << uVar14) << 0x18) < 0) &&
                 ((int)uVar9 < (int)uVar10)) {
                uVar9 = uVar5 + 2;
                uVar7 = uVar9;
              }
            }
            *(uint *)(param_1 + 0x4f0) = uVar7;
            bVar1 = *(byte *)(iVar4 + (uVar9 >> 3));
            uVar5 = uVar9;
            if ((int)uVar7 < (int)uVar10) {
              uVar7 = uVar9 + 1;
              uVar5 = uVar7;
            }
            *(uint *)(param_1 + 0x4f0) = uVar7;
            uVar9 = -((int)(((uint)bVar1 << (uVar9 & 7)) << 0x18) >> 0x1f);
            puVar3[0x1b] = uVar9;
            if (uVar9 == 0) {
              puVar22 = (uint *)(iVar4 + (uVar5 >> 3));
              uVar9 = uVar5 & 7;
            }
            else {
              uVar5 = uVar5 + 3;
              if (uVar10 <= uVar5) {
                uVar5 = uVar10;
              }
              *(uint *)(param_1 + 0x4f0) = uVar5;
              uVar7 = uVar5 >> 3;
              uVar9 = uVar5 & 7;
              uVar14 = ((uint)*(byte *)(iVar4 + uVar7) << uVar9 & 0xff) >> 7;
              if ((int)uVar5 < (int)uVar10) {
                uVar6 = uVar5 + 1;
                puVar3[0x1c] = uVar14;
                *(uint *)(param_1 + 0x4f0) = uVar6;
                uVar7 = uVar6 >> 3;
                uVar9 = uVar6 & 7;
                if ((int)uVar6 < (int)uVar10) {
                  uVar5 = uVar5 + 2;
                }
                pbVar19 = (byte *)(iVar4 + uVar7);
                if ((int)uVar6 < (int)uVar10) {
                  uVar7 = uVar5 >> 3;
                }
                else {
                  uVar5 = uVar6;
                }
                uVar14 = (uint)*pbVar19 << uVar9;
                if ((int)uVar6 < (int)uVar10) {
                  uVar9 = uVar5 & 7;
                }
              }
              else {
                puVar3[0x1c] = uVar14;
                uVar14 = (uint)*(byte *)(iVar4 + uVar7) << uVar9;
              }
              uVar14 = (uVar14 & 0xff) >> 7;
              puVar22 = (uint *)(iVar4 + uVar7);
              *(uint *)(param_1 + 0x4f0) = uVar5;
              puVar3[0x1d] = uVar14;
              uVar7 = uVar5;
              if (uVar14 != 0) {
                uVar14 = *puVar22;
                uVar7 = uVar5 + 8;
                if (uVar10 <= uVar5 + 8) {
                  uVar7 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar7;
                uVar9 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << uVar9) >> 0x18;
                puVar3[0x1e] = uVar9;
                uVar5 = *(uint *)(iVar4 + (uVar7 >> 3));
                uVar14 = uVar7 + 8;
                if (uVar10 <= uVar7 + 8) {
                  uVar14 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar14;
                uVar7 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                         | uVar5 >> 0x18) << (uVar7 & 7)) >> 0x18;
                puVar3[0x1f] = uVar7;
                uVar6 = *(uint *)(iVar4 + (uVar14 >> 3));
                uVar5 = uVar14 + 8;
                if (uVar10 <= uVar14 + 8) {
                  uVar5 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar5;
                if (9 < uVar9) {
                  puVar3[0x1e] = 2;
                }
                uVar9 = uVar5 & 7;
                uVar14 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8
                          | uVar6 >> 0x18) << (uVar14 & 7)) >> 0x18;
                if (0xf < uVar7) {
                  puVar3[0x1f] = 2;
                }
                puVar3[0x20] = uVar14;
                puVar22 = (uint *)(iVar4 + (uVar5 >> 3));
                uVar7 = uVar5;
                if (10 < uVar14) {
                  puVar3[0x20] = 2;
                }
              }
            }
            if ((int)uVar7 < (int)uVar10) {
              uVar5 = uVar5 + 1;
            }
            iVar20 = (uint)(byte)*puVar22 << uVar9;
            uVar14 = uVar7;
            if ((int)uVar7 < (int)uVar10) {
              uVar14 = uVar5;
            }
            if ((int)uVar7 < (int)uVar10) {
              uVar9 = uVar5 & 7;
              puVar22 = (uint *)(iVar4 + (uVar5 >> 3));
            }
            *(uint *)(param_1 + 0x4f0) = uVar14;
            if (iVar20 << 0x18 < 0) {
              uVar7 = *puVar22;
              uVar9 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18) << uVar9;
              if (uVar9 < 0x8000000) {
                uVar14 = (0x1f - LZCOUNT(uVar9 | 1)) * 2 - 0x1f;
                uVar7 = (uVar5 + 0x20) - uVar14;
                uVar14 = (uVar9 >> (uVar14 & 0xff)) - 1;
                if (uVar10 <= uVar7) {
                  uVar7 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar7;
              }
              else {
                uVar14 = (uint)(byte)(&DAT_0043fcb8)[uVar9 >> 0x17];
                uVar7 = uVar5 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17];
                if (uVar10 <= uVar5 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17]) {
                  uVar7 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar7;
              }
              *(uint *)(*(int *)(param_1 + 4) + 400) = uVar14 + 1;
              uVar5 = *(uint *)(iVar4 + (uVar7 >> 3));
              uVar9 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18) << (uVar7 & 7);
              if (uVar9 < 0x8000000) {
                uVar5 = uVar7 + (0x1f - LZCOUNT(uVar9 | 1)) * -2 + 0x3f;
                if (uVar10 <= uVar5) {
                  uVar5 = uVar10;
                }
                uVar9 = uVar5 & 7;
                puVar22 = (uint *)(iVar4 + (uVar5 >> 3));
                *(uint *)(param_1 + 0x4f0) = uVar5;
                uVar14 = uVar5;
              }
              else {
                uVar5 = uVar7 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17];
                if (uVar10 <= uVar7 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17]) {
                  uVar5 = uVar10;
                }
                uVar9 = uVar5 & 7;
                puVar22 = (uint *)(iVar4 + (uVar5 >> 3));
                *(uint *)(param_1 + 0x4f0) = uVar5;
                uVar14 = uVar5;
              }
            }
            uVar7 = *puVar22;
            if (((int)((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << uVar9) < 0) &&
               ((int)(*(int *)(param_1 + 0x4f4) - uVar14) < 10)) {
              av_log(*(undefined4 *)(param_1 + 4),0x18,"Truncated VUI\n");
            }
            else {
              if ((int)uVar14 < (int)uVar10) {
                uVar5 = uVar5 + 1;
              }
              uVar7 = uVar14;
              if ((int)uVar14 < (int)uVar10) {
                uVar7 = uVar5;
              }
              uVar6 = -((int)(((uint)(byte)*puVar22 << uVar9) << 0x18) >> 0x1f);
              if ((int)uVar14 < (int)uVar10) {
                uVar9 = uVar5 & 7;
                puVar22 = (uint *)(iVar4 + (uVar5 >> 3));
              }
              *(uint *)(param_1 + 0x4f0) = uVar7;
              puVar3[0x21] = uVar6;
              if (uVar6 != 0) {
                uVar14 = *puVar22;
                uVar7 = uVar5 + 0x10;
                if (uVar10 <= uVar5 + 0x10) {
                  uVar7 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar7;
                uVar6 = *(uint *)(iVar4 + (uVar7 >> 3));
                uVar5 = uVar7 + 0x10;
                if (uVar10 <= uVar7 + 0x10) {
                  uVar5 = uVar10;
                }
                uVar17 = uVar5 + 0x10;
                if (uVar10 <= uVar5 + 0x10) {
                  uVar17 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar5;
                uVar7 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << uVar9 & 0xffff0000 |
                        ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8
                         | uVar6 >> 0x18) << (uVar7 & 7)) >> 0x10;
                puVar3[0x22] = uVar7;
                uVar9 = *(uint *)(iVar4 + (uVar5 >> 3));
                *(uint *)(param_1 + 0x4f0) = uVar17;
                uVar14 = *(uint *)(iVar4 + (uVar17 >> 3));
                uVar5 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << (uVar5 & 7) & 0xffff0000 |
                        ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar17 & 7)) >> 0x10;
                puVar3[0x23] = uVar5;
                uVar14 = uVar17 + 0x10;
                if (uVar10 <= uVar17 + 0x10) {
                  uVar14 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar14;
                if (uVar7 == 0 || uVar5 == 0) {
                  av_log(*(undefined4 *)(param_1 + 4),0x10,
                         "time_scale/num_units_in_tick invalid or unsupported (%u/%u)\n",uVar5,uVar7
                        );
                  goto LAB_0013b710;
                }
                uVar7 = uVar14 >> 3;
                uVar9 = uVar14 & 7;
                bVar1 = *(byte *)(iVar4 + uVar7);
                uVar5 = uVar14;
                if ((int)uVar14 < (int)uVar10) {
                  uVar5 = uVar14 + 1;
                }
                *(uint *)(param_1 + 0x4f0) = uVar5;
                if ((int)uVar14 < (int)uVar10) {
                  uVar7 = uVar5 >> 3;
                }
                puVar22 = (uint *)(iVar4 + uVar7);
                uVar7 = uVar14;
                if ((int)uVar14 < (int)uVar10) {
                  uVar7 = uVar5;
                }
                uVar6 = (uint)bVar1 << uVar9;
                if ((int)uVar14 < (int)uVar10) {
                  uVar9 = uVar5 & 7;
                }
                puVar3[0x24] = (uVar6 & 0xff) >> 7;
              }
              if ((int)uVar7 < (int)uVar10) {
                uVar5 = uVar5 + 1;
              }
              if ((int)uVar7 < (int)uVar10) {
                uVar7 = uVar5;
              }
              uVar9 = -((int)(((uint)(byte)*puVar22 << uVar9) << 0x18) >> 0x1f);
              *(uint *)(param_1 + 0x4f0) = uVar7;
              puVar3[0x120] = uVar9;
              if (uVar9 != 0) {
                iVar4 = FUN_0013a878(param_1,puVar3);
                if (iVar4 < 0) goto LAB_0013b710;
                uVar5 = *(uint *)(param_1 + 0x4f0);
                iVar4 = *(int *)(param_1 + 0x4e8);
                uVar10 = *(uint *)(param_1 + 0x4f8);
                uVar7 = uVar5;
              }
              bVar1 = *(byte *)(iVar4 + (uVar5 >> 3));
              uVar9 = uVar5;
              if ((int)uVar7 < (int)uVar10) {
                uVar7 = uVar5 + 1;
                uVar9 = uVar7;
              }
              *(uint *)(param_1 + 0x4f0) = uVar7;
              uVar5 = -((int)(((uint)bVar1 << (uVar5 & 7)) << 0x18) >> 0x1f);
              puVar3[0x121] = uVar5;
              if (uVar5 == 0) {
                if (puVar3[0x120] != 0) {
LAB_0013ba8a:
                  if ((int)uVar7 < (int)uVar10) {
                    uVar7 = uVar9 + 1;
                    uVar9 = uVar7;
                  }
                  *(uint *)(param_1 + 0x4f0) = uVar7;
                }
              }
              else {
                iVar4 = FUN_0013a878(param_1,puVar3);
                if (iVar4 < 0) goto LAB_0013b710;
                if ((puVar3[0x120] != 0) || (puVar3[0x121] != 0)) {
                  uVar9 = *(uint *)(param_1 + 0x4f0);
                  uVar10 = *(uint *)(param_1 + 0x4f8);
                  iVar4 = *(int *)(param_1 + 0x4e8);
                  uVar7 = uVar9;
                  goto LAB_0013ba8a;
                }
                uVar9 = *(uint *)(param_1 + 0x4f0);
                iVar4 = *(int *)(param_1 + 0x4e8);
                uVar10 = *(uint *)(param_1 + 0x4f8);
                uVar7 = uVar9;
              }
              uVar5 = uVar9 >> 3;
              uVar17 = uVar9 & 7;
              uVar6 = ((uint)*(byte *)(iVar4 + uVar5) << uVar17 & 0xff) >> 7;
              uVar14 = *(uint *)(param_1 + 0x4f4);
              if ((int)uVar7 < (int)uVar10) {
                uVar7 = uVar9 + 1;
                puVar3[0x122] = uVar6;
                *(uint *)(param_1 + 0x4f0) = uVar7;
                if (uVar14 != uVar7) {
                  uVar5 = uVar7 >> 3;
                  uVar17 = uVar7 & 7;
                  uVar12 = -((int)(((uint)*(byte *)(iVar4 + uVar5) << uVar17) << 0x18) >> 0x1f);
                  if ((int)uVar10 <= (int)uVar7) {
                    uVar6 = uVar7;
                    goto LAB_0013bfc0;
                  }
                  uVar6 = uVar9 + 2;
                  puVar3[0xa5] = uVar12;
                  *(uint *)(param_1 + 0x4f0) = uVar6;
                  uVar7 = uVar6;
                  if (uVar12 != 0) {
                    if ((int)uVar6 < (int)uVar10) {
                      uVar6 = uVar9 + 3;
                      uVar17 = uVar6 & 7;
                      puVar22 = (uint *)(iVar4 + (uVar6 >> 3));
                      uVar7 = uVar6;
                    }
                    else {
                      puVar22 = (uint *)(iVar4 + (uVar6 >> 3));
                      uVar17 = uVar6 & 7;
                    }
                    goto LAB_0013bb10;
                  }
LAB_0013bfcc:
                  if ((int)(uVar14 - uVar7) < 0) {
LAB_0013c4ec:
                    av_log(*(undefined4 *)(param_1 + 4),0x10,"Overread VUI by %d bits\n",
                           uVar7 - uVar14);
                    goto LAB_0013b710;
                  }
                }
              }
              else {
                *(uint *)(param_1 + 0x4f0) = uVar7;
                puVar3[0x122] = uVar6;
                if (uVar14 != uVar7) {
                  uVar12 = ((uint)*(byte *)(iVar4 + uVar5) << uVar17 & 0xff) >> 7;
                  uVar6 = uVar9;
LAB_0013bfc0:
                  puVar22 = (uint *)(iVar4 + uVar5);
                  puVar3[0xa5] = uVar12;
                  if (uVar12 == 0) goto LAB_0013bfcc;
LAB_0013bb10:
                  *(uint *)(param_1 + 0x4f0) = uVar7;
                  uVar7 = *puVar22;
                  uVar17 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << uVar17;
                  if (uVar17 < 0x8000000) {
                    uVar7 = uVar6 + (0x1f - LZCOUNT(uVar17 | 1)) * -2 + 0x3f;
                    if (uVar10 <= uVar7) {
                      uVar7 = uVar10;
                    }
                  }
                  else {
                    uVar7 = uVar6 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17];
                    if (uVar10 <= uVar6 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17]) {
                      uVar7 = uVar10;
                    }
                  }
                  *(uint *)(param_1 + 0x4f0) = uVar7;
                  uVar5 = *(uint *)(iVar4 + (uVar7 >> 3));
                  uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                          | uVar5 >> 0x18) << (uVar7 & 7);
                  if (uVar5 < 0x8000000) {
                    uVar9 = uVar7 + (0x1f - LZCOUNT(uVar5 | 1)) * -2 + 0x3f;
                    if (uVar10 <= uVar9) {
                      uVar9 = uVar10;
                    }
                  }
                  else {
                    uVar9 = (byte)(&DAT_0043feb8)[uVar5 >> 0x17] + uVar7;
                    if (uVar10 <= (byte)(&DAT_0043feb8)[uVar5 >> 0x17] + uVar7) {
                      uVar9 = uVar10;
                    }
                  }
                  *(uint *)(param_1 + 0x4f0) = uVar9;
                  uVar7 = *(uint *)(iVar4 + (uVar9 >> 3));
                  uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar9 & 7);
                  if (uVar7 < 0x8000000) {
                    uVar5 = uVar9 + (0x1f - LZCOUNT(uVar7 | 1)) * -2 + 0x3f;
                    if (uVar10 <= uVar5) {
                      uVar5 = uVar10;
                    }
                  }
                  else {
                    uVar5 = uVar9 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17];
                    if (uVar10 <= uVar9 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17]) {
                      uVar5 = uVar10;
                    }
                  }
                  *(uint *)(param_1 + 0x4f0) = uVar5;
                  uVar7 = *(uint *)(iVar4 + (uVar5 >> 3));
                  uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar5 & 7);
                  if (uVar7 < 0x8000000) {
                    uVar9 = uVar5 + (0x1f - LZCOUNT(uVar7 | 1)) * -2 + 0x3f;
                    if (uVar10 <= uVar9) {
                      uVar9 = uVar10;
                    }
                  }
                  else {
                    uVar9 = uVar5 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17];
                    if (uVar10 <= uVar5 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17]) {
                      uVar9 = uVar10;
                    }
                  }
                  *(uint *)(param_1 + 0x4f0) = uVar9;
                  uVar7 = *(uint *)(iVar4 + (uVar9 >> 3));
                  uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar9 & 7);
                  if (uVar7 < 0x8000000) {
                    uVar6 = (0x1f - LZCOUNT(uVar7 | 1)) * 2 - 0x1f;
                    uVar5 = (uVar9 + 0x20) - uVar6;
                    uVar6 = (uVar7 >> (uVar6 & 0xff)) - 1;
                    if (uVar10 <= uVar5) {
                      uVar5 = uVar10;
                    }
                    *(uint *)(param_1 + 0x4f0) = uVar5;
                  }
                  else {
                    uVar6 = (uint)(byte)(&DAT_0043fcb8)[uVar7 >> 0x17];
                    uVar5 = uVar9 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17];
                    if (uVar10 <= uVar9 + (byte)(&DAT_0043feb8)[uVar7 >> 0x17]) {
                      uVar5 = uVar10;
                    }
                    *(uint *)(param_1 + 0x4f0) = uVar5;
                  }
                  puVar3[0xa6] = uVar6;
                  uVar7 = *(uint *)(iVar4 + (uVar5 >> 3));
                  uVar9 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar5 & 7);
                  if (uVar9 < 0x8000000) {
                    uVar7 = uVar5 + (0x1f - LZCOUNT(uVar9 | 1)) * -2 + 0x3f;
                    if (uVar10 <= uVar7) {
                      uVar7 = uVar10;
                    }
                  }
                  else {
                    uVar7 = uVar5 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17];
                    if (uVar10 <= uVar5 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17]) {
                      uVar7 = uVar10;
                    }
                  }
                  *(uint *)(param_1 + 0x4f0) = uVar7;
                  if ((int)(uVar14 - uVar7) < 0) {
                    puVar3[0xa5] = 0;
                    puVar3[0xa6] = 0;
                    goto LAB_0013c4ec;
                  }
                  if (0x10 < uVar6) {
                    av_log(*(undefined4 *)(param_1 + 4),0x10,
                           "Clipping illegal num_reorder_frames %d\n",uVar6);
                    puVar3[0xa6] = 0x10;
                    goto LAB_0013b710;
                  }
                }
              }
            }
          }
        }
        else {
          *(uint *)(param_1 + 0x4f0) = uVar7;
          puVar3[0x12] = uVar14;
          uVar14 = *puVar22;
          *(uint *)(param_1 + 0x4f0) = uVar7;
          uVar14 = -((int)(((uint)(byte)uVar14 << uVar9) << 0x18) >> 0x1f);
          puVar3[0x13] = uVar14;
          if (uVar14 != 0) goto LAB_0013b77c;
LAB_0013b4c6:
          puVar3[0x16] = 0;
          puVar3[0x17] = 0;
          puVar3[0x14] = 0;
          puVar3[0x15] = 0;
LAB_0013b4ce:
          uVar14 = ((uint)(byte)*puVar22 << uVar9 & 0xff) >> 7;
          uVar9 = uVar5;
          if ((int)uVar7 < (int)uVar10) goto LAB_0013b4e0;
LAB_0013b93c:
          *(uint *)(param_1 + 0x4f0) = uVar7;
          puVar3[0x18] = uVar14;
          if (uVar14 != 0) {
            uVar14 = uVar5 & 7;
            puVar22 = (uint *)(iVar4 + (uVar5 >> 3));
            uVar9 = (uint)*(byte *)(iVar4 + (uVar5 >> 3)) << uVar14;
            goto LAB_0013b95e;
          }
        }
        if (puVar3[0x1a] == 0) {
          puVar3[0x1a] = 1;
        }
        if (-1 < *(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x1f) goto LAB_0013b64a;
        if (puVar3[0x10] == 0) {
          if (puVar3[0x11] == 0) {
            pcVar15 = "PIC-AFF";
            goto LAB_0013b5ac;
          }
          pcVar15 = "MB-AFF";
          if (puVar3[0x12] != 0) goto LAB_0013b536;
LAB_0013b5b2:
          puVar18 = &DAT_0040159c;
        }
        else {
          pcVar15 = "FRM";
LAB_0013b5ac:
          if (puVar3[0x12] == 0) goto LAB_0013b5b2;
LAB_0013b536:
          puVar18 = &DAT_0044525c;
        }
        if (puVar3[0x18] == 0) {
          puVar11 = &DAT_0040159c;
        }
        else {
          puVar11 = &UNK_00445260;
        }
        uVar7 = 0;
        uVar10 = 0;
        if (puVar3[0x21] != 0) {
          uVar7 = puVar3[0x22];
          uVar10 = puVar3[0x23];
        }
        uVar5 = 0xffffffff;
        if (puVar3[0xa5] != 0) {
          uVar5 = puVar3[0xa6];
        }
        av_log(*(int *)(param_1 + 4),0x30,
               "sps:%u profile:%d/%d poc:%d ref:%d %dx%d %s %s crop:%u/%u/%u/%u %s %s %d/%d b%d reo:%d\n"
               ,uVar2,puVar3[1],puVar3[2],puVar3[6],puVar3[0xc],puVar3[0xe],puVar3[0xf],pcVar15,
               puVar18,puVar3[0x14],puVar3[0x15],puVar3[0x16],puVar3[0x17],puVar11,
               &UNK_00445808 + puVar3[3] * 5,uVar7,uVar10,puVar3[0x128],uVar5);
LAB_0013b64a:
        param_1 = param_1 + uVar2 * 4;
        puVar3[300] = 1;
        av_free(*(undefined4 *)(param_1 + 0x66cd4));
        *(uint **)(param_1 + 0x66cd4) = puVar3;
        return 0;
      }
      iVar20 = *(int *)(param_1 + 4);
    }
  }
  av_log(iVar20,0x10,"mb_width/height overflow\n");
LAB_0013b710:
  av_free(puVar3);
  return 0xffffffff;
}
