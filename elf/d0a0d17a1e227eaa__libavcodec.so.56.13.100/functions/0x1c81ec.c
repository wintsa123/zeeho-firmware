// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_buffer_allocz、av_log、FUN_001c5680、LZCOUNT、SBORROW4，使用字符串 "Decoding VPS "，并访问全局量 LAB_001c85c4，根据条件分支处理。
// 名称：FUN_001c81ec
// 地址：0x1c81ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001c81ec(int param_1)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  uint local_50;
  int local_4c;
  int local_38;
  int local_2c [2];

  iVar13 = *(int *)(param_1 + 0x88);
  local_2c[0] = av_buffer_allocz(0x1d4);
  if (local_2c[0] == 0) {
    return 0xfffffff4;
  }
  puVar14 = *(undefined1 **)(local_2c[0] + 4);
  av_log(*(undefined4 *)(param_1 + 4),0x30,"Decoding VPS\n");
  uVar9 = *(uint *)(iVar13 + 0xd4);
  uVar15 = *(uint *)(iVar13 + 0xdc);
  iVar3 = *(int *)(iVar13 + 0xcc);
  uVar11 = uVar9 + 4;
  if (uVar15 <= uVar9 + 4) {
    uVar11 = uVar15;
  }
  uVar10 = *(uint *)(iVar3 + (uVar9 >> 3));
  *(uint *)(iVar13 + 0xd4) = uVar11;
  uVar7 = *(uint *)(iVar3 + (uVar11 >> 3));
  uVar5 = uVar11 + 2;
  if (uVar15 <= uVar11 + 2) {
    uVar5 = uVar15;
  }
  *(uint *)(iVar13 + 0xd4) = uVar5;
  if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18)
      << (uVar11 & 7)) >> 0x1e != 3) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"vps_reserved_three_2bits is not three\n");
    goto LAB_001c85c4;
  }
  uVar7 = *(uint *)(iVar3 + (uVar5 >> 3));
  uVar11 = uVar5 + 6;
  if (uVar15 <= uVar5 + 6) {
    uVar11 = uVar15;
  }
  *(uint *)(iVar13 + 0xd4) = uVar11;
  uVar18 = uVar11 + 3;
  if (uVar15 <= uVar11 + 3) {
    uVar18 = uVar15;
  }
  *(uint *)(puVar14 + 4) =
       (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18)
        << (uVar5 & 7)) >> 0x1a) + 1;
  uVar7 = *(uint *)(iVar3 + (uVar11 >> 3));
  *(uint *)(iVar13 + 0xd4) = uVar18;
  uVar16 = uVar18 & 7;
  uVar5 = uVar18;
  if ((int)uVar18 < (int)uVar15) {
    uVar5 = uVar18 + 1;
  }
  uVar21 = uVar18 >> 3;
  if ((int)uVar18 < (int)uVar15) {
    uVar21 = uVar5 >> 3;
  }
  iVar8 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar11 & 7)) >> 0x1d) + 1;
  *(int *)(puVar14 + 8) = iVar8;
  bVar1 = *(byte *)(iVar3 + (uVar18 >> 3));
  *(uint *)(iVar13 + 0xd4) = uVar5;
  uVar11 = (uint)bVar1 << uVar16;
  if ((int)uVar18 < (int)uVar15) {
    uVar16 = uVar5 & 7;
  }
  *puVar14 = (char)((uVar11 & 0xff) >> 7);
  uVar7 = *(uint *)(iVar3 + uVar21);
  uVar11 = uVar5 + 0x10;
  if (uVar15 <= uVar5 + 0x10) {
    uVar11 = uVar15;
  }
  *(uint *)(iVar13 + 0xd4) = uVar11;
  if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18)
      << uVar16) >> 0x10 != 0xffff) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"vps_reserved_ffff_16bits is not 0xffff\n");
    goto LAB_001c85c4;
  }
  if (iVar8 == 8) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"vps_max_sub_layers out of range: %d\n",8);
    goto LAB_001c85c4;
  }
  iVar3 = FUN_001c5680(param_1,puVar14 + 0xc);
  if (iVar3 < 0) goto LAB_001c85c4;
  uVar18 = *(uint *)(iVar13 + 0xd4);
  puVar6 = *(uint **)(iVar13 + 0xcc);
  uVar15 = *(uint *)(iVar13 + 0xdc);
  uVar7 = uVar18 & 7;
  uVar11 = uVar18 >> 3;
  bVar1 = *(byte *)((int)puVar6 + uVar11);
  uVar5 = uVar18;
  if ((int)uVar18 < (int)uVar15) {
    uVar5 = uVar18 + 1;
  }
  *(uint *)(iVar13 + 0xd4) = uVar5;
  if ((int)uVar18 < (int)uVar15) {
    uVar11 = uVar5 >> 3;
  }
  puVar17 = (uint *)((int)puVar6 + uVar11);
  uVar11 = uVar18;
  if ((int)uVar18 < (int)uVar15) {
    uVar11 = uVar5;
  }
  iVar3 = (uint)bVar1 << uVar7;
  if ((int)uVar18 < (int)uVar15) {
    uVar7 = uVar5 & 7;
  }
  iVar3 = -((iVar3 << 0x18) >> 0x1f);
  *(int *)(puVar14 + 0x15c) = iVar3;
  if (iVar3 == 0) {
    iVar3 = *(int *)(puVar14 + 8);
    iVar8 = iVar3 + -1;
  }
  else {
    iVar3 = *(int *)(puVar14 + 8);
    iVar8 = 0;
  }
  if (iVar8 < iVar3) {
    puVar17 = (uint *)(puVar14 + (iVar8 + 0x58) * 4);
    uVar11 = uVar5;
LAB_001c84ec:
    do {
      if (uVar11 + 0x10 <= uVar15) {
        uVar15 = uVar11 + 0x10;
      }
      uVar7 = *(uint *)((int)puVar6 + (uVar11 >> 3));
      iVar3 = *(int *)(iVar13 + 0xd4);
      uVar18 = *(uint *)((int)puVar6 + (uVar15 >> 3));
      uVar5 = *(uint *)(iVar13 + 0xdc);
      iVar12 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar11 & 7) & 0xffff0000 |
                       ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar15 & 7)) >> 0x10 | 1
                      );
      if (iVar12 < -iVar3) {
        uVar7 = 0;
        uVar15 = 0;
        puVar19 = puVar6;
      }
      else {
        iVar20 = uVar5 - iVar3;
        if (iVar12 < iVar20) {
          iVar20 = iVar12;
        }
        uVar15 = iVar3 + iVar20;
        uVar7 = uVar15 & 7;
        puVar19 = (uint *)((int)puVar6 + (uVar15 >> 3));
      }
      uVar18 = iVar12 + 1;
      *(uint *)(iVar13 + 0xd4) = uVar15;
      if (uVar18 < 0x1a) {
        uVar16 = *puVar19;
        uVar11 = uVar15 + uVar18;
        if (uVar5 <= uVar15 + uVar18) {
          uVar11 = uVar5;
        }
        *(uint *)(iVar13 + 0xd4) = uVar11;
        uVar15 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << uVar7) >> (0x20 - uVar18 & 0xff);
      }
      else {
        uVar21 = *puVar19;
        uVar16 = iVar12 - 0xf;
        uVar18 = uVar15 + 0x10;
        if (uVar5 <= uVar15 + 0x10) {
          uVar18 = uVar5;
        }
        *(uint *)(iVar13 + 0xd4) = uVar18;
        uVar15 = *(uint *)((int)puVar6 + (uVar18 >> 3));
        uVar11 = uVar18 + uVar16;
        if (uVar5 <= uVar18 + uVar16) {
          uVar11 = uVar5;
        }
        *(uint *)(iVar13 + 0xd4) = uVar11;
        uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                  uVar15 >> 0x18) << (uVar18 & 7)) >> (0x20 - uVar16 & 0xff) |
                 (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                   uVar21 >> 0x18) << uVar7) >> 0x10) << (uVar16 & 0xff);
      }
      *puVar17 = uVar15;
      uVar15 = *(uint *)(iVar13 + 0xd4);
      if (uVar15 + 0x10 <= uVar5) {
        uVar5 = uVar15 + 0x10;
      }
      uVar7 = *(uint *)((int)puVar6 + (uVar15 >> 3));
      uVar18 = *(uint *)((int)puVar6 + (uVar5 >> 3));
      uVar16 = *(uint *)(iVar13 + 0xdc);
      iVar3 = LZCOUNT((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18) << (uVar15 & 7) & 0xffff0000 |
                      ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                       | uVar18 >> 0x18) << (uVar5 & 7)) >> 0x10 | 1);
      if (iVar3 < (int)-uVar11) {
        uVar15 = 0;
        uVar11 = 0;
        *(undefined4 *)(iVar13 + 0xd4) = 0;
        puVar19 = puVar6;
        if (0x19 < iVar3 + 1U) goto LAB_001c8676;
LAB_001c840a:
        uVar5 = *puVar19;
        uVar11 = uVar11 + iVar3 + 1;
        if (uVar16 <= uVar11) {
          uVar11 = uVar16;
        }
        *(uint *)(iVar13 + 0xd4) = uVar11;
        uVar15 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << uVar15) >> (0x20U - (iVar3 + 1) & 0xff);
      }
      else {
        iVar12 = uVar16 - uVar11;
        if (iVar3 < iVar12) {
          iVar12 = iVar3;
        }
        uVar11 = iVar12 + uVar11;
        uVar15 = uVar11 & 7;
        *(uint *)(iVar13 + 0xd4) = uVar11;
        puVar19 = (uint *)((int)puVar6 + (uVar11 >> 3));
        if (iVar3 + 1U < 0x1a) goto LAB_001c840a;
LAB_001c8676:
        uVar18 = *puVar19;
        uVar7 = iVar3 - 0xf;
        uVar5 = uVar11 + 0x10;
        if (uVar16 <= uVar11 + 0x10) {
          uVar5 = uVar16;
        }
        *(uint *)(iVar13 + 0xd4) = uVar5;
        uVar21 = *(uint *)((int)puVar6 + (uVar5 >> 3));
        uVar11 = uVar5 + uVar7;
        if (uVar16 <= uVar5 + uVar7) {
          uVar11 = uVar16;
        }
        *(uint *)(iVar13 + 0xd4) = uVar11;
        uVar15 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                  uVar21 >> 0x18) << (uVar5 & 7)) >> (0x20 - uVar7 & 0xff) |
                 (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                   uVar18 >> 0x18) << uVar15) >> 0x10) << (uVar7 & 0xff);
      }
      puVar17[7] = uVar15 - 1;
      uVar7 = *(uint *)(iVar13 + 0xd4);
      uVar5 = uVar7 + 0x10;
      if (uVar16 <= uVar7 + 0x10) {
        uVar5 = uVar16;
      }
      uVar18 = *(uint *)((int)puVar6 + (uVar7 >> 3));
      uVar16 = *(uint *)((int)puVar6 + (uVar5 >> 3));
      uVar15 = *(uint *)(iVar13 + 0xdc);
      iVar3 = LZCOUNT((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                      | uVar18 >> 0x18) << (uVar7 & 7) & 0xffff0000 |
                      ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8
                       | uVar16 >> 0x18) << (uVar5 & 7)) >> 0x10 | 1);
      if (iVar3 < (int)-uVar11) {
        uVar5 = 0;
        uVar11 = 0;
        *(undefined4 *)(iVar13 + 0xd4) = 0;
        puVar19 = puVar6;
        if (0x19 < iVar3 + 1U) goto LAB_001c8606;
LAB_001c84a2:
        uVar7 = *puVar19;
        uVar11 = iVar3 + 1 + uVar11;
        if (uVar15 <= uVar11) {
          uVar11 = uVar15;
        }
        *(uint *)(iVar13 + 0xd4) = uVar11;
        uVar5 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << uVar5) >> (0x20U - (iVar3 + 1) & 0xff);
      }
      else {
        iVar12 = uVar15 - uVar11;
        if (iVar3 < iVar12) {
          iVar12 = iVar3;
        }
        uVar11 = uVar11 + iVar12;
        uVar5 = uVar11 & 7;
        *(uint *)(iVar13 + 0xd4) = uVar11;
        puVar19 = (uint *)((int)puVar6 + (uVar11 >> 3));
        if (iVar3 + 1U < 0x1a) goto LAB_001c84a2;
LAB_001c8606:
        uVar16 = *puVar19;
        uVar18 = iVar3 - 0xf;
        uVar7 = uVar11 + 0x10;
        if (uVar15 <= uVar11 + 0x10) {
          uVar7 = uVar15;
        }
        *(uint *)(iVar13 + 0xd4) = uVar7;
        uVar21 = *(uint *)((int)puVar6 + (uVar7 >> 3));
        uVar11 = uVar7 + uVar18;
        if (uVar15 <= uVar7 + uVar18) {
          uVar11 = uVar15;
        }
        *(uint *)(iVar13 + 0xd4) = uVar11;
        uVar5 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18) << (uVar7 & 7)) >> (0x20 - uVar18 & 0xff) |
                (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << uVar5) >> 0x10) << (uVar18 & 0xff);
      }
      puVar17[0xe] = uVar5 - 2;
      uVar5 = *puVar17 - 1;
      if (0xf < uVar5) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,
               "vps_max_dec_pic_buffering_minus1 out of range: %d\n",uVar5);
        goto LAB_001c85c4;
      }
      if (puVar17[7] <= uVar5) {
        iVar8 = iVar8 + 1;
        puVar17 = puVar17 + 1;
        if (*(int *)(puVar14 + 8) <= iVar8) break;
        goto LAB_001c84ec;
      }
      av_log(*(undefined4 *)(param_1 + 4),0x18,"vps_max_num_reorder_pics out of range: %d\n");
      if (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0) goto LAB_001c85c4;
      iVar8 = iVar8 + 1;
      uVar11 = *(uint *)(iVar13 + 0xd4);
      puVar6 = *(uint **)(iVar13 + 0xcc);
      uVar15 = *(uint *)(iVar13 + 0xdc);
      puVar17 = puVar17 + 1;
    } while (iVar8 < *(int *)(puVar14 + 8));
    puVar17 = (uint *)((int)puVar6 + (uVar11 >> 3));
    uVar7 = uVar11 & 7;
  }
  uVar18 = *puVar17;
  uVar5 = uVar11 + 6;
  if (uVar15 <= uVar11 + 6) {
    uVar5 = uVar15;
  }
  *(uint *)(iVar13 + 0xd4) = uVar5;
  uVar11 = uVar5 + 0x10;
  if (uVar15 <= uVar5 + 0x10) {
    uVar11 = uVar15;
  }
  *(uint *)(puVar14 + 0x1b4) =
       ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
        uVar18 >> 0x18) << uVar7) >> 0x1a;
  uVar18 = *(uint *)((int)puVar6 + (uVar5 >> 3));
  uVar16 = *(uint *)((int)puVar6 + (uVar11 >> 3));
  iVar8 = *(int *)(iVar13 + 0xd4);
  uVar7 = *(uint *)(iVar13 + 0xdc);
  iVar3 = LZCOUNT((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                  uVar18 >> 0x18) << (uVar5 & 7) & 0xffff0000 |
                  ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                   uVar16 >> 0x18) << (uVar11 & 7)) >> 0x10 | 1);
  if (iVar3 < -iVar8) {
    uVar5 = 0;
    uVar11 = 0;
    *(undefined4 *)(iVar13 + 0xd4) = 0;
    puVar17 = puVar6;
    if (0x19 < iVar3 + 1U) goto LAB_001c88ea;
LAB_001c8792:
    uVar18 = *puVar17;
    uVar11 = uVar11 + iVar3 + 1;
    if (uVar11 <= uVar7) {
      uVar7 = uVar11;
    }
    *(uint *)(iVar13 + 0xd4) = uVar7;
    uVar11 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
              uVar18 >> 0x18) << uVar5) >> (0x20U - (iVar3 + 1) & 0xff);
  }
  else {
    iVar12 = uVar7 - iVar8;
    if (iVar3 < iVar12) {
      iVar12 = iVar3;
    }
    uVar11 = iVar8 + iVar12;
    uVar5 = uVar11 & 7;
    *(uint *)(iVar13 + 0xd4) = uVar11;
    puVar17 = (uint *)((int)puVar6 + (uVar11 >> 3));
    if (iVar3 + 1U < 0x1a) goto LAB_001c8792;
LAB_001c88ea:
    uVar16 = *puVar17;
    uVar21 = iVar3 - 0xf;
    uVar18 = uVar11 + 0x10;
    if (uVar7 <= uVar11 + 0x10) {
      uVar18 = uVar7;
    }
    *(uint *)(iVar13 + 0xd4) = uVar18;
    uVar11 = *(uint *)((int)puVar6 + (uVar18 >> 3));
    if (uVar18 + uVar21 <= uVar7) {
      uVar7 = uVar18 + uVar21;
    }
    *(uint *)(iVar13 + 0xd4) = uVar7;
    uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << (uVar18 & 7)) >> (0x20 - uVar21 & 0xff) |
             (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
               uVar16 >> 0x18) << uVar5) >> 0x10) << (uVar21 & 0xff);
  }
  uVar7 = *(uint *)(puVar14 + 0x1b4);
  *(uint *)(puVar14 + 0x1b8) = uVar11;
  iVar3 = ((int)uVar11 >> 0x1f) + -1 + (uint)(uVar11 != 0);
  uVar5 = *(uint *)(iVar13 + 0xd4);
  local_38 = *(int *)(iVar13 + 0xd8);
  lVar2 = (ulonglong)(uVar11 - 1) * (ulonglong)(uVar7 + 1);
  uVar18 = local_38 - uVar5;
  local_4c = (int)((ulonglong)lVar2 >> 0x20);
  local_4c = local_4c +
             (uVar11 - 1) * (((int)uVar7 >> 0x1f) + (uint)(0xfffffffe < uVar7)) +
             uVar7 * iVar3 + iVar3;
  local_50 = (uint)lVar2;
  iVar3 = (int)uVar18 >> 0x1f;
  if ((int)((iVar3 - local_4c) - (uint)(uVar18 < local_50)) < 0 ==
      (SBORROW4(iVar3,local_4c) != SBORROW4(iVar3 - local_4c,(uint)(uVar18 < local_50)))) {
    uVar18 = *(uint *)(iVar13 + 0xdc);
    if (1 < (int)uVar11) {
      iVar3 = 1;
      do {
        if (-1 < (int)uVar7) {
          iVar8 = 0;
          do {
            uVar5 = uVar5 + 1;
            iVar8 = iVar8 + 1;
            if (uVar18 <= uVar5) {
              uVar5 = uVar18;
            }
            *(uint *)(iVar13 + 0xd4) = uVar5;
            uVar7 = *(uint *)(puVar14 + 0x1b4);
          } while (iVar8 <= (int)uVar7);
          uVar11 = *(uint *)(puVar14 + 0x1b8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar11);
    }
    uVar11 = uVar5 & 7;
    bVar1 = *(byte *)((int)puVar6 + (uVar5 >> 3));
    if ((int)uVar5 < (int)uVar15) {
      uVar5 = uVar5 + 1;
    }
    *(uint *)(iVar13 + 0xd4) = uVar5;
    iVar3 = -((int)(((uint)bVar1 << uVar11) << 0x18) >> 0x1f);
    puVar14[0x1bc] = (char)iVar3;
    if (iVar3 != 0) {
      uVar7 = *(uint *)((int)puVar6 + (uVar5 >> 3));
      uVar11 = uVar5 + 0x10;
      if (uVar15 <= uVar5 + 0x10) {
        uVar11 = uVar15;
      }
      *(uint *)(iVar13 + 0xd4) = uVar11;
      uVar21 = *(uint *)((int)puVar6 + (uVar11 >> 3));
      uVar16 = uVar11 + 0x10;
      if (uVar15 <= uVar11 + 0x10) {
        uVar16 = uVar15;
      }
      *(uint *)(iVar13 + 0xd4) = uVar16;
      uVar4 = uVar16 + 0x10;
      if (uVar15 <= uVar16 + 0x10) {
        uVar4 = uVar15;
      }
      *(uint *)(puVar14 + 0x1c0) =
           (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (uVar5 & 7) & 0xffff0000 |
           ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
            uVar21 >> 0x18) << (uVar11 & 7)) >> 0x10;
      uVar7 = *(uint *)((int)puVar6 + (uVar16 >> 3));
      *(uint *)(iVar13 + 0xd4) = uVar4;
      uVar5 = *(uint *)((int)puVar6 + (uVar4 >> 3));
      uVar11 = uVar4 + 0x10;
      if (uVar15 <= uVar4 + 0x10) {
        uVar11 = uVar15;
      }
      *(uint *)(iVar13 + 0xd4) = uVar11;
      *(uint *)(puVar14 + 0x1c4) =
           (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (uVar16 & 7) & 0xffff0000 |
           ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << (uVar4 & 7)) >> 0x10;
      bVar1 = *(byte *)((int)puVar6 + (uVar11 >> 3));
      uVar5 = uVar11 & 7;
      if ((int)uVar11 < (int)uVar15) {
        uVar11 = uVar11 + 1;
      }
      *(uint *)(iVar13 + 0xd4) = uVar11;
      iVar3 = -((int)(((uint)bVar1 << uVar5) << 0x18) >> 0x1f);
      puVar14[0x1c8] = (char)iVar3;
      if (iVar3 == 0) {
        uVar21 = *(uint *)(iVar13 + 0xd4);
      }
      else {
        uVar5 = *(uint *)((int)puVar6 + (uVar11 >> 3));
        uVar15 = uVar11 + 0x10;
        if (uVar18 <= uVar11 + 0x10) {
          uVar15 = uVar18;
        }
        uVar7 = *(uint *)((int)puVar6 + (uVar15 >> 3));
        iVar3 = *(int *)(iVar13 + 0xd4);
        iVar8 = LZCOUNT((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << (uVar11 & 7) & 0xffff0000 |
                        ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (uVar15 & 7)) >> 0x10 | 1);
        if (iVar8 < -iVar3) {
          uVar15 = 0;
          uVar11 = 0;
          puVar17 = puVar6;
        }
        else {
          iVar12 = uVar18 - iVar3;
          if (iVar8 < iVar12) {
            iVar12 = iVar8;
          }
          uVar11 = iVar3 + iVar12;
          uVar15 = uVar11 & 7;
          puVar17 = (uint *)((int)puVar6 + (uVar11 >> 3));
        }
        uVar5 = iVar8 + 1;
        *(uint *)(iVar13 + 0xd4) = uVar11;
        if (uVar5 < 0x1a) {
          uVar7 = *puVar17;
          uVar21 = uVar5 + uVar11;
          if (uVar18 <= uVar5 + uVar11) {
            uVar21 = uVar18;
          }
          *(uint *)(iVar13 + 0xd4) = uVar21;
          uVar11 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) << uVar15) >> (0x20 - uVar5 & 0xff);
        }
        else {
          uVar7 = *puVar17;
          uVar16 = iVar8 - 0xf;
          uVar5 = uVar11 + 0x10;
          if (uVar18 <= uVar11 + 0x10) {
            uVar5 = uVar18;
          }
          *(uint *)(iVar13 + 0xd4) = uVar5;
          uVar11 = *(uint *)((int)puVar6 + (uVar5 >> 3));
          uVar21 = uVar5 + uVar16;
          if (uVar18 <= uVar5 + uVar16) {
            uVar21 = uVar18;
          }
          *(uint *)(iVar13 + 0xd4) = uVar21;
          uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar5 & 7)) >> (0x20 - uVar16 & 0xff) |
                   (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18) << uVar15) >> 0x10) << (uVar16 & 0xff);
        }
        *(uint *)(puVar14 + 0x1cc) = uVar11;
      }
      uVar15 = *(uint *)((int)puVar6 + (uVar21 >> 3));
      uVar11 = uVar21 + 0x10;
      if (uVar18 <= uVar21 + 0x10) {
        uVar11 = uVar18;
      }
      uVar5 = *(uint *)((int)puVar6 + (uVar11 >> 3));
      iVar3 = LZCOUNT((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                      | uVar15 >> 0x18) << (uVar21 & 7) & 0xffff0000 |
                      ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                       uVar5 >> 0x18) << (uVar11 & 7)) >> 0x10 | 1);
      if (iVar3 < (int)-uVar21) {
        uVar11 = 0;
        uVar21 = 0;
        puVar17 = puVar6;
      }
      else {
        iVar8 = uVar18 - uVar21;
        if (iVar3 < iVar8) {
          iVar8 = iVar3;
        }
        uVar21 = uVar21 + iVar8;
        uVar11 = uVar21 & 7;
        puVar17 = (uint *)((int)puVar6 + (uVar21 >> 3));
      }
      uVar15 = iVar3 + 1;
      *(uint *)(iVar13 + 0xd4) = uVar21;
      if (uVar15 < 0x1a) {
        uVar7 = *puVar17;
        uVar5 = uVar21 + uVar15;
        if (uVar18 <= uVar21 + uVar15) {
          uVar5 = uVar18;
        }
        *(uint *)(iVar13 + 0xd4) = uVar5;
        uVar11 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << uVar11) >> (0x20 - uVar15 & 0xff);
      }
      else {
        uVar16 = *puVar17;
        uVar7 = iVar3 - 0xf;
        uVar15 = uVar21 + 0x10;
        if (uVar18 <= uVar21 + 0x10) {
          uVar15 = uVar18;
        }
        *(uint *)(iVar13 + 0xd4) = uVar15;
        uVar21 = *(uint *)((int)puVar6 + (uVar15 >> 3));
        uVar5 = uVar15 + uVar7;
        if (uVar18 <= uVar15 + uVar7) {
          uVar5 = uVar18;
        }
        *(uint *)(iVar13 + 0xd4) = uVar5;
        uVar11 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                  uVar21 >> 0x18) << (uVar15 & 7)) >> (0x20 - uVar7 & 0xff) |
                 (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                   uVar16 >> 0x18) << uVar11) >> 0x10) << (uVar7 & 0xff);
      }
      *(uint *)(puVar14 + 0x1d0) = uVar11 - 1;
      if (0 < (int)(uVar11 - 1)) {
        iVar3 = 0;
        while( true ) {
          uVar11 = *(uint *)((int)puVar6 + (uVar5 >> 3));
          if (uVar5 + 0x10 <= uVar18) {
            uVar18 = uVar5 + 0x10;
          }
          iVar8 = *(int *)(iVar13 + 0xd4);
          uVar7 = *(uint *)((int)puVar6 + (uVar18 >> 3));
          uVar15 = *(uint *)(iVar13 + 0xdc);
          iVar12 = LZCOUNT((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                            (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar5 & 7) &
                           0xffff0000 |
                           ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar18 & 7)) >> 0x10 |
                           1);
          if (iVar12 < -iVar8) {
            iVar8 = 0;
          }
          else if (iVar12 < (int)(uVar15 - iVar8)) {
            iVar8 = iVar8 + iVar12;
          }
          else {
            iVar8 = iVar8 + (uVar15 - iVar8);
          }
          if (iVar12 + 1U < 0x1a) {
            uVar11 = iVar12 + 1U + iVar8;
            if (uVar15 <= uVar11) {
              uVar11 = uVar15;
            }
            *(uint *)(iVar13 + 0xd4) = uVar11;
          }
          else {
            uVar11 = iVar8 + 0x10;
            if (uVar15 < uVar11) {
              uVar11 = uVar15;
            }
            uVar11 = iVar12 + -0xf + uVar11;
            if (uVar15 <= uVar11) {
              uVar11 = uVar15;
            }
            *(uint *)(iVar13 + 0xd4) = uVar11;
          }
          if (iVar3 == 0) {
            uVar11 = 1;
          }
          else {
            uVar5 = uVar11 & 7;
            bVar1 = *(byte *)((int)puVar6 + (uVar11 >> 3));
            if ((int)uVar11 < (int)uVar15) {
              uVar11 = uVar11 + 1;
            }
            *(uint *)(iVar13 + 0xd4) = uVar11;
            uVar11 = ((uint)bVar1 << uVar5 & 0xff) >> 7;
          }
          FUN_001c5d50(param_1,uVar11,*(undefined4 *)(puVar14 + 8));
          iVar3 = iVar3 + 1;
          if (*(int *)(puVar14 + 0x1d0) <= iVar3) break;
          puVar6 = *(uint **)(iVar13 + 0xcc);
          uVar5 = *(uint *)(iVar13 + 0xd4);
          uVar18 = *(uint *)(iVar13 + 0xdc);
        }
        uVar5 = *(uint *)(iVar13 + 0xd4);
        local_38 = *(int *)(iVar13 + 0xd8);
        uVar18 = *(uint *)(iVar13 + 0xdc);
      }
    }
    if ((int)uVar5 < (int)uVar18) {
      uVar5 = uVar5 + 1;
    }
    *(uint *)(iVar13 + 0xd4) = uVar5;
    if (-1 < (int)(local_38 - uVar5)) {
      uVar11 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << (uVar9 & 7)) >> 0x1c;
      av_buffer_unref(param_1 + (uVar11 + 0x2f) * 4);
      *(int *)(param_1 + uVar11 * 4 + 0xbc) = local_2c[0];
      return 0;
    }
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Overread VPS by %d bits\n",uVar5 - local_38);
  }
  else {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"too many layer_id_included_flags\n");
  }
LAB_001c85c4:
  av_buffer_unref(local_2c);
  return 0xbebbb1b7;
}
