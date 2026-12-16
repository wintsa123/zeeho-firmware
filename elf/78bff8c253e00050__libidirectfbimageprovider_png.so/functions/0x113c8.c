// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_get_progressive_ptr、png_get_IHDR、png_get_valid、png_get_PLTE、png_get_tRNS，操作全局量 LAB_000118b0、LAB_000118c2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000113c8
// 地址：0x113c8
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

void FUN_000113c8(undefined4 param_1)

{
  byte *pbVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  size_t sVar14;
  byte *pbVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint *puVar18;
  byte bVar19;
  uint uVar20;
  undefined1 **ppuVar21;
  uint uVar22;
  size_t sVar23;
  uint **ppuVar24;
  bool bVar25;
  uint *local_3d0;
  int local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  byte abStack_3b8 [4];
  uint *local_3b4;
  undefined1 **local_3b0;
  int local_3ac;
  byte **local_3a8;
  int local_3a4;
  undefined1 *local_3a0;
  uint local_39c;
  undefined1 *local_394;
  byte *local_390;
  uint local_38c;
  uint local_388;
  uint local_384 [22];
  undefined4 uStack_32c;
  undefined1 uStack_329;
  uint local_328 [64];
  undefined1 local_228 [256];
  undefined1 local_128 [260];

  local_384[1] = 0;
  local_384[2] = 0xff;
  local_384[3] = 0;
  local_384[4] = 0x55;
  local_384[5] = 0xaa;
  local_384[6] = 0xff;
  local_384[7] = 0;
  local_384[8] = 0x11;
  local_384[9] = 0x22;
  local_384[10] = 0x33;
  local_384[0xb] = 0x44;
  local_384[0xc] = 0x55;
  local_384[0xd] = 0x66;
  local_384[0xe] = 0x77;
  local_384[0xf] = 0x88;
  local_384[0x10] = 0x99;
  local_384[0x11] = 0xaa;
  local_384[0x12] = 0xbb;
  local_384[0x13] = 0xcc;
  local_384[0x14] = 0xdd;
  local_384[0x15] = 0xee;
  uStack_32c = 0xff;
  iVar6 = png_get_progressive_ptr(param_1);
  if (*(int *)(iVar6 + 0x1c) < 0) {
    return;
  }
  local_3cc = iVar6 + 0x38;
  local_3d0 = (uint *)(iVar6 + 0x34);
  *(undefined4 *)(iVar6 + 0x1c) = 1;
  local_3c4 = 0;
  local_3c0 = 0;
  local_3c8 = 0;
  iVar7 = png_get_IHDR(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),iVar6 + 0x2c,
                       iVar6 + 0x30);
  if (*(int *)(iVar6 + 0x30) == 0) {
    return;
  }
  uVar20 = (uint)(iVar7 != 1);
  if (*(int *)(iVar6 + 0x2c) == 0) {
    uVar20 = 1;
  }
  if (uVar20 != 0) {
    return;
  }
  iVar7 = png_get_valid(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),0x10);
  ppuVar24 = &local_3d0;
  if (iVar7 != 0) {
    uVar12 = *(uint *)(iVar6 + 0x38);
    *(undefined1 *)(iVar6 + 0x40) = 1;
    if (uVar12 == 3) {
      ppuVar21 = &local_394;
      puVar13 = local_384;
      local_388 = uVar20;
      local_384[0] = uVar20;
      iVar7 = png_get_PLTE(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),ppuVar21,
                           &local_388);
      ppuVar24 = &local_3d0;
      if (iVar7 != 0) {
        local_3a8 = &local_390;
        local_3d0 = &local_38c;
        iVar7 = png_get_tRNS(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),local_3a8,
                             puVar13);
        ppuVar24 = &local_3d0;
        if (iVar7 != 0) {
          local_39c = local_388;
          uVar20 = local_388;
          if (0xff < (int)local_388) {
            uVar20 = 0x100;
          }
          if ((int)local_388 < 1) {
            uVar12 = 0xff000000;
            local_3a0 = (undefined1 *)&local_3d0;
          }
          else {
            iVar7 = 0;
            puVar17 = &uStack_329;
            do {
              iVar7 = iVar7 + 1;
              puVar17[1] = *local_394;
              puVar17[0x101] = local_394[1];
              puVar17[0x201] = local_394[2];
              puVar17 = puVar17 + 1;
              local_394 = local_394 + 3;
            } while (iVar7 < (int)uVar20);
            local_3a4 = uVar20 - 1;
            puVar18 = local_328;
            pbVar15 = abStack_3b8 + -(uVar20 + 7 & 0xfffffff8);
            uVar12 = 0xff000000;
            uVar22 = 0x10;
            local_3b4 = puVar13;
            local_3b0 = ppuVar21;
            local_3ac = iVar6;
            local_3a0 = (undefined1 *)&local_3d0;
            do {
              (*direct_memcpy)(pbVar15,puVar18,uVar20);
              qsort(pbVar15,uVar20,1,FUN_000110f4 + 1);
              sVar23 = 0;
              if (local_39c == 1) {
                uVar11 = 0;
              }
              else {
                uVar11 = 0;
                sVar14 = 1;
                pbVar9 = pbVar15;
                do {
                  pbVar1 = pbVar9 + 1;
                  bVar19 = *pbVar9;
                  pbVar9 = pbVar9 + 1;
                  if ((int)uVar11 < (int)((uint)*pbVar1 - (uint)bVar19)) {
                    uVar11 = (uint)*pbVar1 - (uint)bVar19;
                    sVar23 = sVar14;
                  }
                  sVar14 = sVar14 + 1;
                } while ((int)sVar14 < (int)uVar20);
              }
              uVar16 = (uint)*pbVar15;
              if ((int)uVar11 < (int)uVar16) {
                uVar11 = uVar16;
                if ((int)uVar16 < (int)(0xff - (uint)pbVar15[local_3a4])) goto LAB_000118b0;
LAB_000118c2:
                *pbVar15 = 0;
                uVar11 = 0;
              }
              else {
                if ((int)uVar11 < (int)(0xff - (uint)pbVar15[local_3a4])) {
LAB_000118b0:
                  sVar23 = uVar20 + 1;
                }
                if ((int)sVar23 < (int)uVar20) {
                  uVar16 = (uint)pbVar15[sVar23] - (int)uVar11 / 2;
                  uVar11 = uVar16 & 0xff;
                  *pbVar15 = (byte)uVar16;
                }
                else {
                  if (uVar20 == sVar23) goto LAB_000118c2;
                  uVar11 = 0xff;
                  *pbVar15 = 0xff;
                }
              }
              bVar25 = uVar22 != 0;
              uVar12 = uVar12 | uVar11 << (uVar22 & 0xff);
              puVar18 = (uint *)((int)puVar18 + uVar20);
              uVar22 = uVar22 - 8;
            } while (bVar25);
            iVar6 = local_3ac;
            puVar13 = local_3b4;
            ppuVar21 = local_3b0;
          }
          uVar20 = *puVar13;
          if (0 < (int)uVar20) {
            pbVar9 = *local_3a8;
            puVar17 = *ppuVar21;
            pbVar15 = pbVar9 + -1;
            do {
              pbVar15 = pbVar15 + 1;
              if (*pbVar15 == 0) {
                *puVar17 = (char)(uVar12 >> 0x10);
                puVar17[1] = (char)(uVar12 >> 8);
                puVar17[2] = (char)uVar12;
              }
              puVar17 = puVar17 + 3;
            } while (pbVar9 + (uVar20 - 1) != pbVar15);
          }
          *(uint *)(iVar6 + 0x3c) = uVar12;
          ppuVar24 = (uint **)local_3a0;
        }
      }
    }
    else {
      local_3d0 = local_384;
      if (uVar12 == 0) {
        local_328[0] = uVar12;
        iVar7 = png_get_tRNS(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),&local_388)
        ;
        ppuVar24 = &local_3d0;
        if (iVar7 != 0) {
          switch(*(undefined4 *)(iVar6 + 0x34)) {
          case 1:
            uVar20 = local_384[*(ushort *)(local_384[0] + 8) + 1];
            *(uint *)(iVar6 + 0x3c) = uVar20 << 8 | uVar20 << 0x10 | uVar20;
            ppuVar24 = &local_3d0;
            break;
          case 2:
            uVar20 = local_384[*(ushort *)(local_384[0] + 8) + 3];
            *(uint *)(iVar6 + 0x3c) = uVar20 << 8 | uVar20 << 0x10 | uVar20;
            ppuVar24 = &local_3d0;
            break;
          default:
            uVar2 = *(ushort *)(local_384[0] + 8);
            *(uint *)(iVar6 + 0x3c) =
                 uVar2 & 0xffffff00 | (uint)(uVar2 >> 8) | (uVar2 & 0xff00) << 8;
            ppuVar24 = &local_3d0;
            break;
          case 4:
            uVar20 = local_384[*(ushort *)(local_384[0] + 8) + 7];
            *(uint *)(iVar6 + 0x3c) = uVar20 << 8 | uVar20 << 0x10 | uVar20;
            ppuVar24 = &local_3d0;
            break;
          case 8:
            uVar2 = *(ushort *)(local_384[0] + 8);
            *(uint *)(iVar6 + 0x3c) =
                 (uVar2 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | (uint)(byte)uVar2;
            ppuVar24 = &local_3d0;
          }
        }
      }
      else {
        local_328[0] = uVar20;
        iVar7 = png_get_tRNS(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),&local_388)
        ;
        ppuVar24 = &local_3d0;
        if (iVar7 != 0) {
          switch(*(undefined4 *)(iVar6 + 0x34)) {
          case 1:
            *(uint *)(iVar6 + 0x3c) =
                 local_384[*(ushort *)(local_384[0] + 4) + 1] << 8 |
                 local_384[*(ushort *)(local_384[0] + 2) + 1] << 0x10 |
                 local_384[*(ushort *)(local_384[0] + 6) + 1];
            ppuVar24 = &local_3d0;
            break;
          case 2:
            *(uint *)(iVar6 + 0x3c) =
                 local_384[*(ushort *)(local_384[0] + 4) + 3] << 8 |
                 local_384[*(ushort *)(local_384[0] + 2) + 3] << 0x10 |
                 local_384[*(ushort *)(local_384[0] + 6) + 3];
            ppuVar24 = &local_3d0;
            break;
          default:
            *(uint *)(iVar6 + 0x3c) =
                 *(ushort *)(local_384[0] + 4) & 0xffffff00 |
                 (uint)(*(ushort *)(local_384[0] + 6) >> 8) |
                 (*(ushort *)(local_384[0] + 2) & 0xff00) << 8;
            ppuVar24 = &local_3d0;
            break;
          case 4:
            *(uint *)(iVar6 + 0x3c) =
                 local_384[*(ushort *)(local_384[0] + 4) + 7] << 8 |
                 local_384[*(ushort *)(local_384[0] + 2) + 7] << 0x10 |
                 local_384[*(ushort *)(local_384[0] + 6) + 7];
            ppuVar24 = &local_3d0;
            break;
          case 8:
            *(uint *)(iVar6 + 0x3c) =
                 (*(ushort *)(local_384[0] + 2) & 0xff) << 0x10 |
                 (uint)(ushort)(*(short *)(local_384[0] + 4) << 8) |
                 (uint)*(byte *)(local_384[0] + 6);
            ppuVar24 = &local_3d0;
          }
        }
      }
    }
  }
  iVar7 = *(int *)(iVar6 + 0x38);
  if (iVar7 == 3) {
    local_384[0] = 0;
    local_328[0] = 0;
    png_get_PLTE(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),&local_390,local_384);
    uVar10 = *(undefined4 *)(iVar6 + 0x28);
    uVar8 = *(undefined4 *)(iVar6 + 0x24);
    *ppuVar24 = &local_388;
    png_get_tRNS(uVar8,uVar10,&local_38c,local_328);
    uVar20 = local_384[0];
    if (0xff < (int)local_384[0]) {
      uVar20 = 0x100;
    }
    if (0 < (int)local_384[0]) {
      puVar13 = (uint *)(iVar6 + 0x48);
      iVar7 = 0;
      do {
        bVar19 = 0xff;
        if (iVar7 < (int)local_328[0]) {
          bVar19 = *(byte *)(local_38c + iVar7);
        }
        iVar7 = iVar7 + 1;
        *(byte *)(puVar13 + 0x101) = bVar19;
        bVar3 = *local_390;
        *(byte *)((int)puVar13 + 0x405) = bVar3;
        bVar4 = local_390[1];
        *(byte *)((int)puVar13 + 0x406) = bVar4;
        bVar5 = local_390[2];
        *(byte *)((int)puVar13 + 0x407) = bVar5;
        puVar13 = puVar13 + 1;
        *puVar13 = (uint)bVar3 << 0x10 | (uint)bVar19 << 0x18 | (uint)bVar5 | (uint)bVar4 << 8;
        local_390 = local_390 + 3;
      } while (iVar7 < (int)uVar20);
    }
    *(uint *)(iVar6 + 0x48) = *(int *)(iVar6 + 0x2c) + 7U & 0xfffffff8;
    goto LAB_00011504;
  }
  if (iVar7 == 4) {
LAB_00011594:
    png_set_gray_to_rgb(*(undefined4 *)(iVar6 + 0x24));
  }
  else if (iVar7 == 0) {
    if (*(int *)(iVar6 + 0x34) < 0x10) {
      *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar6 + 0x2c);
      goto LAB_00011504;
    }
    goto LAB_00011594;
  }
  *(int *)(iVar6 + 0x48) = *(int *)(iVar6 + 0x2c) << 2;
  if (*(char *)(iVar6 + 0x40) == '\0') {
    png_set_strip_16(*(undefined4 *)(iVar6 + 0x24));
  }
  if (-1 < *(int *)(iVar6 + 0x38) << 0x1d) {
    png_set_filler(*(undefined4 *)(iVar6 + 0x24),0xff,1);
  }
  png_set_bgr(*(undefined4 *)(iVar6 + 0x24));
LAB_00011504:
  png_set_interlace_handling(*(undefined4 *)(iVar6 + 0x24));
  png_read_update_info(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28));
  return;
}
