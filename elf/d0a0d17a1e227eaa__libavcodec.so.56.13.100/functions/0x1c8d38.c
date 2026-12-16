// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_buffer_allocz、av_log、FUN_001c5680、LZCOUNT、avpriv_report_missing_feature，使用字符串 "Decoding SPS "，并访问全局量 LAB_001c921e，按多分支选择处理路径。
// 名称：FUN_001c8d38
// 地址：0x1c8d38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001c8d38(int param_1)

{
  undefined1 auVar1 [16];
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  int iVar17;
  int *piVar18;
  uint *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  undefined2 *puVar25;
  byte *pbVar26;
  undefined1 *puVar27;
  uint *puVar28;
  undefined1 uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined4 *puVar33;
  bool bVar34;
  int local_50;
  uint local_4c;
  int local_38;
  int local_2c [2];

  iVar17 = *(int *)(param_1 + 0x88);
  local_2c[0] = av_buffer_allocz(0x338c);
  if (local_2c[0] == 0) {
    return -0xc;
  }
  puVar19 = *(uint **)(local_2c[0] + 4);
  av_log(*(undefined4 *)(param_1 + 4),0x30,"Decoding SPS\n");
  uVar7 = *(uint *)(iVar17 + 0xd4);
  iVar20 = *(int *)(iVar17 + 0xcc);
  uVar3 = *(uint *)(iVar17 + 0xdc);
  uVar12 = *(uint *)(iVar20 + (uVar7 >> 3));
  uVar13 = uVar7 + 4;
  if (uVar3 <= uVar7 + 4) {
    uVar13 = uVar3;
  }
  *(uint *)(iVar17 + 0xd4) = uVar13;
  uVar7 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18) << (uVar7 & 7)) >> 0x1c;
  *puVar19 = uVar7;
  if (*(int *)(param_1 + uVar7 * 4 + 0xbc) == 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    pcVar9 = "VPS %d does not exist\n";
  }
  else {
    uVar12 = *(uint *)(iVar20 + (uVar13 >> 3));
    uVar7 = uVar13 + 3;
    if (uVar3 <= uVar13 + 3) {
      uVar7 = uVar3;
    }
    *(uint *)(iVar17 + 0xd4) = uVar7;
    uVar13 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18) << (uVar13 & 7)) >> 0x1d) + 1;
    puVar19[0x12] = uVar13;
    if (uVar13 != 8) {
      uVar3 = *(int *)(iVar17 + 0xd4) + 1;
      uVar13 = *(uint *)(iVar17 + 0xdc);
      if (uVar3 <= *(uint *)(iVar17 + 0xdc)) {
        uVar13 = uVar3;
      }
      *(uint *)(iVar17 + 0xd4) = uVar13;
      iVar20 = FUN_001c5680(param_1,puVar19 + 0x4b,puVar19[0x12]);
      if (iVar20 < 0) {
        local_50 = 0;
        goto LAB_001c921e;
      }
      uVar7 = *(uint *)(iVar17 + 0xd4);
      uVar13 = *(uint *)(iVar17 + 0xdc);
      puVar8 = *(uint **)(iVar17 + 0xcc);
      uVar3 = uVar7 + 0x10;
      if (uVar13 <= uVar7 + 0x10) {
        uVar3 = uVar13;
      }
      uVar12 = *(uint *)((int)puVar8 + (uVar7 >> 3));
      uVar30 = *(uint *)((int)puVar8 + (uVar3 >> 3));
      iVar20 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18) << (uVar7 & 7) & 0xffff0000 |
                       ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar3 & 7)) >> 0x10 | 1)
      ;
      if (iVar20 < (int)-uVar7) {
        uVar3 = 0;
        uVar7 = 0;
        puVar23 = puVar8;
      }
      else {
        iVar21 = uVar13 - uVar7;
        if (iVar20 < iVar21) {
          iVar21 = iVar20;
        }
        uVar7 = uVar7 + iVar21;
        uVar3 = uVar7 & 7;
        puVar23 = (uint *)((int)puVar8 + (uVar7 >> 3));
      }
      uVar12 = iVar20 + 1;
      *(uint *)(iVar17 + 0xd4) = uVar7;
      if (uVar12 < 0x1a) {
        uVar30 = *puVar23;
        uVar22 = uVar7 + uVar12;
        if (uVar13 <= uVar7 + uVar12) {
          uVar22 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar22;
        local_4c = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                    uVar30 >> 0x18) << uVar3) >> (0x20 - uVar12 & 0xff);
      }
      else {
        uVar32 = *puVar23;
        uVar30 = iVar20 - 0xf;
        uVar12 = uVar7 + 0x10;
        if (uVar13 <= uVar7 + 0x10) {
          uVar12 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar12;
        uVar7 = *(uint *)((int)puVar8 + (uVar12 >> 3));
        uVar22 = uVar12 + uVar30;
        if (uVar13 <= uVar12 + uVar30) {
          uVar22 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar22;
        local_4c = (((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
                     uVar32 >> 0x18) << uVar3) >> 0x10) << (uVar30 & 0xff) |
                   ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) << (uVar12 & 7)) >> (0x20 - uVar30 & 0xff);
      }
      uVar3 = local_4c - 1;
      if (0x1f < uVar3) {
        uVar5 = *(undefined4 *)(param_1 + 4);
        pcVar9 = "SPS id out of range: %d\n";
        uVar7 = uVar3;
        goto LAB_001c920e;
      }
      uVar12 = *(uint *)((int)puVar8 + (uVar22 >> 3));
      uVar7 = uVar22 + 0x10;
      if (uVar13 <= uVar22 + 0x10) {
        uVar7 = uVar13;
      }
      uVar30 = *(uint *)((int)puVar8 + (uVar7 >> 3));
      iVar20 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18) << (uVar22 & 7) & 0xffff0000 |
                       ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar7 & 7)) >> 0x10 | 1)
      ;
      if (iVar20 < (int)-uVar22) {
        uVar7 = 0;
        uVar22 = 0;
        puVar23 = puVar8;
      }
      else {
        iVar21 = uVar13 - uVar22;
        if (iVar20 < iVar21) {
          iVar21 = iVar20;
        }
        uVar22 = uVar22 + iVar21;
        uVar7 = uVar22 & 7;
        puVar23 = (uint *)((int)puVar8 + (uVar22 >> 3));
      }
      uVar12 = iVar20 + 1;
      *(uint *)(iVar17 + 0xd4) = uVar22;
      if (uVar12 < 0x1a) {
        uVar30 = *puVar23;
        uVar4 = uVar22 + uVar12;
        if (uVar13 <= uVar22 + uVar12) {
          uVar4 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar4;
        uVar7 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                 uVar30 >> 0x18) << uVar7) >> (0x20 - uVar12 & 0xff);
      }
      else {
        uVar32 = *puVar23;
        uVar30 = iVar20 - 0xf;
        uVar12 = uVar22 + 0x10;
        if (uVar13 <= uVar22 + 0x10) {
          uVar12 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar12;
        uVar22 = *(uint *)((int)puVar8 + (uVar12 >> 3));
        uVar4 = uVar30 + uVar12;
        if (uVar13 <= uVar30 + uVar12) {
          uVar4 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar4;
        uVar7 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                 uVar22 >> 0x18) << (uVar12 & 7)) >> (0x20 - uVar30 & 0xff) |
                (((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
                  uVar32 >> 0x18) << uVar7) >> 0x10) << (uVar30 & 0xff);
      }
      puVar19[1] = uVar7 - 1;
      if (2 < uVar7 - 2) {
        local_50 = -0x45574150;
        avpriv_report_missing_feature
                  (*(undefined4 *)(param_1 + 4),"chroma_format_idc != {1, 2, 3}\n");
        goto LAB_001c921e;
      }
      if (uVar7 - 1 == 3) {
        uVar7 = uVar4 & 7;
        bVar2 = *(byte *)((int)puVar8 + (uVar4 >> 3));
        if ((int)uVar4 < (int)uVar13) {
          uVar4 = uVar4 + 1;
        }
        *(uint *)(iVar17 + 0xd4) = uVar4;
        uVar7 = ((uint)bVar2 << uVar7 & 0xff) >> 7;
        *(char *)(puVar19 + 2) = (char)uVar7;
      }
      else {
        uVar7 = (uint)(byte)puVar19[2];
      }
      if (uVar7 != 0) {
        puVar19[1] = 0;
      }
      uVar7 = *(uint *)((int)puVar8 + (uVar4 >> 3));
      if (uVar4 + 0x10 <= uVar13) {
        uVar13 = uVar4 + 0x10;
      }
      uVar30 = *(uint *)((int)puVar8 + (uVar13 >> 3));
      uVar12 = *(uint *)(iVar17 + 0xdc);
      iVar20 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar4 & 7) & 0xffff0000 |
                       ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar13 & 7)) >> 0x10 | 1
                      );
      if (iVar20 < (int)-uVar4) {
        uVar13 = 0;
        uVar4 = 0;
        puVar23 = puVar8;
      }
      else {
        iVar21 = uVar12 - uVar4;
        if (iVar20 < iVar21) {
          iVar21 = iVar20;
        }
        uVar4 = uVar4 + iVar21;
        uVar13 = uVar4 & 7;
        puVar23 = (uint *)((int)puVar8 + (uVar4 >> 3));
      }
      uVar7 = iVar20 + 1;
      *(uint *)(iVar17 + 0xd4) = uVar4;
      if (uVar7 < 0x1a) {
        uVar30 = *puVar23;
        uVar22 = uVar4 + uVar7;
        if (uVar12 <= uVar4 + uVar7) {
          uVar22 = uVar12;
        }
        *(uint *)(iVar17 + 0xd4) = uVar22;
        uVar13 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                  uVar30 >> 0x18) << uVar13) >> (0x20 - uVar7 & 0xff);
      }
      else {
        uVar30 = *puVar23;
        uVar32 = iVar20 - 0xf;
        uVar7 = uVar4 + 0x10;
        if (uVar12 <= uVar4 + 0x10) {
          uVar7 = uVar12;
        }
        *(uint *)(iVar17 + 0xd4) = uVar7;
        uVar4 = *(uint *)((int)puVar8 + (uVar7 >> 3));
        uVar22 = uVar7 + uVar32;
        if (uVar12 <= uVar7 + uVar32) {
          uVar22 = uVar12;
        }
        *(uint *)(iVar17 + 0xd4) = uVar22;
        uVar13 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18) << (uVar7 & 7)) >> (0x20 - uVar32 & 0xff) |
                 (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                   uVar30 >> 0x18) << uVar13) >> 0x10) << (uVar32 & 0xff);
      }
      uVar30 = *(uint *)(iVar17 + 0xd4);
      puVar23 = puVar19 + 0xcd0;
      *puVar23 = uVar13 - 1;
      uVar7 = *(uint *)((int)puVar8 + (uVar30 >> 3));
      uVar13 = uVar30 + 0x10;
      if (uVar12 <= uVar30 + 0x10) {
        uVar13 = uVar12;
      }
      uVar12 = *(uint *)(iVar17 + 0xdc);
      uVar32 = *(uint *)((int)puVar8 + (uVar13 >> 3));
      iVar20 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar30 & 7) & 0xffff0000 |
                       ((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                         (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar13 & 7)) >> 0x10 | 1
                      );
      if (iVar20 < (int)-uVar22) {
        uVar13 = 0;
        uVar22 = 0;
        puVar24 = puVar8;
      }
      else {
        iVar21 = uVar12 - uVar22;
        if (iVar20 < iVar21) {
          iVar21 = iVar20;
        }
        uVar22 = uVar22 + iVar21;
        uVar13 = uVar22 & 7;
        puVar24 = (uint *)((int)puVar8 + (uVar22 >> 3));
      }
      uVar7 = iVar20 + 1;
      *(uint *)(iVar17 + 0xd4) = uVar22;
      if (uVar7 < 0x1a) {
        uVar30 = *puVar24;
        if (uVar22 + uVar7 <= uVar12) {
          uVar12 = uVar22 + uVar7;
        }
        *(uint *)(iVar17 + 0xd4) = uVar12;
        uVar13 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                  uVar30 >> 0x18) << uVar13) >> (0x20 - uVar7 & 0xff);
      }
      else {
        uVar32 = *puVar24;
        uVar30 = iVar20 - 0xf;
        uVar7 = uVar22 + 0x10;
        if (uVar12 <= uVar22 + 0x10) {
          uVar7 = uVar12;
        }
        *(uint *)(iVar17 + 0xd4) = uVar7;
        uVar22 = *(uint *)((int)puVar8 + (uVar7 >> 3));
        if (uVar7 + uVar30 <= uVar12) {
          uVar12 = uVar7 + uVar30;
        }
        *(uint *)(iVar17 + 0xd4) = uVar12;
        uVar13 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                  uVar22 >> 0x18) << (uVar7 & 7)) >> (0x20 - uVar30 & 0xff) |
                 (((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
                   uVar32 >> 0x18) << uVar13) >> 0x10) << (uVar30 & 0xff);
      }
      puVar19[0xcd1] = uVar13 - 1;
      local_50 = av_image_check_size(*puVar23,uVar13 - 1,0,*(undefined4 *)(param_1 + 4));
      if (local_50 < 0) goto LAB_001c921e;
      uVar7 = *(uint *)(iVar17 + 0xd4);
      puVar8 = *(uint **)(iVar17 + 0xcc);
      uVar12 = uVar7 & 7;
      uVar13 = *(uint *)(iVar17 + 0xdc);
      bVar2 = *(byte *)((int)puVar8 + (uVar7 >> 3));
      if ((int)uVar7 < (int)uVar13) {
        uVar7 = uVar7 + 1;
      }
      *(uint *)(iVar17 + 0xd4) = uVar7;
      iVar20 = iVar17 + 0xcc;
      if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
        iVar21 = FUN_001c5368(iVar20);
        puVar19[9] = iVar21 << 1;
        iVar21 = FUN_001c5368(iVar20);
        puVar19[10] = iVar21 << 1;
        iVar21 = FUN_001c5368(iVar20);
        puVar19[0xb] = iVar21 << 1;
        iVar21 = FUN_001c5368(iVar20);
        iVar6 = *(int *)(param_1 + 4);
        iVar14 = *(int *)(iVar6 + 0x5c);
        puVar19[0xc] = iVar21 << 1;
        if (iVar14 << 0xf < 0) {
          av_log(iVar6,0x30,
                 "discarding sps conformance window, original values are l:%u r:%u t:%u b:%u\n",
                 puVar19[9],puVar19[10],puVar19[0xb],iVar21 << 1);
          puVar19[0xb] = 0;
          puVar19[0xc] = 0;
          puVar19[9] = 0;
          puVar19[10] = 0;
        }
        uVar7 = *(uint *)(iVar17 + 0xd4);
        uVar13 = *(uint *)(iVar17 + 0xdc);
        puVar8 = *(uint **)(iVar17 + 0xcc);
        puVar19[5] = puVar19[9];
        puVar19[6] = puVar19[10];
        puVar19[7] = puVar19[0xb];
        puVar19[8] = puVar19[0xc];
      }
      uVar30 = *(uint *)((int)puVar8 + (uVar7 >> 3));
      uVar12 = uVar7 + 0x10;
      if (uVar13 <= uVar7 + 0x10) {
        uVar12 = uVar13;
      }
      uVar32 = *(uint *)((int)puVar8 + (uVar12 >> 3));
      iVar21 = LZCOUNT((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8
                       | uVar30 >> 0x18) << (uVar7 & 7) & 0xffff0000 |
                       ((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                         (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar12 & 7)) >> 0x10 | 1
                      );
      if (iVar21 < (int)-uVar7) {
        uVar12 = 0;
        uVar7 = 0;
        puVar24 = puVar8;
      }
      else {
        iVar6 = uVar13 - uVar7;
        if (iVar21 < iVar6) {
          iVar6 = iVar21;
        }
        uVar7 = iVar6 + uVar7;
        uVar12 = uVar7 & 7;
        puVar24 = (uint *)((int)puVar8 + (uVar7 >> 3));
      }
      uVar30 = iVar21 + 1;
      *(uint *)(iVar17 + 0xd4) = uVar7;
      if (uVar30 < 0x1a) {
        uVar22 = *puVar24;
        uVar32 = uVar7 + uVar30;
        if (uVar13 <= uVar7 + uVar30) {
          uVar32 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar32;
        uVar7 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                 uVar22 >> 0x18) << uVar12) >> (0x20 - uVar30 & 0xff);
      }
      else {
        uVar22 = *puVar24;
        uVar4 = iVar21 - 0xf;
        uVar30 = uVar7 + 0x10;
        if (uVar13 <= uVar7 + 0x10) {
          uVar30 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar30;
        uVar7 = *(uint *)((int)puVar8 + (uVar30 >> 3));
        uVar32 = uVar30 + uVar4;
        if (uVar13 <= uVar30 + uVar4) {
          uVar32 = uVar13;
        }
        *(uint *)(iVar17 + 0xd4) = uVar32;
        uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar30 & 7)) >> (0x20 - uVar4 & 0xff) |
                (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                  uVar22 >> 0x18) << uVar12) >> 0x10) << (uVar4 & 0xff);
      }
      uVar12 = *(uint *)(iVar17 + 0xd4);
      puVar19[0xd] = uVar7 + 7;
      if (uVar12 + 0x10 <= uVar13) {
        uVar13 = uVar12 + 0x10;
      }
      uVar30 = *(uint *)((int)puVar8 + (uVar12 >> 3));
      uVar22 = *(uint *)((int)puVar8 + (uVar13 >> 3));
      uVar7 = *(uint *)(iVar17 + 0xdc);
      iVar21 = LZCOUNT((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8
                       | uVar30 >> 0x18) << (uVar12 & 7) & 0xffff0000 |
                       ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                         (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar13 & 7)) >> 0x10 | 1
                      );
      if (iVar21 < (int)-uVar32) {
        uVar13 = 0;
        uVar32 = 0;
        puVar24 = puVar8;
      }
      else {
        iVar6 = uVar7 - uVar32;
        if (iVar21 < iVar6) {
          iVar6 = iVar21;
        }
        uVar32 = uVar32 + iVar6;
        uVar13 = uVar32 & 7;
        puVar24 = (uint *)((int)puVar8 + (uVar32 >> 3));
      }
      uVar12 = iVar21 + 1;
      *(uint *)(iVar17 + 0xd4) = uVar32;
      if (uVar12 < 0x1a) {
        uVar30 = *puVar24;
        if (uVar32 + uVar12 <= uVar7) {
          uVar7 = uVar32 + uVar12;
        }
        *(uint *)(iVar17 + 0xd4) = uVar7;
        uVar13 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                  uVar30 >> 0x18) << uVar13) >> (0x20 - uVar12 & 0xff);
      }
      else {
        uVar30 = *puVar24;
        uVar22 = iVar21 - 0xf;
        uVar12 = uVar32 + 0x10;
        if (uVar7 <= uVar32 + 0x10) {
          uVar12 = uVar7;
        }
        *(uint *)(iVar17 + 0xd4) = uVar12;
        uVar4 = *(uint *)((int)puVar8 + (uVar12 >> 3));
        uVar32 = uVar12 + uVar22;
        if (uVar7 <= uVar12 + uVar22) {
          uVar32 = uVar7;
        }
        *(uint *)(iVar17 + 0xd4) = uVar32;
        uVar13 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18) << (uVar12 & 7)) >> (0x20 - uVar22 & 0xff) |
                 (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                   uVar30 >> 0x18) << uVar13) >> 0x10) << (uVar22 & 0xff);
      }
      uVar12 = puVar19[0xd];
      uVar7 = uVar13 + 7;
      if (uVar12 == uVar7) {
        switch(uVar13) {
        case 1:
          uVar13 = puVar19[1];
          if (uVar13 == 1) {
            uVar13 = 0;
            puVar19[0xf] = 0;
          }
          else if (uVar13 == 2) {
            uVar13 = 4;
            puVar19[0xf] = 4;
          }
          else if (uVar13 == 3) {
            uVar13 = 5;
            puVar19[0xf] = 5;
          }
          else {
LAB_001c96fe:
            uVar13 = puVar19[0xf];
          }
          break;
        case 2:
          uVar13 = puVar19[1];
          if (uVar13 == 1) {
            uVar13 = 0x46;
            puVar19[0xf] = 0x46;
          }
          else if (uVar13 == 2) {
            uVar13 = 0x50;
            puVar19[0xf] = 0x50;
          }
          else {
            if (uVar13 != 3) goto LAB_001c96fe;
            uVar13 = 0x4c;
            puVar19[0xf] = 0x4c;
          }
          break;
        case 3:
          uVar13 = puVar19[1];
          if (uVar13 == 1) {
            uVar13 = 0x48;
            puVar19[0xf] = 0x48;
          }
          else if (uVar13 == 2) {
            uVar13 = 0x4a;
            puVar19[0xf] = 0x4a;
          }
          else {
            if (uVar13 != 3) goto LAB_001c96fe;
            uVar13 = 0x4e;
            puVar19[0xf] = 0x4e;
          }
          break;
        default:
          av_log(*(undefined4 *)(param_1 + 4),0x10,
                 "4:2:0, 4:2:2, 4:4:4 supports are currently specified for 8, 10 and 12 bits.\n");
          local_50 = -0x45574150;
          goto LAB_001c921e;
        case 5:
          uVar13 = puVar19[1];
          if (uVar13 == 1) {
            uVar13 = 0x12e;
            puVar19[0xf] = 0x12e;
          }
          else if (uVar13 == 2) {
            uVar13 = 0x132;
            puVar19[0xf] = 0x132;
          }
          else {
            if (uVar13 != 3) goto LAB_001c96fe;
            uVar13 = 0x136;
            puVar19[0xf] = 0x136;
          }
        }
        iVar21 = av_pix_fmt_desc_get(uVar13);
        if (iVar21 == 0) {
          local_50 = -0x16;
          goto LAB_001c921e;
        }
        uVar7 = 0;
        puVar19[0xcdf] = 0;
        puVar19[0xcdc] = 0;
        bVar2 = *(byte *)(iVar21 + 5);
        uVar12 = *(uint *)(iVar17 + 0xd4);
        puVar8 = *(uint **)(iVar17 + 0xcc);
        puVar19[0xcdd] = (uint)bVar2;
        puVar19[0xcde] = (uint)bVar2;
        bVar2 = *(byte *)(iVar21 + 6);
        uVar30 = *(uint *)(iVar17 + 0xdc);
        puVar19[0xce0] = (uint)bVar2;
        puVar19[0xce1] = (uint)bVar2;
        uVar13 = uVar12 + 0x10;
        if (uVar30 <= uVar12 + 0x10) {
          uVar13 = uVar30;
        }
        puVar19[0xe] = (uint)(8 < (int)puVar19[0xd]);
        uVar22 = *(uint *)((int)puVar8 + (uVar12 >> 3));
        uVar32 = *(uint *)((int)puVar8 + (uVar13 >> 3));
        iVar21 = LZCOUNT((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                          (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar12 & 7) &
                         0xffff0000 |
                         ((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                           (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar13 & 7)) >> 0x10 |
                         1);
        if (iVar21 < (int)-uVar12) {
          uVar12 = 0;
          puVar24 = puVar8;
        }
        else {
          iVar6 = uVar30 - uVar12;
          if (iVar21 < iVar6) {
            iVar6 = iVar21;
          }
          uVar12 = uVar12 + iVar6;
          uVar7 = uVar12 & 7;
          puVar24 = (uint *)((int)puVar8 + (uVar12 >> 3));
        }
        uVar13 = iVar21 + 1;
        *(uint *)(iVar17 + 0xd4) = uVar12;
        if (uVar13 < 0x1a) {
          uVar32 = *puVar24;
          uVar4 = uVar13 + uVar12;
          if (uVar30 <= uVar13 + uVar12) {
            uVar4 = uVar30;
          }
          *(uint *)(iVar17 + 0xd4) = uVar4;
          uVar7 = ((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
                   uVar32 >> 0x18) << uVar7) >> (0x20 - uVar13 & 0xff);
        }
        else {
          uVar32 = *puVar24;
          uVar22 = iVar21 - 0xf;
          uVar13 = uVar12 + 0x10;
          if (uVar30 <= uVar12 + 0x10) {
            uVar13 = uVar30;
          }
          *(uint *)(iVar17 + 0xd4) = uVar13;
          uVar12 = *(uint *)((int)puVar8 + (uVar13 >> 3));
          uVar4 = uVar13 + uVar22;
          if (uVar30 <= uVar13 + uVar22) {
            uVar4 = uVar30;
          }
          *(uint *)(iVar17 + 0xd4) = uVar4;
          uVar7 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << (uVar13 & 7)) >> (0x20 - uVar22 & 0xff) |
                  (((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
                    uVar32 >> 0x18) << uVar7) >> 0x10) << (uVar22 & 0xff);
        }
        puVar19[0x10] = uVar7 + 3;
        if (uVar7 + 3 < 0x11) {
          uVar13 = uVar4 & 7;
          bVar2 = *(byte *)((int)puVar8 + (uVar4 >> 3));
          if ((int)uVar4 < (int)uVar30) {
            uVar4 = uVar4 + 1;
          }
          *(uint *)(iVar17 + 0xd4) = uVar4;
          uVar13 = ((uint)bVar2 << uVar13 & 0xff) >> 7;
          if (uVar13 == 0) {
            local_38 = puVar19[0x12] - 1;
LAB_001c946e:
            puVar24 = puVar19 + local_38 * 3;
            iVar21 = local_38;
            do {
              uVar12 = *(uint *)((int)puVar8 + (uVar4 >> 3));
              uVar7 = uVar4 + 0x10;
              if (uVar30 <= uVar4 + 0x10) {
                uVar7 = uVar30;
              }
              uVar32 = *(uint *)((int)puVar8 + (uVar7 >> 3));
              uVar30 = *(uint *)(iVar17 + 0xdc);
              iVar6 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                               (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar4 & 7) &
                              0xffff0000 |
                              ((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                                (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar7 & 7)) >>
                              0x10 | 1);
              if (iVar6 < (int)-uVar4) {
                uVar7 = 0;
                uVar4 = 0;
                puVar28 = puVar8;
              }
              else {
                iVar14 = uVar30 - uVar4;
                if (iVar6 < iVar14) {
                  iVar14 = iVar6;
                }
                uVar4 = uVar4 + iVar14;
                uVar7 = uVar4 & 7;
                puVar28 = (uint *)((int)puVar8 + (uVar4 >> 3));
              }
              uVar12 = iVar6 + 1;
              *(uint *)(iVar17 + 0xd4) = uVar4;
              if (uVar12 < 0x1a) {
                uVar22 = *puVar28;
                uVar32 = uVar12 + uVar4;
                if (uVar30 <= uVar12 + uVar4) {
                  uVar32 = uVar30;
                }
                *(uint *)(iVar17 + 0xd4) = uVar32;
                uVar7 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                          (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << uVar7) >>
                        (0x20 - uVar12 & 0xff);
              }
              else {
                uVar31 = *puVar28;
                uVar22 = iVar6 - 0xf;
                uVar12 = uVar4 + 0x10;
                if (uVar30 <= uVar4 + 0x10) {
                  uVar12 = uVar30;
                }
                *(uint *)(iVar17 + 0xd4) = uVar12;
                uVar4 = *(uint *)((int)puVar8 + (uVar12 >> 3));
                uVar32 = uVar12 + uVar22;
                if (uVar30 <= uVar12 + uVar22) {
                  uVar32 = uVar30;
                }
                *(uint *)(iVar17 + 0xd4) = uVar32;
                uVar7 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                         | uVar4 >> 0x18) << (uVar12 & 7)) >> (0x20 - uVar22 & 0xff) |
                        (((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                           (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << uVar7) >> 0x10) <<
                        (uVar22 & 0xff);
              }
              puVar24[0x13] = uVar7;
              uVar7 = *(uint *)(iVar17 + 0xd4);
              if (uVar7 + 0x10 <= uVar30) {
                uVar30 = uVar7 + 0x10;
              }
              uVar22 = *(uint *)((int)puVar8 + (uVar7 >> 3));
              uVar4 = *(uint *)((int)puVar8 + (uVar30 >> 3));
              uVar12 = *(uint *)(iVar17 + 0xdc);
              iVar6 = LZCOUNT((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                               (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar7 & 7) &
                              0xffff0000 |
                              ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar30 & 7)) >>
                              0x10 | 1);
              if (iVar6 < (int)-uVar32) {
                uVar7 = 0;
                uVar32 = 0;
                *(undefined4 *)(iVar17 + 0xd4) = 0;
                puVar28 = puVar8;
                if (iVar6 + 1U < 0x1a) goto LAB_001c9520;
LAB_001c9818:
                uVar4 = *puVar28;
                uVar22 = iVar6 - 0xf;
                uVar30 = uVar32 + 0x10;
                if (uVar12 <= uVar32 + 0x10) {
                  uVar30 = uVar12;
                }
                *(uint *)(iVar17 + 0xd4) = uVar30;
                uVar31 = *(uint *)((int)puVar8 + (uVar30 >> 3));
                uVar32 = uVar30 + uVar22;
                if (uVar12 <= uVar30 + uVar22) {
                  uVar32 = uVar12;
                }
                *(uint *)(iVar17 + 0xd4) = uVar32;
                uVar7 = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                          (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << (uVar30 & 7)) >>
                        (0x20 - uVar22 & 0xff) |
                        (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                          | uVar4 >> 0x18) << uVar7) >> 0x10) << (uVar22 & 0xff);
              }
              else {
                iVar14 = uVar12 - uVar32;
                if (iVar6 < iVar14) {
                  iVar14 = iVar6;
                }
                uVar32 = uVar32 + iVar14;
                uVar7 = uVar32 & 7;
                puVar28 = (uint *)((int)puVar8 + (uVar32 >> 3));
                *(uint *)(iVar17 + 0xd4) = uVar32;
                if (0x19 < iVar6 + 1U) goto LAB_001c9818;
LAB_001c9520:
                uVar30 = *puVar28;
                uVar32 = iVar6 + 1 + uVar32;
                if (uVar12 <= uVar32) {
                  uVar32 = uVar12;
                }
                *(uint *)(iVar17 + 0xd4) = uVar32;
                uVar7 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                          (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << uVar7) >>
                        (0x20U - (iVar6 + 1) & 0xff);
              }
              puVar24[0x14] = uVar7 - 1;
              uVar7 = *(uint *)(iVar17 + 0xd4);
              if (uVar7 + 0x10 <= uVar12) {
                uVar12 = uVar7 + 0x10;
              }
              uVar30 = *(uint *)((int)puVar8 + (uVar7 >> 3));
              uVar22 = *(uint *)((int)puVar8 + (uVar12 >> 3));
              uVar4 = *(uint *)(iVar17 + 0xdc);
              iVar6 = LZCOUNT((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                               (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar7 & 7) &
                              0xffff0000 |
                              ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                                (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar12 & 7)) >>
                              0x10 | 1);
              if (iVar6 < (int)-uVar32) {
                uVar12 = 0;
                uVar7 = 0;
                uVar32 = 0;
                *(undefined4 *)(iVar17 + 0xd4) = 0;
                puVar28 = puVar8;
                if (iVar6 + 1U < 0x1a) goto LAB_001c95be;
LAB_001c97b2:
                uVar30 = *puVar28;
                uVar22 = iVar6 - 0xf;
                uVar7 = uVar32 + 0x10;
                if (uVar4 <= uVar32 + 0x10) {
                  uVar7 = uVar4;
                }
                *(uint *)(iVar17 + 0xd4) = uVar7;
                uVar31 = *(uint *)((int)puVar8 + (uVar7 >> 3));
                uVar32 = uVar7 + uVar22;
                if (uVar4 <= uVar7 + uVar22) {
                  uVar32 = uVar4;
                }
                *(uint *)(iVar17 + 0xd4) = uVar32;
                uVar12 = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                           (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << (uVar7 & 7)) >>
                         (0x20 - uVar22 & 0xff) |
                         (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                            (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << uVar12) >> 0x10) <<
                         (uVar22 & 0xff);
              }
              else {
                iVar14 = uVar4 - uVar32;
                if (iVar6 < iVar14) {
                  iVar14 = iVar6;
                }
                uVar32 = uVar32 + iVar14;
                uVar12 = uVar32 & 7;
                *(uint *)(iVar17 + 0xd4) = uVar32;
                puVar28 = (uint *)((int)puVar8 + (uVar32 >> 3));
                uVar7 = uVar32;
                if (0x19 < iVar6 + 1U) goto LAB_001c97b2;
LAB_001c95be:
                uVar30 = *puVar28;
                uVar7 = uVar7 + iVar6 + 1;
                if (uVar4 <= uVar7) {
                  uVar7 = uVar4;
                }
                *(uint *)(iVar17 + 0xd4) = uVar7;
                uVar12 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                           (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << uVar12) >>
                         (0x20U - (iVar6 + 1) & 0xff);
              }
              uVar7 = puVar24[0x13];
              puVar24[0x15] = uVar12 - 2;
              if (0x10 < (int)uVar7) {
                uVar7 = uVar7 - 1;
                uVar5 = *(undefined4 *)(param_1 + 4);
                pcVar9 = "sps_max_dec_pic_buffering_minus1 out of range: %d\n";
                goto LAB_001c920e;
              }
              if ((int)uVar7 <= (int)puVar24[0x14]) {
                av_log(*(undefined4 *)(param_1 + 4),0x18,
                       "sps_max_num_reorder_pics out of range: %d\n");
                if ((*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0) ||
                   (0xf < (int)puVar24[0x14])) goto LAB_001c9214;
                puVar24[0x13] = puVar24[0x14] + 1;
              }
              iVar21 = iVar21 + 1;
              puVar24 = puVar24 + 3;
              if ((int)puVar19[0x12] <= iVar21) goto LAB_001c9af0;
              puVar8 = *(uint **)(iVar17 + 0xcc);
              uVar4 = *(uint *)(iVar17 + 0xd4);
              uVar30 = *(uint *)(iVar17 + 0xdc);
            } while( true );
          }
          if (0 < (int)puVar19[0x12]) {
            local_38 = 0;
            goto LAB_001c946e;
          }
          goto LAB_001c9b7e;
        }
        uVar7 = uVar7 - 1;
        uVar5 = *(undefined4 *)(param_1 + 4);
        pcVar9 = "log2_max_pic_order_cnt_lsb_minus4 out range: %d\n";
        goto LAB_001c920e;
      }
      uVar5 = *(undefined4 *)(param_1 + 4);
      pcVar9 = "Luma bit depth (%d) is different from chroma bit depth (%d), this is unsupported.\n"
      ;
      goto LAB_001c99aa;
    }
    uVar5 = *(undefined4 *)(param_1 + 4);
    pcVar9 = "sps_max_sub_layers out of range: %d\n";
    uVar7 = 8;
  }
LAB_001c920e:
  av_log(uVar5,0x10,pcVar9,uVar7);
LAB_001c9214:
  local_50 = -0x41444e49;
LAB_001c921e:
  av_buffer_unref(local_2c);
  return local_50;
LAB_001c9af0:
  if ((uVar13 == 0) && (0 < local_38)) {
    uVar13 = puVar19[local_38 * 3 + 0x14];
    uVar7 = puVar19[local_38 * 3 + 0x15];
    puVar19[0x13] = puVar19[local_38 * 3 + 0x13];
    puVar19[0x14] = uVar13;
    puVar19[0x15] = uVar7;
    if (local_38 != 1) {
      puVar19[0x16] = puVar19[local_38 * 3 + 0x13];
      puVar19[0x17] = puVar19[local_38 * 3 + 0x14];
      puVar19[0x18] = puVar19[local_38 * 3 + 0x15];
      if (local_38 != 2) {
        puVar19[0x19] = puVar19[local_38 * 3 + 0x13];
        puVar19[0x1a] = puVar19[local_38 * 3 + 0x14];
        puVar19[0x1b] = puVar19[local_38 * 3 + 0x15];
        if (local_38 != 3) {
          puVar19[0x1c] = puVar19[local_38 * 3 + 0x13];
          puVar19[0x1d] = puVar19[local_38 * 3 + 0x14];
          puVar19[0x1e] = puVar19[local_38 * 3 + 0x15];
          if (local_38 != 4) {
            puVar19[0x1f] = puVar19[local_38 * 3 + 0x13];
            puVar19[0x20] = puVar19[local_38 * 3 + 0x14];
            puVar19[0x21] = puVar19[local_38 * 3 + 0x15];
            if (local_38 != 5) {
              puVar19[0x22] = puVar19[local_38 * 3 + 0x13];
              puVar19[0x23] = puVar19[local_38 * 3 + 0x14];
              puVar19[0x24] = puVar19[local_38 * 3 + 0x15];
              if (local_38 != 6) {
                puVar19[0x25] = puVar19[local_38 * 3 + 0x13];
                puVar19[0x26] = puVar19[local_38 * 3 + 0x14];
                puVar19[0x27] = puVar19[local_38 * 3 + 0x15];
              }
            }
          }
        }
      }
    }
  }
LAB_001c9b7e:
  iVar21 = FUN_001c5368(iVar20);
  puVar19[0xcc2] = iVar21 + 3;
  uVar13 = FUN_001c5368(iVar20);
  puVar19[0xcc3] = uVar13;
  iVar21 = FUN_001c5368(iVar20);
  puVar19[0xcc4] = iVar21 + 2;
  iVar21 = FUN_001c5368(iVar20);
  puVar19[0xcc5] = iVar21 + puVar19[0xcc4];
  if (puVar19[0xcc2] <= puVar19[0xcc4]) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid value for log2_min_tb_size");
    local_50 = -0x41444e49;
    goto LAB_001c921e;
  }
  uVar13 = FUN_001c5368(iVar20);
  puVar19[0xcc8] = uVar13;
  uVar7 = FUN_001c5368(iVar20);
  uVar13 = *(uint *)(iVar17 + 0xd4);
  iVar21 = *(int *)(iVar17 + 0xcc);
  puVar19[0xcc9] = uVar7;
  uVar12 = *(uint *)(iVar17 + 0xdc);
  uVar7 = uVar13;
  if ((int)uVar13 < (int)uVar12) {
    uVar7 = uVar13 + 1;
  }
  iVar6 = -((int)(((uint)*(byte *)(iVar21 + (uVar13 >> 3)) << (uVar13 & 7)) << 0x18) >> 0x1f);
  *(uint *)(iVar17 + 0xd4) = uVar7;
  if ((int)uVar13 < (int)uVar12) {
    uVar13 = uVar7;
  }
  *(char *)((int)puVar19 + 0x27a) = (char)iVar6;
  if (iVar6 != 0) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x1010101010101010;
    auVar1 = auVar1 << 0x40 | auVar1;
    puVar10 = (undefined4 *)((int)puVar19 + 0x27b);
    puVar27 = (undefined1 *)((int)puVar19 + 0x87b);
    do {
      *puVar10 = *(undefined4 *)auVar1;
      puVar10[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
      puVar10[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
      puVar10[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
      puVar10 = puVar10 + 0x10;
      puVar16 = puVar27 + 1;
      *puVar27 = 0x10;
      puVar27[6] = 0x10;
      puVar27 = puVar16;
    } while ((undefined1 *)((int)puVar19 + 0x881) != puVar16);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x3fb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x43b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x47b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x4bb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x4fb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x53b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x57b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x5bb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x5fb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x63b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x67b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x6bb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x6fb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x73b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_004481cc;
    puVar33 = (undefined4 *)((int)puVar19 + 0x77b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_004481fc;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x7bb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x7fb);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    puVar10 = &DAT_00448210;
    puVar33 = (undefined4 *)((int)puVar19 + 0x83b);
    do {
      uVar5 = puVar10[1];
      uVar11 = puVar10[2];
      uVar15 = puVar10[3];
      bVar34 = puVar10 != (undefined4 *)&UNK_00448240;
      *puVar33 = *puVar10;
      puVar33[1] = uVar5;
      puVar33[2] = uVar11;
      puVar33[3] = uVar15;
      puVar10 = puVar10 + 4;
      puVar33 = puVar33 + 4;
    } while (bVar34);
    uVar30 = *(uint *)(iVar17 + 0xd4);
    iVar21 = *(int *)(iVar17 + 0xcc);
    uVar12 = *(uint *)(iVar17 + 0xdc);
    bVar2 = *(byte *)(iVar21 + (uVar30 >> 3));
    uVar7 = uVar30;
    if ((int)uVar30 < (int)uVar12) {
      uVar7 = uVar30 + 1;
    }
    *(uint *)(iVar17 + 0xd4) = uVar7;
    uVar13 = uVar30;
    if ((int)uVar30 < (int)uVar12) {
      uVar13 = uVar7;
    }
    if ((int)(((uint)bVar2 << (uVar30 & 7)) << 0x18) < 0) {
      local_50 = FUN_001c4ea4(param_1 + 4,*(undefined4 *)(param_1 + 0x88),
                              (undefined4 *)((int)puVar19 + 0x27b),puVar19 + 1);
      if (local_50 < 0) goto LAB_001c921e;
      uVar13 = *(uint *)(iVar17 + 0xd4);
      iVar21 = *(int *)(iVar17 + 0xcc);
      uVar12 = *(uint *)(iVar17 + 0xdc);
      uVar7 = uVar13;
    }
  }
  uVar32 = uVar7 >> 3;
  uVar30 = uVar7 & 7;
  uVar29 = (undefined1)(((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7);
  if ((int)uVar7 < (int)uVar12) {
    uVar7 = uVar7 + 1;
    *(uint *)(iVar17 + 0xd4) = uVar7;
    uVar30 = uVar7 & 7;
    uVar32 = uVar7 >> 3;
    *(undefined1 *)(puVar19 + 0xca3) = uVar29;
    uVar29 = (undefined1)(((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7);
    if ((int)uVar12 <= (int)uVar7) {
      uVar13 = uVar7;
      goto LAB_001c9e2a;
    }
    uVar7 = uVar13 + 2;
    *(uint *)(iVar17 + 0xd4) = uVar7;
    *(undefined1 *)((int)puVar19 + 0x328d) = uVar29;
    if ((int)uVar7 < (int)uVar12) {
      uVar13 = uVar13 + 3;
    }
    if ((int)uVar12 <= (int)uVar7) {
      uVar13 = uVar7;
    }
    uVar30 = (uint)*(byte *)(iVar21 + (uVar7 >> 3)) << (uVar7 & 7);
    uVar7 = uVar13;
  }
  else {
    *(uint *)(iVar17 + 0xd4) = uVar7;
    *(undefined1 *)(puVar19 + 0xca3) = uVar29;
    uVar29 = (undefined1)(((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7);
LAB_001c9e2a:
    *(uint *)(iVar17 + 0xd4) = uVar7;
    *(undefined1 *)((int)puVar19 + 0x328d) = uVar29;
    uVar30 = (uint)*(byte *)(iVar21 + uVar32) << uVar30;
  }
  uVar30 = (uVar30 & 0xff) >> 7;
  *(uint *)(iVar17 + 0xd4) = uVar7;
  puVar19[0x11] = uVar30;
  if (uVar30 != 0) {
    uVar30 = *(uint *)(iVar21 + (uVar13 >> 3));
    uVar7 = uVar13 + 4;
    if (uVar12 <= uVar13 + 4) {
      uVar7 = uVar12;
    }
    *(uint *)(iVar17 + 0xd4) = uVar7;
    *(byte *)(puVar19 + 0xcbd) =
         (byte)(((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                 uVar30 >> 0x18) << (uVar13 & 7)) >> 0x1c) + 1;
    uVar30 = *(uint *)(iVar21 + (uVar7 >> 3));
    uVar13 = uVar7 + 4;
    if (uVar12 <= uVar7 + 4) {
      uVar13 = uVar12;
    }
    *(uint *)(iVar17 + 0xd4) = uVar13;
    *(byte *)((int)puVar19 + 0x32f5) =
         (byte)(((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                 uVar30 >> 0x18) << (uVar7 & 7)) >> 0x1c) + 1;
    iVar21 = FUN_001c5368(iVar20);
    puVar19[0xcbe] = iVar21 + 3U;
    iVar6 = FUN_001c5368(iVar20);
    uVar12 = (uint)(byte)puVar19[0xcbd];
    uVar7 = puVar19[0xd];
    puVar19[0xcbf] = iVar6 + iVar21 + 3U;
    if ((int)uVar7 < (int)uVar12) {
      uVar5 = *(undefined4 *)(param_1 + 4);
      pcVar9 = "PCM bit depth (%d) is greater than normal bit depth (%d)\n";
LAB_001c99aa:
      av_log(uVar5,0x10,pcVar9,uVar12,uVar7);
      local_50 = -0x41444e49;
      goto LAB_001c921e;
    }
    uVar7 = *(uint *)(iVar17 + 0xd4);
    uVar13 = uVar7 & 7;
    bVar2 = *(byte *)(*(int *)(iVar17 + 0xcc) + (uVar7 >> 3));
    if ((int)uVar7 < *(int *)(iVar17 + 0xdc)) {
      uVar7 = uVar7 + 1;
    }
    *(uint *)(iVar17 + 0xd4) = uVar7;
    *(char *)(puVar19 + 0xcc0) = (char)(((uint)bVar2 << uVar13 & 0xff) >> 7);
  }
  uVar7 = FUN_001c5368(iVar20);
  puVar19[0x222] = uVar7;
  if (0x40 < uVar7) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    pcVar9 = "Too many short term RPS: %d.\n";
    goto LAB_001c920e;
  }
  puVar8 = puVar19 + 0x223;
  uVar13 = 0;
  if (uVar7 != 0) {
    do {
      local_50 = FUN_001c77ec(param_1,puVar8,puVar19,0);
      uVar13 = uVar13 + 1;
      puVar8 = puVar8 + 0x2a;
      if (local_50 < 0) goto LAB_001c921e;
    } while (uVar13 < puVar19[0x222]);
  }
  uVar7 = *(uint *)(iVar17 + 0xd4);
  iVar21 = *(int *)(iVar17 + 0xcc);
  uVar12 = *(uint *)(iVar17 + 0xdc);
  bVar2 = *(byte *)(iVar21 + (uVar7 >> 3));
  uVar13 = uVar7;
  if ((int)uVar7 < (int)uVar12) {
    uVar13 = uVar7 + 1;
  }
  *(uint *)(iVar17 + 0xd4) = uVar13;
  uVar30 = uVar7;
  if ((int)uVar7 < (int)uVar12) {
    uVar30 = uVar13;
  }
  iVar6 = -((int)(((uint)bVar2 << (uVar7 & 7)) << 0x18) >> 0x1f);
  *(char *)((int)puVar19 + 0x328e) = (char)iVar6;
  puVar25 = (undefined2 *)((int)puVar19 + 0x328e);
  if (iVar6 == 0) {
LAB_001c9e80:
    uVar4 = uVar13 & 7;
    pbVar26 = (byte *)(iVar21 + (uVar13 >> 3));
    uVar29 = (undefined1)(((uint)*(byte *)(iVar21 + (uVar13 >> 3)) << uVar4 & 0xff) >> 7);
    if ((int)uVar12 <= (int)uVar13) goto LAB_001ca6fa;
    uVar13 = uVar13 + 1;
    *(uint *)(iVar17 + 0xd4) = uVar13;
    uVar4 = uVar13 & 7;
    *(undefined1 *)(puVar19 + 0xcc1) = uVar29;
    pbVar26 = (byte *)(iVar21 + (uVar13 >> 3));
    uVar29 = (undefined1)(((uint)*(byte *)(iVar21 + (uVar13 >> 3)) << uVar4 & 0xff) >> 7);
    if ((int)uVar12 <= (int)uVar13) goto LAB_001ca712;
    uVar7 = uVar30 + 2;
    *(uint *)(iVar17 + 0xd4) = uVar7;
    *(undefined1 *)((int)puVar19 + 0x3305) = uVar29;
    puVar19[0x28] = 0;
    puVar19[0x29] = 1;
    uVar13 = uVar7;
    if ((int)uVar7 < (int)uVar12) {
      uVar13 = uVar30 + 3;
    }
    uVar4 = (uint)*(byte *)(iVar21 + (uVar7 >> 3)) << (uVar7 & 7);
    if ((int)uVar7 < (int)uVar12) {
      uVar7 = uVar13;
    }
  }
  else {
    bVar2 = FUN_001c5368(iVar20);
    uVar13 = (uint)bVar2;
    *(byte *)(puVar19 + 0xcbc) = bVar2;
    if (0x1f < uVar13) {
      av_log(0,0x10,"num_long_term_ref_pics_sps %d is out of range.\n");
      goto LAB_001c921e;
    }
    if (uVar13 == 0) {
      uVar13 = *(uint *)(iVar17 + 0xd4);
      iVar21 = *(int *)(iVar17 + 0xcc);
      uVar12 = *(uint *)(iVar17 + 0xdc);
      uVar30 = uVar13;
      goto LAB_001c9e80;
    }
    uVar7 = puVar19[0x10];
    puVar27 = (undefined1 *)((int)puVar19 + 0x32cf);
    uVar12 = *(uint *)(iVar17 + 0xdc);
    puVar16 = puVar27 + uVar13;
    iVar21 = *(int *)(iVar17 + 0xcc);
    uVar13 = *(uint *)(iVar17 + 0xd4);
    do {
      while( true ) {
        uVar22 = uVar13 & 7;
        uVar30 = uVar7 + uVar13;
        uVar32 = *(uint *)(iVar21 + (uVar13 >> 3));
        uVar13 = uVar30;
        if (uVar12 <= uVar30) {
          uVar13 = uVar12;
        }
        *(uint *)(iVar17 + 0xd4) = uVar13;
        uVar30 = uVar13 >> 3;
        uVar4 = uVar13 & 7;
        puVar25 = puVar25 + 1;
        *puVar25 = (short)(((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                             (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << uVar22) >>
                          (0x20 - uVar7 & 0xff));
        uVar29 = (undefined1)(((uint)*(byte *)(iVar21 + uVar30) << uVar4 & 0xff) >> 7);
        if ((int)uVar12 <= (int)uVar13) break;
        uVar13 = uVar13 + 1;
        *(uint *)(iVar17 + 0xd4) = uVar13;
        puVar27 = puVar27 + 1;
        *puVar27 = uVar29;
        if (puVar16 == puVar27) {
          uVar30 = uVar13;
          goto LAB_001c9e80;
        }
      }
      *(uint *)(iVar17 + 0xd4) = uVar13;
      puVar27 = puVar27 + 1;
      *puVar27 = uVar29;
    } while (puVar16 != puVar27);
    pbVar26 = (byte *)(uVar30 + iVar21);
    uVar29 = (undefined1)(((uint)*(byte *)(iVar21 + uVar30) << uVar4 & 0xff) >> 7);
LAB_001ca6fa:
    *(uint *)(iVar17 + 0xd4) = uVar13;
    *(undefined1 *)(puVar19 + 0xcc1) = uVar29;
    uVar29 = (undefined1)(((uint)*pbVar26 << uVar4 & 0xff) >> 7);
LAB_001ca712:
    *(uint *)(iVar17 + 0xd4) = uVar13;
    *(undefined1 *)((int)puVar19 + 0x3305) = uVar29;
    puVar19[0x28] = 0;
    puVar19[0x29] = 1;
    uVar4 = (uint)*pbVar26 << uVar4;
    uVar7 = uVar13;
  }
  *(uint *)(iVar17 + 0xd4) = uVar13;
  if ((uVar4 & 0xff) >> 7 != 0) {
    FUN_001c6530(param_1,puVar19);
    uVar7 = *(uint *)(iVar17 + 0xd4);
    iVar21 = *(int *)(iVar17 + 0xcc);
    uVar12 = *(uint *)(iVar17 + 0xdc);
    uVar13 = uVar7;
  }
  iVar20 = ((uint)*(byte *)(iVar21 + (uVar7 >> 3)) << (uVar7 & 7)) << 0x18;
  if ((int)uVar13 < (int)uVar12) {
    uVar13 = uVar7 + 1;
    *(uint *)(iVar17 + 0xd4) = uVar13;
    if (iVar20 < 0) {
      uVar30 = ((uint)*(byte *)(iVar21 + (uVar13 >> 3)) << (uVar13 & 7) & 0xff) >> 7;
      if ((int)uVar13 < (int)uVar12) {
        uVar13 = uVar7 + 2;
      }
      goto LAB_001ca566;
    }
  }
  else {
    *(uint *)(iVar17 + 0xd4) = uVar13;
    if (iVar20 < 0) {
      uVar30 = ((uint)*(byte *)(iVar21 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7;
      uVar13 = uVar7;
LAB_001ca566:
      uVar7 = uVar13 + 7;
      if (uVar12 <= uVar13 + 7) {
        uVar7 = uVar12;
      }
      *(uint *)(iVar17 + 0xd4) = uVar7;
      if (uVar30 != 0) {
        uVar32 = uVar7 >> 3;
        uVar30 = uVar7 & 7;
        uVar13 = ((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7;
        if ((int)uVar7 < (int)uVar12) {
          uVar22 = uVar7 + 1;
          *(uint *)(iVar17 + 0xd4) = uVar22;
          uVar30 = uVar22 & 7;
          uVar32 = uVar22 >> 3;
          puVar19[0xcca] = uVar13;
          uVar13 = ((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7;
          if ((int)uVar12 <= (int)uVar22) goto LAB_001ca882;
          uVar22 = uVar7 + 2;
          *(uint *)(iVar17 + 0xd4) = uVar22;
          uVar30 = uVar22 & 7;
          uVar32 = uVar22 >> 3;
          puVar19[0xccb] = uVar13;
          uVar13 = ((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7;
          if ((int)uVar12 <= (int)uVar22) goto LAB_001ca898;
          uVar22 = uVar7 + 3;
          *(uint *)(iVar17 + 0xd4) = uVar22;
          uVar30 = uVar22 & 7;
          uVar32 = uVar22 >> 3;
          puVar19[0xccc] = uVar13;
          uVar13 = ((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7;
          if ((int)uVar12 <= (int)uVar22) goto LAB_001ca8ae;
          uVar22 = uVar7 + 4;
          *(uint *)(iVar17 + 0xd4) = uVar22;
          uVar30 = uVar22 & 7;
          uVar32 = uVar22 >> 3;
          puVar19[0xccd] = uVar13;
          if ((int)uVar22 < (int)uVar12) {
            uVar22 = uVar7 + 5;
          }
          uVar30 = (uint)*(byte *)(iVar21 + uVar32) << uVar30;
        }
        else {
          puVar19[0xcca] = uVar13;
          uVar13 = ((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7;
          uVar22 = uVar7;
LAB_001ca882:
          *(uint *)(iVar17 + 0xd4) = uVar22;
          puVar19[0xccb] = uVar13;
          uVar13 = ((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7;
LAB_001ca898:
          *(uint *)(iVar17 + 0xd4) = uVar22;
          puVar19[0xccc] = uVar13;
          uVar13 = ((uint)*(byte *)(iVar21 + uVar32) << uVar30 & 0xff) >> 7;
LAB_001ca8ae:
          *(uint *)(iVar17 + 0xd4) = uVar22;
          puVar19[0xccd] = uVar13;
          uVar30 = (uint)*(byte *)(iVar21 + uVar32) << uVar30;
        }
        *(uint *)(iVar17 + 0xd4) = uVar22;
        if ((uVar30 & 0xff) >> 7 != 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x18,
                 "extended_precision_processing_flag not yet implemented\n");
        }
        uVar7 = *(uint *)(iVar17 + 0xd4);
        iVar21 = *(int *)(iVar17 + 0xcc);
        iVar20 = *(int *)(iVar17 + 0xdc);
        uVar12 = uVar7 & 7;
        uVar30 = uVar7 >> 3;
        uVar13 = uVar7;
        if ((int)uVar7 < iVar20) {
          uVar13 = uVar7 + 1;
        }
        bVar2 = *(byte *)(iVar21 + uVar30);
        *(uint *)(iVar17 + 0xd4) = uVar13;
        if ((int)uVar7 < iVar20) {
          uVar30 = uVar13 >> 3;
        }
        uVar32 = (uint)bVar2 << uVar12;
        if ((int)uVar7 < iVar20) {
          uVar12 = uVar13 & 7;
        }
        puVar19[0xcce] = (uVar32 & 0xff) >> 7;
        bVar2 = *(byte *)(iVar21 + uVar30);
        if ((int)uVar13 < iVar20) {
          uVar13 = uVar13 + 1;
        }
        *(uint *)(iVar17 + 0xd4) = uVar13;
        if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x18,
                 "high_precision_offsets_enabled_flag not yet implemented\n");
          iVar20 = *(int *)(iVar17 + 0xdc);
          iVar21 = *(int *)(iVar17 + 0xcc);
        }
        uVar7 = *(uint *)(iVar17 + 0xd4);
        uVar12 = uVar7 & 7;
        uVar30 = uVar7 >> 3;
        uVar13 = uVar7;
        if ((int)uVar7 < iVar20) {
          uVar13 = uVar7 + 1;
        }
        bVar2 = *(byte *)(iVar21 + uVar30);
        if ((int)uVar7 < iVar20) {
          uVar30 = uVar13 >> 3;
        }
        *(uint *)(iVar17 + 0xd4) = uVar13;
        uVar32 = (uint)bVar2 << uVar12;
        if ((int)uVar7 < iVar20) {
          uVar12 = uVar13 & 7;
        }
        puVar19[0xccf] = (uVar32 & 0xff) >> 7;
        bVar2 = *(byte *)(iVar21 + uVar30);
        if ((int)uVar13 < iVar20) {
          uVar13 = uVar13 + 1;
        }
        *(uint *)(iVar17 + 0xd4) = uVar13;
        if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x18,
                 "cabac_bypass_alignment_enabled_flag not yet implemented\n");
        }
      }
    }
  }
  uVar13 = puVar19[5];
  if (*(int *)(param_1 + 0x1e58) != 0) {
    uVar13 = uVar13 + puVar19[0x38];
    puVar19[6] = puVar19[6] + puVar19[0x39];
    puVar19[5] = uVar13;
    puVar19[7] = puVar19[7] + puVar19[0x3a];
    puVar19[8] = puVar19[8] + puVar19[0x3b];
  }
  uVar7 = 0x1f >> (puVar19[0xe] & 0xff);
  if (((uVar7 & uVar13) != 0) &&
     (iVar20 = *(int *)(param_1 + 4), -1 < *(int *)(iVar20 + 0x58) << 0x1f)) {
    puVar19[5] = uVar13 & ~uVar7;
    av_log(iVar20,0x18,"Reducing left output window to %d chroma samples to preserve alignment.\n");
    uVar13 = puVar19[5];
  }
  uVar32 = *puVar23;
  uVar30 = puVar19[0xcd1];
  uVar12 = uVar32 - (uVar13 + puVar19[6]);
  puVar19[3] = uVar12;
  uVar7 = uVar30 - (puVar19[8] + puVar19[7]);
  puVar19[4] = uVar7;
  uVar13 = uVar12;
  if (0 < (int)uVar12) {
    uVar13 = uVar7;
  }
  if (0 < (int)uVar13) {
LAB_001c9ff0:
    uVar22 = puVar19[0xcc2];
    uVar4 = puVar19[0xcc4];
    uVar12 = puVar19[0xcc3] + uVar22;
    iVar20 = 1 << (uVar12 & 0xff);
    uVar7 = (int)(iVar20 + uVar30 + -1) >> (uVar12 & 0xff);
    uVar13 = (int)(iVar20 + uVar32 + -1) >> (uVar12 & 0xff);
    uVar31 = uVar12 - uVar4;
    puVar19[0xcc6] = uVar12;
    puVar19[0xcd2] = uVar13;
    puVar19[0xcd3] = uVar7;
    puVar19[0xcd4] = uVar7 * uVar13;
    uVar13 = uVar22 - 1;
    puVar19[0xcdb] = (1 << (uVar31 & 0xff)) - 1;
    puVar19[0xcc7] = uVar13;
    puVar19[0xcd9] = (int)uVar32 >> (uVar13 & 0xff);
    puVar19[0xcda] = (int)uVar30 >> (uVar13 & 0xff);
    puVar19[0xcd5] = (int)uVar32 >> (uVar22 & 0xff);
    puVar19[0xcd6] = (int)uVar30 >> (uVar22 & 0xff);
    puVar19[0xcd7] = (int)uVar32 >> (uVar4 & 0xff);
    puVar19[0xcd8] = (int)uVar30 >> (uVar4 & 0xff);
    puVar19[0xce2] = (puVar19[0xd] - 8) * 6;
    if (((1 << (uVar22 & 0xff)) - 1U & (uVar30 | uVar32)) == 0) {
      if (uVar12 < 7) {
        if (uVar31 < puVar19[0xcc8]) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,
                 "max_transform_hierarchy_depth_inter out of range: %d\n");
        }
        else if (uVar31 < puVar19[0xcc9]) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,
                 "max_transform_hierarchy_depth_intra out of range: %d\n");
        }
        else {
          if (4 < uVar12) {
            uVar12 = 5;
          }
          if (uVar12 < puVar19[0xcc5]) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"max transform block size out of range: %d\n");
          }
          else if (*(int *)(iVar17 + 0xd8) - *(int *)(iVar17 + 0xd4) < 0) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Overread SPS by %d bits\n",
                   *(int *)(iVar17 + 0xd4) - *(int *)(iVar17 + 0xd8));
          }
          else {
            iVar17 = *(int *)(param_1 + 4);
            if (*(int *)(iVar17 + 0x2b0) << 0x1d < 0) {
              uVar7 = puVar19[3];
              uVar13 = puVar19[4];
              uVar5 = av_get_pix_fmt_name(puVar19[0xf]);
              av_log(iVar17,0x30,
                     "Parsed SPS: id %d; coded wxh: %dx%d; cropped wxh: %dx%d; pix_fmt: %s.\n",uVar3
                     ,uVar32,uVar30,uVar7,uVar13,uVar5);
            }
            iVar17 = param_1 + local_4c * 4;
            if ((*(int *)(iVar17 + 0xf8) == 0) ||
               (local_50 = memcmp(*(void **)(*(int *)(iVar17 + 0xf8) + 4),
                                  *(void **)(local_2c[0] + 4),*(size_t *)(local_2c[0] + 8)),
               local_50 != 0)) {
              piVar18 = (int *)(param_1 + 0x178);
              do {
                piVar18 = piVar18 + 1;
                if ((*piVar18 != 0) && (**(uint **)(*piVar18 + 4) == uVar3)) {
                  av_buffer_unref(piVar18);
                }
              } while (piVar18 != (int *)(param_1 + 0x578));
              if ((*(int *)(iVar17 + 0xf8) != 0) &&
                 (*(int *)(param_1 + 0xb4) == *(int *)(*(int *)(iVar17 + 0xf8) + 4))) {
                av_buffer_unref(param_1 + 0x57c);
                iVar20 = av_buffer_ref(*(undefined4 *)(iVar17 + 0xf8));
                *(int *)(param_1 + 0x57c) = iVar20;
                if (iVar20 == 0) {
                  *(undefined4 *)(param_1 + 0xb4) = 0;
                }
              }
              av_buffer_unref(param_1 + (local_4c + 0x3e) * 4);
              *(int *)(iVar17 + 0xf8) = local_2c[0];
              return 0;
            }
          }
        }
      }
      else {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"CTB size out of range: 2^%d\n",uVar12);
      }
    }
    else {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid coded frame dimensions.\n");
    }
    goto LAB_001c921e;
  }
  av_log(*(undefined4 *)(param_1 + 4),0x18,"Invalid visible frame dimensions: %dx%d.\n",uVar12,uVar7
        );
  iVar20 = *(int *)(*(int *)(param_1 + 4) + 0x2b8);
  if (-1 < iVar20 << 0x1c) {
    av_log(*(int *)(param_1 + 4),0x18,"Displaying the whole video surface.\n",iVar20,uVar7);
    puVar19[9] = 0;
    puVar19[10] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar19[0xb] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar19[0xc] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar19[5] = 0;
    puVar19[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar19[7] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar19[8] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar32 = *puVar23;
    uVar30 = puVar19[0xcd1];
    puVar19[3] = uVar32;
    puVar19[4] = uVar30;
    goto LAB_001c9ff0;
  }
  goto LAB_001c9214;
}
