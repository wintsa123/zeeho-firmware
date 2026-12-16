// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、direct_messages_error、direct_messages_once、dfb_palette_equal、dfb_pixelformat_name，使用字符串 "DirectFB/Genefx: Couldn\'t allocate state str…"，并访问全局量 LAB_0008f062，按多分支选择处理路径。
// 名称：FUN_0008ed74
// 地址：0x8ed74
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0008ed74(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  byte bVar22;
  undefined *puVar23;
  byte bVar24;
  undefined2 uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  bool bVar29;
  uint local_5c;
  uint local_58;
  ushort local_54;
  int *local_50;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;

  iVar18 = *(int *)(param_1 + 0x68);
  piVar21 = *(int **)(param_1 + 0x114);
  uVar26 = 0;
  uVar25 = 0;
  bVar1 = *(byte *)(param_1 + 0x4c);
  uVar19 = (uint)bVar1;
  local_3c = 0;
  local_3c._0_2_ = 0;
  local_38 = 0;
  local_38._0_2_ = 0;
  local_58 = (uint)*(byte *)(param_1 + 0x4e);
  local_34 = 0;
  local_34._0_2_ = 0;
  iVar27 = *(int *)(param_1 + 100);
  local_5c = (uint)*(byte *)(param_1 + 0x4f);
  uVar28 = (uint)*(byte *)(param_1 + 0x4d);
  if (piVar21 == (int *)0x0) {
    piVar21 = (int *)direct_calloc(1,0x180);
    if (piVar21 == (int *)0x0) {
      if ((*direct_config & 8) == 0) {
        direct_messages_error("DirectFB/Genefx: Couldn\'t allocate state struct!\n");
        return 0;
      }
      return 0;
    }
    *(int **)(param_1 + 0x114) = piVar21;
  }
  uVar20 = *(uint *)(iVar27 + 0xd8);
  iVar13 = *(int *)(iVar27 + 0xd4);
  iVar7 = *(int *)(param_1 + 0xd8);
  uVar11 = uVar20 & 0x7f;
  iVar12 = *(int *)(param_1 + 0xe4);
  piVar21[0x2d] = *(int *)(iVar27 + 0xe0);
  piVar21[0x2b] = (uVar20 & 0x7fffff) >> 0x14;
  piVar21[0x30] = uVar20;
  piVar21[0x31] = iVar13;
  piVar21[0x23] = iVar7;
  piVar21[0x29] = iVar12;
  if (0x8100614 < (int)uVar20) {
    if (uVar20 == 0x10100824) {
      iVar7 = iVar7 + iVar12 * iVar13;
      piVar21[0x25] = iVar7;
      piVar21[0x24] = iVar7 + (iVar12 * iVar13) / 2;
      piVar21[0x33] = iVar12 * (iVar13 / 2);
    }
    else {
      if (uVar20 != 0x20100c1f) {
        if (uVar20 == 0x10100810) goto switchD_0008ee1e_caseD_810060f;
        goto switchD_0008ee1e_caseD_810060b;
      }
      iVar7 = iVar7 + iVar12 * iVar13;
      piVar21[0x24] = iVar7;
      piVar21[0x25] = iVar12 * iVar13 + iVar7;
      piVar21[0x33] = iVar12 * (iVar13 / 2);
    }
    goto joined_r0x0008ff7c;
  }
  if ((int)uVar20 < 0x8100609) {
switchD_0008ee1e_caseD_810060b:
    piVar21[0x33] = iVar12 * (iVar13 / 2);
joined_r0x0008f05e:
    if ((param_2 & 0xffff0000) != 0) goto LAB_0008f062;
LAB_0008ee7c:
    local_40 = param_2 & 0xffff0000;
  }
  else {
    switch(uVar20) {
    case 0x8100609:
      iVar7 = iVar12 * iVar13 + iVar7;
      iVar12 = iVar12 * (iVar13 / 2);
      piVar21[0x24] = iVar7;
      piVar21[0x33] = iVar12;
      piVar21[0x25] = iVar7 + iVar12 / 2;
      goto joined_r0x0008f05e;
    case 0x810060a:
      iVar7 = iVar12 * iVar13 + iVar7;
      iVar12 = iVar12 * (iVar13 / 2);
      piVar21[0x25] = iVar7;
      piVar21[0x33] = iVar12;
      piVar21[0x24] = iVar7 + iVar12 / 2;
      break;
    default:
      goto switchD_0008ee1e_caseD_810060b;
    case 0x810060f:
    case 0x8100614:
switchD_0008ee1e_caseD_810060f:
      piVar21[0x24] = iVar12 * iVar13 + iVar7;
      piVar21[0x33] = iVar12 * (iVar13 / 2);
    }
joined_r0x0008ff7c:
    if ((param_2 & 0xffff0000) == 0) goto LAB_0008ee7c;
LAB_0008f062:
    iVar12 = *(int *)(param_1 + 0x100);
    uVar15 = *(uint *)(iVar18 + 0xd8);
    iVar7 = *(int *)(iVar18 + 0xd4);
    local_40 = uVar15 & 0x7f;
    iVar13 = *(int *)(param_1 + 0x10c);
    piVar21[0x2e] = *(int *)(iVar18 + 0xe0);
    piVar21[0x32] = iVar7;
    piVar21[0x2f] = uVar15;
    piVar21[0x2c] = (uVar15 & 0x7fffff) >> 0x14;
    piVar21[0x26] = iVar12;
    piVar21[0x2a] = iVar13;
    if (0x8100614 < (int)uVar15) {
      if (uVar15 == 0x10100824) {
        iVar12 = iVar12 + iVar13 * iVar7;
        piVar21[0x28] = iVar12;
        iVar16 = iVar13 * (iVar7 / 2);
        piVar21[0x27] = iVar12 + (iVar13 * iVar7) / 2;
      }
      else {
        if (uVar15 != 0x20100c1f) {
          if (uVar15 == 0x10100810) goto switchD_0008f0d0_caseD_810060f;
          goto switchD_0008f0d0_caseD_810060b;
        }
        iVar16 = iVar13 * (iVar7 / 2);
        iVar12 = iVar12 + iVar13 * iVar7;
        piVar21[0x27] = iVar12;
        piVar21[0x28] = iVar13 * iVar7 + iVar12;
      }
      goto LAB_0008f5fe;
    }
    if ((int)uVar15 < 0x8100609) {
switchD_0008f0d0_caseD_810060b:
      iVar16 = iVar13 * (iVar7 / 2);
    }
    else {
      switch(uVar15) {
      case 0x8100609:
        iVar12 = iVar13 * iVar7 + iVar12;
        iVar16 = iVar13 * (iVar7 / 2);
        piVar21[0x27] = iVar12;
        piVar21[0x28] = iVar12 + iVar16 / 2;
        break;
      case 0x810060a:
        iVar12 = iVar13 * iVar7 + iVar12;
        iVar16 = iVar13 * (iVar7 / 2);
        piVar21[0x28] = iVar12;
        piVar21[0x27] = iVar12 + iVar16 / 2;
        break;
      default:
        goto switchD_0008f0d0_caseD_810060b;
      case 0x810060f:
      case 0x8100614:
switchD_0008f0d0_caseD_810060f:
        iVar16 = iVar13 * (iVar7 / 2);
        piVar21[0x27] = iVar13 * iVar7 + iVar12;
      }
    }
LAB_0008f5fe:
    piVar21[0x34] = iVar16;
  }
  if (((param_2 & 0xffff) != 0) && (*(int *)(param_1 + 0x34) << 0x1d < 0)) {
    uVar28 = (uVar19 * uVar28 + uVar28 & 0xffff) >> 8;
    local_58 = (uVar19 * local_58 + local_58 & 0xffff) >> 8;
    local_5c = (uVar19 * local_5c + local_5c & 0xffff) >> 8;
  }
  *(char *)((int)piVar21 + 0xd5) = (char)uVar28;
  *(byte *)(piVar21 + 0x35) = bVar1;
  *(char *)((int)piVar21 + 0xd6) = (char)local_58;
  *(char *)((int)piVar21 + 0xd7) = (char)local_5c;
  sVar3 = (short)uVar28;
  if (uVar20 == 0x300c22) {
    iVar27 = (short)local_5c * 0x70 + uVar28 * -0x26 + local_58 * -0x4a + 0x8080;
    iVar7 = local_5c * -0x12 + sVar3 * 0x70 + local_58 * -0x5e + 0x8080;
    uVar15 = (short)local_5c * 0x19 + sVar3 * 0x42 + local_58 * 0x81 + 0x1080;
    *(char *)((int)piVar21 + 0xfd) = (char)((uint)iVar27 >> 8);
    *(char *)((int)piVar21 + 0xfe) = (char)((uint)iVar7 >> 8);
    *(char *)(piVar21 + 0x3f) = (char)(uVar15 >> 8);
    piVar21[0x3c] = uVar15 & 0xffffff00 | iVar27 >> 8 | (iVar7 >> 8) << 0x10;
  }
  else if ((int)uVar20 < 0x300c23) {
    if (uVar20 == 0x200808) {
      iVar27 = (short)local_5c * 0x70 + uVar28 * -0x26 + local_58 * -0x4a + 0x8080;
      uVar15 = (short)local_5c * 0x19 + sVar3 * 0x42 + local_58 * 0x81 + 0x1080;
      iVar7 = local_5c * -0x12 + sVar3 * 0x70 + local_58 * -0x5e + 0x8080;
      *(char *)((int)piVar21 + 0xfd) = (char)((uint)iVar27 >> 8);
      *(char *)(piVar21 + 0x3f) = (char)(uVar15 >> 8);
      *(char *)((int)piVar21 + 0xfe) = (char)((uint)iVar7 >> 8);
      piVar21[0x3c] =
           uVar15 & 0xffffff00 | iVar27 >> 8 | ((int)uVar15 >> 8) << 0x18 | (iVar7 >> 8) << 0x10;
    }
    else if ((int)uVar20 < 0x200809) {
      if (uVar20 == 0x20079c) {
        piVar21[0x3c] = (uVar28 & 0xf8) << 7 | (local_58 & 0xf8) << 2 | local_5c >> 3;
      }
      else if ((int)uVar20 < 0x20079d) {
        if (uVar20 == 0x118005) {
          piVar21[0x3c] = uVar19;
        }
        else if ((int)uVar20 < 0x118006) {
          if (uVar20 == 0x80418c0d) {
            piVar21[0x3c] = local_5c | ~uVar19 << 0x18 | uVar28 << 0x10 | local_58 << 8;
          }
          else {
            if (uVar20 != 0x100407) goto LAB_0008f548;
            piVar21[0x3c] = uVar28 & 0xffffffe0 | local_5c >> 6 | (int)local_58 >> 3 & 0x1cU;
          }
        }
        else {
          if (uVar20 != 0x20061b) goto LAB_0008f548;
          piVar21[0x3c] = local_58 & 0xfffffff0 | local_5c >> 4 | (uVar28 & 0xf0) << 4;
        }
      }
      else if (uVar20 == 0x200801) {
        piVar21[0x3c] = (uVar28 & 0xf8) << 8 | (local_58 & 0xfc) << 3 | local_5c >> 3;
      }
      else if (uVar20 == 0x200806) {
        iVar7 = (short)local_5c * 0x19 + sVar3 * 0x42 + local_58 * 0x81 + 0x1080;
        iVar27 = local_5c * -0x12 + sVar3 * 0x70 + local_58 * -0x5e + 0x8080;
        uVar15 = iVar7 >> 8;
        *(char *)(piVar21 + 0x3f) = (char)((uint)iVar7 >> 8);
        uVar14 = (short)local_5c * 0x70 + uVar28 * -0x26 + local_58 * -0x4a + 0x8080;
        *(char *)((int)piVar21 + 0xfe) = (char)((uint)iVar27 >> 8);
        *(char *)((int)piVar21 + 0xfd) = (char)(uVar14 >> 8);
        piVar21[0x3c] = uVar14 & 0xffffff00 | uVar15 | (iVar27 >> 8) << 0x18 | uVar15 << 0x10;
      }
      else {
        if (uVar20 != 0x20079d) goto LAB_0008f548;
        piVar21[0x3c] = (local_5c & 0xf8) << 7 | (local_58 & 0xf8) << 2 | uVar28 >> 3;
      }
    }
    else if (uVar20 == 0x214612) {
      piVar21[0x3c] =
           (uVar19 & 0xf0) << 8 | local_58 & 0xfffffff0 | local_5c >> 4 | (uVar28 & 0xf0) << 4;
    }
    else if ((int)uVar20 < 0x214613) {
      if (uVar20 == 0x21179e) {
        piVar21[0x3c] =
             (uVar28 & 0xf8) << 8 | (local_58 & 0xf8) << 3 | (uint)(bVar1 >> 7) |
             (int)local_5c >> 2 & 0x3eU;
      }
      else if (uVar20 == 0x212711) {
        piVar21[0x3c] =
             (uVar19 & 0xc0) << 8 | local_5c >> 4 | (uVar28 & 0xf8) << 6 | (local_58 & 0xf8) << 1;
      }
      else {
        if (uVar20 != 0x211780) goto LAB_0008f548;
        piVar21[0x3c] =
             (uVar19 & 0x80) << 8 | local_5c >> 3 | (uVar28 & 0xf8) << 7 | (local_58 & 0xf8) << 2;
      }
    }
    else if (uVar20 == 0x300919) {
      piVar21[0x3c] = (uVar28 & 0xfc) << 10 | (local_58 & 0xfc) << 4 | local_5c >> 2;
    }
    else if (uVar20 == 0x300c02) {
LAB_0008f1c8:
      piVar21[0x3c] = local_58 << 8 | uVar28 << 0x10 | local_5c | 0xff000000;
    }
    else {
      if (uVar20 != 0x214613) goto LAB_0008f548;
      piVar21[0x3c] =
           local_5c & 0xfffffff0 | (uint)(bVar1 >> 4) |
           (uVar28 & 0xf0) << 8 | (local_58 & 0xf0) << 4;
    }
  }
  else if (uVar20 == 0x418c25) {
    piVar21[0x3c] = uVar28 | uVar19 << 0x18 | local_5c << 0x10 | local_58 << 8;
  }
  else if ((int)uVar20 < 0x418c26) {
    if (uVar20 == 0x417c26) {
      piVar21[0x3c] = uVar19 & 0xfffffffe | local_58 << 0x10 | uVar28 << 0x18 | local_5c << 8;
    }
    else if ((int)uVar20 < 0x417c27) {
      if (uVar20 == 0x318820) {
        piVar21[0x3c] =
             local_5c >> 3 | uVar19 << 0x10 | (uVar28 & 0xf8) << 8 | (local_58 & 0xfc) << 3;
      }
      else {
        if (0x318820 < (int)uVar20) {
          if (uVar20 != 0x400c03) goto LAB_0008f548;
          goto LAB_0008f1c8;
        }
        if (uVar20 == 0x311917) {
          uVar15 = (uVar19 & 0x80) << 0xb;
        }
        else {
          if (uVar20 != 0x316918) goto LAB_0008f548;
          uVar15 = (uVar19 & 0xfc) << 0x10;
        }
        piVar21[0x3c] = uVar15 | local_5c >> 2 | (uVar28 & 0xfc) << 10 | (local_58 & 0xfc) << 4;
      }
    }
    else if (uVar20 == 0x418c15) {
      iVar27 = local_5c * -0x12 + sVar3 * 0x70 + local_58 * -0x5e + 0x8080;
      iVar7 = (short)local_5c * 0x19 + sVar3 * 0x42 + local_58 * 0x81 + 0x1080;
      uVar15 = (short)local_5c * 0x70 + uVar28 * -0x26 + local_58 * -0x4a + 0x8080;
      *(char *)((int)piVar21 + 0xfe) = (char)((uint)iVar27 >> 8);
      *(char *)(piVar21 + 0x3f) = (char)((uint)iVar7 >> 8);
      *(char *)((int)piVar21 + 0xfd) = (char)(uVar15 >> 8);
      piVar21[0x3c] = uVar15 & 0xffffff00 | iVar27 >> 8 | uVar19 << 0x18 | (iVar7 >> 8) << 0x10;
    }
    else if (uVar20 == 0x418c21) {
      iVar27 = (short)local_5c * 0x70 + uVar28 * -0x26 + local_58 * -0x4a + 0x8080;
      iVar7 = local_5c * -0x12 + sVar3 * 0x70 + local_58 * -0x5e + 0x8080;
      *(char *)((int)piVar21 + 0xfd) = (char)((uint)iVar27 >> 8);
      uVar15 = (short)local_5c * 0x19 + sVar3 * 0x42 + local_58 * 0x81 + 0x1080;
      *(char *)((int)piVar21 + 0xfe) = (char)((uint)iVar7 >> 8);
      *(char *)(piVar21 + 0x3f) = (char)(uVar15 >> 8);
      piVar21[0x3c] = uVar15 & 0xffffff00 | iVar27 >> 8 | uVar19 << 0x18 | (iVar7 >> 8) << 0x10;
    }
    else {
      if (uVar20 != 0x418c04) goto LAB_0008f548;
      piVar21[0x3c] = local_5c | uVar19 << 0x18 | uVar28 << 0x10 | local_58 << 8;
    }
  }
  else if (uVar20 == 0x8100614) {
    *(char *)((int)piVar21 + 0xfe) =
         (char)((short)local_5c * 0x70 + uVar28 * -0x26 + local_58 * -0x4a + 0x8080 >> 8);
    iVar27 = (short)local_5c * 0x19 + sVar3 * 0x42 + local_58 * 0x81 + 0x1080;
    *(char *)((int)piVar21 + 0xfd) =
         (char)(local_5c * -0x12 + sVar3 * 0x70 + local_58 * -0x5e + 0x8080 >> 8);
    *(char *)(piVar21 + 0x3f) = (char)((uint)iVar27 >> 8);
    piVar21[0x3c] = iVar27 >> 8;
  }
  else if ((int)uVar20 < 0x8100615) {
    if (uVar20 == 0x383100e) {
      piVar21[0x3c] = (uint)(bVar1 >> 7);
    }
    else if ((int)uVar20 < 0x383100f) {
      if (uVar20 != 0x894016) goto LAB_0008f548;
      piVar21[0x3c] = (uint)(bVar1 >> 4);
    }
    else {
      if (uVar20 != 0x3831023) {
        if ((int)uVar20 < 0x3831023) goto LAB_0008f548;
        if ((int)uVar20 < 0x810060b) {
          if ((int)uVar20 < 0x8100609) goto LAB_0008f548;
        }
        else if (uVar20 != 0x810060f) goto LAB_0008f548;
        goto LAB_0008f4d2;
      }
      piVar21[0x3c] = uVar19 & 1;
    }
  }
  else if (uVar20 == 0x4011420c) {
    iVar7 = *(int *)(param_1 + 0x50);
    piVar21[0x48] = *(int *)(iVar27 + 0x1e8);
    piVar21[0x3c] = iVar7 + (uVar19 & 0xf0);
  }
  else if ((int)uVar20 < 0x4011420d) {
    if (uVar20 != 0x20100c1f) {
      if (0x20100c1f < (int)uVar20) {
        if (uVar20 != 0x4011040b) {
LAB_0008f548:
          if ((*direct_config & 0x20) != 0) {
            return 0;
          }
          if (DAT_000c0b4e == '\0') {
            return 0;
          }
          direct_messages_once("gAcquireSetup","generic.c",0x22a5,"unsupported destination format");
          DAT_000c0b4e = '\0';
          return 0;
        }
        goto LAB_0008f3e8;
      }
      if ((uVar20 != 0x10100810) && (uVar20 != 0x10100824)) goto LAB_0008f548;
    }
LAB_0008f4d2:
    *(char *)((int)piVar21 + 0xfd) =
         (char)((short)local_5c * 0x70 + uVar28 * -0x26 + local_58 * -0x4a + 0x8080 >> 8);
    iVar27 = (short)local_5c * 0x19 + sVar3 * 0x42 + local_58 * 0x81 + 0x1080;
    *(char *)((int)piVar21 + 0xfe) =
         (char)(local_5c * -0x12 + sVar3 * 0x70 + local_58 * -0x5e + 0x8080 >> 8);
    *(char *)(piVar21 + 0x3f) = (char)((uint)iVar27 >> 8);
    piVar21[0x3c] = iVar27 >> 8;
  }
  else {
    if (uVar20 != 0x4185011a) goto LAB_0008f548;
LAB_0008f3e8:
    iVar7 = *(int *)(param_1 + 0x50);
    piVar21[0x48] = *(int *)(iVar27 + 0x1e8);
    piVar21[0x3c] = iVar7;
  }
  bVar2 = (&DAT_000a6e00)[uVar11];
  local_54 = (ushort)bVar1;
  local_50 = piVar21;
  if ((param_2 & 0xffff0000) != 0) {
    uVar26 = piVar21[0x2f];
    if (uVar26 == 0x894016) {
LAB_0008f95e:
      if (uVar20 != 0x20100c1f && (uVar20 & 0x3c000000) != 0) {
        uVar19 = *(uint *)(param_1 + 0x38);
        goto joined_r0x0008f978;
      }
    }
    else {
      if (0x894016 < (int)uVar26) {
        if (uVar26 != 0x10100824) {
          if (0x10100824 < (int)uVar26) {
            if (uVar26 != 0x4011420c) {
              if ((int)uVar26 < 0x4011420d) {
                if (uVar26 == 0x20100c1f) goto LAB_0008f6c6;
                if (uVar26 != 0x4011040b) goto LAB_0008eff8;
              }
              else if (uVar26 != 0x4185011a) goto LAB_0008eff8;
            }
            piVar21[0x49] = *(int *)(iVar18 + 0x1e8);
            goto LAB_0008f658;
          }
          if ((int)uVar26 < 0x8100615) {
            if ((int)uVar26 < 0x8100609) {
              if ((uVar26 != 0x383100e) && (uVar26 != 0x3831023)) {
LAB_0008eff8:
                if ((*direct_config & 0x20) != 0) {
                  return 0;
                }
                if (DAT_000c0b4f == '\0') {
                  return 0;
                }
                direct_messages_once("gAcquireSetup","generic.c",0x22f6,"unsupported source format")
                ;
                DAT_000c0b4f = '\0';
                return 0;
              }
              goto LAB_0008f95e;
            }
            if ((1 << (uVar26 + 0xf7eff9f7 & 0xff) & 0x843U) == 0) goto LAB_0008eff8;
          }
          else if (uVar26 != 0x10100810) goto LAB_0008eff8;
        }
        if (*(int *)(param_1 + 0x38) << 0x1c < 0) {
          return 0;
        }
        goto LAB_0008f9d8;
      }
      if (uVar26 == 0x300919) goto LAB_0008f658;
      if ((int)uVar26 < 0x30091a) {
        if (uVar26 != 0x200806) {
          if ((int)uVar26 < 0x200807) {
            if (uVar26 == 0x118005) goto LAB_0008f95e;
            if ((int)uVar26 < 0x118006) {
              if ((uVar26 != 0x80418c0d) && (uVar26 != 0x100407)) goto LAB_0008eff8;
            }
            else if ((int)uVar26 < 0x20079e) {
              if (((int)uVar26 < 0x20079c) && (uVar26 != 0x20061b)) goto LAB_0008eff8;
            }
            else if (uVar26 != 0x200801) goto LAB_0008eff8;
          }
          else {
            if (uVar26 == 0x200808) goto LAB_0008f9d8;
            if (uVar26 == 0x200807) goto LAB_0008eff8;
            if (uVar26 != 0x212711) {
              if ((int)uVar26 < 0x212712) {
                if ((uVar26 != 0x211780) && (uVar26 != 0x21179e)) goto LAB_0008eff8;
              }
              else if (1 < uVar26 - 0x214612) goto LAB_0008eff8;
            }
          }
          goto LAB_0008f658;
        }
LAB_0008f9d8:
        if (bVar2 == 0) goto LAB_0008f6ea;
        uVar19 = *(uint *)(param_1 + 0x38);
        if ((uVar19 & 0x204) != 0) {
          return 0;
        }
      }
      else {
        if (uVar26 == 0x418c15) goto LAB_0008f9d8;
        if ((int)uVar26 < 0x418c16) {
          if (uVar26 == 0x300c22) goto LAB_0008f6c6;
          if ((int)uVar26 < 0x300c23) {
            if (uVar26 != 0x300c02) goto LAB_0008eff8;
          }
          else if (uVar26 != 0x400c03) {
            if ((int)uVar26 < 0x400c04) {
              if (((uVar26 != 0x316918) && (uVar26 != 0x318820)) && (uVar26 != 0x311917))
              goto LAB_0008eff8;
            }
            else if ((uVar26 != 0x417c26) && (uVar26 != 0x418c04)) goto LAB_0008eff8;
          }
LAB_0008f658:
          if ((bVar2 != 0) && ((*(uint *)(param_1 + 0x38) & 0x204) != 0)) {
            return 0;
          }
          goto LAB_0008f95e;
        }
        if (uVar26 != 0x418c21) {
          if (uVar26 != 0x418c25) goto LAB_0008eff8;
          goto LAB_0008f658;
        }
LAB_0008f6c6:
        if (bVar2 == 0) goto LAB_0008f6ea;
        uVar19 = *(uint *)(param_1 + 0x38);
        if ((int)(uVar19 << 0x16) < 0) {
          return 0;
        }
      }
      if (uVar20 != 0x20100c1f && (uVar20 & 0x3c000000) != 0) {
joined_r0x0008f978:
        if ((int)(uVar19 << 0x1b) < 0) {
          return 0;
        }
      }
    }
LAB_0008f6ea:
    *(undefined1 *)(piVar21 + 0x5d) = 1;
    piVar21[0x59] = 1;
    piVar21[0x3e] = 1;
    bVar1 = (&DAT_000a6e00)[uVar26 & 0x7f];
    piVar21[0x3d] = 1;
    if (param_2 != 0x10000) {
      if ((param_2 - 0x20000 & 0xfffdffff) != 0) {
LAB_0008f10a:
        if (((*direct_config & 0x20) == 0) && (DAT_000c0b52 != '\0')) {
          direct_messages_once
                    ("gAcquireSetup","generic.c",0x2588,"unimplemented drawing/blitting function");
          DAT_000c0b52 = '\0';
        }
        return 0;
      }
      uVar19 = *(uint *)(param_1 + 0x38);
      if ((uVar19 & 0x6e7) != 0) goto LAB_0008f734;
      if (param_2 == 0x40000) {
        if (uVar19 != 0 || local_40 != uVar11) {
          iVar18 = uVar11 << 2;
          goto LAB_0008f73a;
        }
LAB_0008fc22:
        if (uVar20 == uVar26) {
          if ((int)(uVar20 << 1) < 0) {
LAB_00090b48:
            iVar18 = dfb_palette_equal(piVar21[0x48],piVar21[0x49]);
            if (iVar18 == 0) {
              uVar26 = piVar21[0x2f];
              uVar19 = *(uint *)(param_1 + 0x38);
              goto LAB_0008fc2c;
            }
            uVar19 = *(uint *)(param_1 + 0x38);
          }
LAB_0008fc5c:
          if (param_2 == 0x10000) {
            *(undefined1 *)(piVar21 + 0x5d) = 0;
            if ((uVar19 & 0x18) != 0x18) {
LAB_00090bbe:
              if ((uVar19 & 8) == 0) {
                if ((uVar19 & 0x10) == 0) {
                  if ((uVar19 & 0x1007000) == 0) {
                    *piVar21 = (int)(&PTR_LAB_00095efc_1_000bd1e8)[uVar11];
                    local_50 = piVar21 + 1;
                  }
                  else {
                    *piVar21 = (int)(&PTR_LAB_00085be8_1_000bd144)[uVar11];
                    local_50 = piVar21 + 1;
                  }
                }
                else {
                  piVar21[0x46] = *(int *)(param_1 + 0x60);
                  *piVar21 = (int)(&PTR_LAB_0007ccd4_1_000bd0a0)[uVar11];
                  local_50 = piVar21 + 1;
                }
              }
              else {
                piVar21[0x47] = *(int *)(param_1 + 0x5c);
                *piVar21 = (int)(&PTR_LAB_0007cbac_1_000bcffc)[uVar11];
                local_50 = piVar21 + 1;
              }
              goto LAB_0008ffc2;
            }
            iVar27 = *(int *)(param_1 + 0x5c);
            iVar18 = *(int *)(param_1 + 0x60);
            puVar23 = (&PTR_LAB_0007ce20_1_000bcf58)[uVar11];
LAB_00090dce:
            piVar21[0x46] = iVar18;
            piVar21[0x47] = iVar27;
            *piVar21 = (int)puVar23;
            local_50 = piVar21 + 1;
            goto LAB_0008ffc2;
          }
          if ((uVar19 & 0x1007000) == 0) goto LAB_00090b5e;
          uVar26 = piVar21[0x2f];
        }
        else {
LAB_0008fc2c:
          bVar29 = 0x10100823 < uVar26;
          if (uVar26 != 0x10100824) {
            bVar29 = uVar26 != 0x8100609;
          }
          if (!bVar29 || (uVar26 == 0x10100824 || uVar26 == 0x810060a)) {
            uVar28 = piVar21[0x30];
            bVar29 = 0x10100823 < uVar28;
            if (uVar28 != 0x10100824) {
              bVar29 = uVar28 != 0x8100609;
            }
            if (!bVar29 || (uVar28 == 0x10100824 || uVar28 == 0x810060a)) goto LAB_0008fc5c;
          }
        }
        uVar28 = uVar26 & 0x40000000;
      }
      else {
LAB_00090570:
        if (uVar19 != 0x800) goto LAB_0008fc22;
        uVar28 = uVar26 & 0x40000000;
        if (uVar28 == 0) {
          if (uVar20 != uVar26) goto LAB_0008fc2c;
          if (param_2 == 0x10000) {
            *(undefined1 *)(piVar21 + 0x5d) = 0;
            goto LAB_00090bbe;
          }
LAB_00090b5e:
          *(undefined1 *)(piVar21 + 0x5d) = 0;
          if (param_2 == 0x40000) {
            *piVar21 = *(int *)(&DAT_000bd51c + uVar11 * 4);
            local_50 = piVar21 + 1;
            goto LAB_0008ffc2;
          }
          if ((0x40000 < param_2) || (param_2 != 0x20000)) goto LAB_0008ffc2;
          if ((uVar19 & 0x18) != 0x18) {
            if ((uVar19 & 8) == 0) {
              if ((uVar19 & 0x10) == 0) {
                *piVar21 = (int)(&PTR_FUN_000861bc_1_000bd478)[uVar11];
                local_50 = piVar21 + 1;
              }
              else {
                piVar21[0x46] = *(int *)(param_1 + 0x60);
                *piVar21 = (int)(&PTR_LAB_0007ceb4_1_000bd3d4)[uVar11];
                local_50 = piVar21 + 1;
              }
            }
            else {
              piVar21[0x47] = *(int *)(param_1 + 0x5c);
              *piVar21 = (int)(&PTR_LAB_0007ce74_1_000bd330)[uVar11];
              local_50 = piVar21 + 1;
            }
            goto LAB_0008ffc2;
          }
          iVar27 = *(int *)(param_1 + 0x5c);
          iVar18 = *(int *)(param_1 + 0x60);
          puVar23 = (&PTR_LAB_0007cef8_1_000bd28c)[uVar11];
          goto LAB_00090dce;
        }
        if ((int)(uVar20 << 1) < 0) {
          iVar18 = *(int *)(param_1 + 0x98);
          piVar21[0x5e] = *(int *)(param_1 + 0x94);
          piVar21[0x5f] = iVar18;
          if (uVar26 == 0x4185011a) {
            if (uVar20 == 0x4011040b) {
              *piVar21 = 0x8c819;
              local_50 = piVar21 + 1;
            }
            else if (((*direct_config & 0x20) == 0) && (DAT_000c0b50 != '\0')) {
              uVar10 = dfb_pixelformat_name(uVar20);
              direct_messages_once
                        ("gAcquireSetup","generic.c",0x24f8,"no index translation to %s implemented"
                         ,uVar10);
              DAT_000c0b50 = '\0';
            }
          }
          else if (((*direct_config & 0x20) == 0) && (DAT_000c0b51 != '\0')) {
            uVar10 = dfb_pixelformat_name();
            direct_messages_once
                      ("gAcquireSetup","generic.c",0x24ff,"no index translation from %s implemented"
                       ,uVar10);
            DAT_000c0b51 = '\0';
          }
          goto LAB_0008ffc2;
        }
        if (uVar20 == uVar26) goto LAB_00090b48;
      }
      if (param_2 == 0x20000) {
        bVar24 = (bVar2 ^ bVar1) & 1;
      }
      else {
        bVar24 = 0;
      }
      if (bVar24 == 0) {
        piVar21[0x57] = (int)(piVar21 + 0x39);
        if (uVar28 != 0) goto LAB_0008fcb0;
LAB_0008fcbe:
        bVar22 = bVar24;
        if (param_2 == 0x10000) {
          bVar22 = 1;
        }
        if (bVar22 != 0) goto LAB_00090652;
        if ((uVar19 & 8) == 0) {
          piVar9 = local_50 + 1;
          *local_50 = (int)(&PTR_LAB_00092268_1_000bcd4c)[local_40];
        }
        else {
          piVar21[0x47] = *(int *)(param_1 + 0x5c);
          piVar9 = local_50 + 1;
          *local_50 = (int)(&PTR_LAB_000932b4_1_000bcca8)[local_40];
        }
      }
      else {
        local_50 = piVar21 + 1;
        *piVar21 = (int)&LAB_0008e928_1;
        piVar21[0x57] = (int)(piVar21 + 0x39);
        if (uVar28 != 0) {
LAB_0008fcb0:
          *local_50 = (int)&LAB_0008e89c_1;
          local_50 = local_50 + 1;
          goto LAB_0008fcbe;
        }
LAB_00090652:
        if ((uVar19 & 8) == 0) {
          piVar9 = local_50 + 1;
          *local_50 = (int)(&PTR_FUN_0007eef0_1_000bc4cc)[local_40];
        }
        else {
          piVar21[0x47] = *(int *)(param_1 + 0x5c);
          piVar9 = local_50 + 1;
          *local_50 = (int)(&PTR_FUN_0007f0bc_1_000bcc04)[local_40];
        }
      }
      if ((bVar2 & (bVar1 ^ 1)) == 0) {
        piVar8 = piVar9;
        if (((bVar1 & (bVar2 ^ 1)) != 0) && ((piVar21[0x30] & 0xf80U) != 0)) {
          piVar8 = piVar9 + 1;
          *piVar9 = 0x8da69;
        }
      }
      else if ((uVar26 & 0xf80) == 0) {
        *piVar9 = (int)&LAB_0008e82c_1;
        piVar8 = piVar9 + 1;
      }
      else {
        *piVar9 = 0x8d6f9;
        piVar8 = piVar9 + 1;
      }
      if (bVar24 == 0) {
        if ((uVar19 & 0x10) == 0) {
          *piVar8 = (int)(&PTR_LAB_0007f14c_1_000bc640)[uVar11];
          local_50 = piVar8 + 1;
        }
        else {
          piVar21[0x46] = *(int *)(param_1 + 0x60);
          *piVar8 = (int)(&PTR_LAB_0007f7f4_1_000bc59c)[uVar11];
          local_50 = piVar8 + 1;
        }
      }
      else {
        *piVar8 = (int)&LAB_0008e934_1;
        if ((uVar19 & 0x10) == 0) {
          piVar8[1] = (int)(&PTR_LAB_0007f490_1_000bceb4)[uVar11];
          local_50 = piVar8 + 2;
        }
        else {
          piVar21[0x46] = *(int *)(param_1 + 0x60);
          piVar8[1] = (int)(&PTR_LAB_0007f894_1_000bce10)[uVar11];
          local_50 = piVar8 + 2;
        }
      }
      goto LAB_0008ffc2;
    }
    uVar19 = *(uint *)(param_1 + 0x38);
    if (uVar19 == 1) {
      if (*(int *)(param_1 + 0x54) != 5) {
        if ((*(int *)(param_1 + 0x54) == 2) && (*(int *)(param_1 + 0x58) == 6 && uVar26 == 0x418c04)
           ) {
          puVar23 = *(undefined **)(&DAT_000bc788 + uVar11 * 4);
          goto joined_r0x00090228;
        }
        goto LAB_0008f734;
      }
      if (*(int *)(param_1 + 0x58) != 6 || uVar26 != 0x418c04) goto LAB_0008f734;
      iVar18 = uVar11 * 4;
      puVar23 = *(undefined **)(&DAT_000bc6e4 + iVar18);
      if (puVar23 != (undefined *)0x0) goto LAB_0009039a;
LAB_0008f73a:
      uVar28 = uVar19 & 3;
      if (uVar28 != 0) {
        iVar27 = *(int *)(param_1 + 0x54);
        goto LAB_0008fafe;
      }
      uVar11 = uVar19 & 0x400;
      if (uVar11 != 0) {
        bVar29 = false;
        goto LAB_0008f74e;
      }
LAB_00090230:
      bVar4 = param_2 == 0x20000;
      if (bVar4) {
        uVar11 = 0;
        bVar6 = false;
        bVar29 = false;
        *piVar21 = (int)&LAB_0008e928_1;
        local_50 = piVar21 + 1;
      }
      else {
        uVar11 = 0;
        bVar6 = false;
        bVar29 = false;
      }
    }
    else {
      if (uVar19 == 0x21) {
        if ((*(int *)(param_1 + 0x54) == 2) && (*(int *)(param_1 + 0x58) == 6 && uVar26 == 0x418c04)
           ) {
          puVar23 = *(undefined **)(&DAT_000bc82c + uVar11 * 4);
joined_r0x00090228:
          iVar18 = uVar11 * 4;
          if (puVar23 == (undefined *)0x0) goto LAB_0008f73a;
LAB_0009039a:
          *piVar21 = (int)puVar23;
          local_50 = piVar21 + 1;
          goto LAB_0008ffc2;
        }
LAB_0008f734:
        iVar18 = uVar11 << 2;
        goto LAB_0008f73a;
      }
      if (uVar19 == 0x25) {
        if (*(int *)(param_1 + 0x54) == 2) {
LAB_0008fb86:
          if (*(int *)(param_1 + 0x58) == 6) {
            if (uVar26 == 0x118005) {
              puVar23 = (&PTR_FUN_0008960c_1_000bc8d0)[uVar11];
            }
            else if (uVar26 == 0x383100e) {
              puVar23 = (&PTR_FUN_0008be44_1_000bc974)[uVar11];
            }
            else {
              if (uVar26 != 0x3831023) goto LAB_0008fbcc;
              puVar23 = (&PTR_LAB_0008c3c0_1_000bca18)[uVar11];
            }
            if (puVar23 != (undefined *)0x0) goto LAB_0009039a;
            goto LAB_0008fbcc;
          }
          goto LAB_00090566;
        }
        goto LAB_0008f734;
      }
      if (uVar19 != 5) {
LAB_0008fbcc:
        if (uVar19 == 0) {
          iVar18 = *(int *)(iVar18 + 0xd8);
          if (iVar18 == 0x300c02 && uVar20 == 0x200801) {
            *piVar21 = (int)&LAB_0008e940_1;
            local_50 = piVar21 + 1;
            goto LAB_0008ffc2;
          }
          if (uVar20 == 0x200801 && (iVar18 == 0x418c04 || iVar18 == 0x400c03)) {
            *piVar21 = 0x8eb45;
            local_50 = piVar21 + 1;
            goto LAB_0008ffc2;
          }
          goto LAB_0008fc22;
        }
LAB_00090566:
        if ((uVar19 & 0x6e7) == 0) goto LAB_00090570;
        goto LAB_0008f734;
      }
      iVar27 = *(int *)(param_1 + 0x54);
      if (iVar27 == 5) goto LAB_0008fb86;
      uVar28 = 1;
      iVar18 = uVar11 << 2;
LAB_0008fafe:
      if (iVar27 - 7U < 5) {
        uVar11 = uVar19 & 0x400;
        bVar29 = true;
      }
      else if (*(int *)(param_1 + 0x58) == 1) {
        uVar11 = uVar19 & 0x400;
        if (uVar11 == 0) goto LAB_00090230;
        bVar29 = false;
      }
      else {
        uVar11 = uVar19 & 0x400;
        bVar29 = false;
      }
LAB_0008f74e:
      *piVar21 = (int)&LAB_0008e868_1;
      if ((int)(uVar20 << 1) < 0) {
        piVar9 = piVar21 + 2;
        piVar21[1] = (int)&LAB_0008e890_1;
      }
      else {
        piVar9 = piVar21 + 1;
      }
      *piVar9 = (int)&LAB_0008e8d4_1;
      piVar9[1] = *(int *)((int)&PTR_FUN_0007eef0_1_000bc4cc + iVar18);
      if (bVar2 == 0) {
        local_50 = piVar9 + 2;
      }
      else {
        local_50 = piVar9 + 3;
        piVar9[2] = 0x8da69;
      }
      if ((uVar19 & 0x40) == 0) {
        bVar6 = true;
        bVar4 = false;
      }
      else {
        bVar6 = true;
        bVar4 = false;
        *local_50 = (int)&LAB_0008d3c0_1;
        local_50 = local_50 + 1;
      }
    }
    *local_50 = (int)&LAB_0008e87c_1;
    if ((int)(uVar26 << 1) < 0) {
      piVar9 = local_50 + 2;
      local_50[1] = (int)&LAB_0008e89c_1;
    }
    else {
      piVar9 = local_50 + 1;
    }
    *piVar9 = (int)&LAB_0008e8e0_1;
    if (param_2 == 0x40000) {
      if ((int)(uVar19 << 0x1c) < 0) {
        puVar23 = (&PTR_LAB_000957e8_1_000bcabc)[local_40];
        piVar21[0x47] = *(int *)(param_1 + 0x5c);
        piVar9[1] = (int)puVar23;
      }
      else {
        piVar9[1] = (int)(&PTR_LAB_00094470_1_000bcb60)[local_40];
      }
    }
    else if ((int)(uVar19 << 0x1c) < 0) {
      bVar5 = bVar4;
      if (param_2 == 0x10000) {
        bVar5 = true;
      }
      piVar21[0x47] = *(int *)(param_1 + 0x5c);
      if (bVar5) {
        piVar9[1] = (int)(&PTR_FUN_0007f0bc_1_000bcc04)[local_40];
      }
      else {
        piVar9[1] = (int)(&PTR_LAB_000932b4_1_000bcca8)[local_40];
      }
    }
    else {
      bVar5 = bVar4;
      if (param_2 == 0x10000) {
        bVar5 = true;
      }
      if (bVar5) {
        piVar9[1] = (int)(&PTR_FUN_0007eef0_1_000bc4cc)[local_40];
      }
      else {
        piVar9[1] = (int)(&PTR_LAB_00092268_1_000bcd4c)[local_40];
      }
    }
    piVar8 = piVar9 + 2;
    if (bVar1 != 0) {
      piVar8 = piVar9 + 3;
      piVar9[2] = 0x8da69;
    }
    piVar9 = piVar8;
    if ((int)(uVar19 << 0x16) < 0) {
      *(ushort *)((int)piVar21 + 0x142) = local_54 + 1;
      piVar9 = piVar8 + 1;
      *piVar8 = (int)&LAB_0008d41c_1;
    }
    iVar27 = *(int *)(&DAT_000bcdf0 + (uVar19 & 7) * 4);
    piVar8 = piVar9;
    if (iVar27 != 0) {
      *(ushort *)((int)piVar21 + 0x142) = local_54 + 1;
      *(short *)(piVar21 + 0x50) = sVar3 + 1;
      *(short *)((int)piVar21 + 0x13e) = (short)local_58 + 1;
      *(short *)(piVar21 + 0x4f) = (short)local_5c + 1;
      piVar8 = piVar9 + 1;
      *piVar9 = iVar27;
    }
    piVar9 = piVar8;
    if ((int)(uVar19 << 0x1a) < 0) {
      piVar9 = piVar8 + 1;
      *piVar8 = (int)&LAB_0008d3c0_1;
    }
    if (uVar28 != 0) {
      *piVar9 = (int)&LAB_0008e8bc_1;
      piVar9[1] = (int)&LAB_0008e8d4_1;
      if ((bVar29) && (*(int *)(param_1 + 0x58) != 2)) {
        piVar17 = piVar9 + 8;
        iVar7 = *(int *)(&DAT_000bc56c + *(int *)(param_1 + 0x58) * 4);
        iVar27 = *(int *)(&DAT_000bc56c + *(int *)(param_1 + 0x54) * 4);
        piVar9[2] = (int)&LAB_0008e910_1;
        piVar9[4] = iVar7;
        piVar9[7] = iVar27;
        piVar9[3] = (int)&LAB_0008e904_1;
        piVar9[5] = (int)&LAB_0008e8f8_1;
        piVar9[6] = (int)&LAB_0008e91c_1;
      }
      else {
        piVar8 = piVar9 + 2;
        if (bVar6) {
          piVar8 = piVar9 + 5;
          iVar27 = *(int *)(&DAT_000bc56c + *(int *)(param_1 + 0x58) * 4);
          piVar9[2] = (int)&LAB_0008e910_1;
          piVar9[3] = (int)&LAB_0008e904_1;
          piVar9[4] = iVar27;
        }
        piVar17 = piVar8 + 3;
        iVar27 = *(int *)(&DAT_000bc56c + *(int *)(param_1 + 0x54) * 4);
        *piVar8 = (int)&LAB_0008e8f8_1;
        piVar8[1] = (int)&LAB_0008e91c_1;
        piVar8[2] = iVar27;
      }
      piVar9 = piVar17;
      if (bVar6) {
        *piVar17 = (int)&LAB_0008e8c8_1;
        piVar17[1] = (int)&LAB_0008e8e0_1;
        piVar9 = piVar17 + 3;
        piVar17[2] = (int)&LAB_0008d694_1;
      }
    }
    piVar8 = piVar9;
    if ((int)(uVar19 << 0x18) < 0) {
      piVar8 = piVar9 + 2;
      *piVar9 = (int)&LAB_0008e8e0_1;
      piVar9[1] = (int)&LAB_0008d474_1;
    }
    piVar9 = piVar8;
    if (uVar11 != 0) {
      *piVar8 = (int)&LAB_0008e8b0_1;
      piVar8[1] = (int)&LAB_0008e8e0_1;
      piVar8[2] = (int)&LAB_0008d538_1;
      piVar9 = piVar8 + 4;
      piVar8[3] = (int)&LAB_0008d594_1;
    }
    piVar8 = piVar9;
    if (bVar2 != 0) {
      piVar8 = piVar9 + 2;
      *piVar9 = (int)&LAB_0008e8e0_1;
      piVar9[1] = 0x8d6f9;
    }
    *piVar8 = (int)&LAB_0008e8bc_1;
    if (bVar4) {
      piVar8[1] = (int)&LAB_0008e934_1;
      if ((int)(uVar19 << 0x1b) < 0) {
        iVar18 = *(int *)((int)&PTR_LAB_0007f894_1_000bce10 + iVar18);
        piVar21[0x46] = *(int *)(param_1 + 0x60);
        piVar8[2] = iVar18;
        local_50 = piVar8 + 3;
      }
      else {
        piVar8[2] = *(int *)((int)&PTR_LAB_0007f490_1_000bceb4 + iVar18);
        local_50 = piVar8 + 3;
      }
    }
    else if ((int)(uVar19 << 0x1b) < 0) {
      iVar18 = *(int *)((int)&PTR_LAB_0007f7f4_1_000bc59c + iVar18);
      piVar21[0x46] = *(int *)(param_1 + 0x60);
      piVar8[1] = iVar18;
      local_50 = piVar8 + 2;
    }
    else {
      piVar8[1] = *(int *)((int)&PTR_LAB_0007f14c_1_000bc640 + iVar18);
      local_50 = piVar8 + 2;
    }
    goto LAB_0008ffc2;
  }
  *(undefined1 *)(piVar21 + 0x5d) = 1;
  piVar21[0x59] = 1;
  piVar21[0x3d] = 1;
  piVar21[0x3e] = 1;
  if ((7 < param_2 - 1) || ((1 << (param_2 & 0xff) & 0x116U) == 0)) goto LAB_0008f10a;
  uVar15 = *(uint *)(param_1 + 0x34);
  if ((uVar15 & 0xfffffff1) == 0) {
    *(undefined1 *)(piVar21 + 0x5d) = 0;
joined_r0x0008ffa6:
    if (-1 < (int)(uVar15 << 0x1e)) {
      local_50 = piVar21 + 1;
      *piVar21 = (int)(&PTR_LAB_00085910_1_000bc428)[uVar11];
      goto LAB_0008ffc2;
    }
LAB_00090284:
    puVar23 = (&PTR_LAB_0007cb78_1_000bc384)[uVar11];
    piVar21[0x46] = *(int *)(param_1 + 0x60);
    *piVar21 = (int)puVar23;
    local_50 = piVar21 + 1;
    goto LAB_0008ffc2;
  }
  if ((uVar15 & 1) != 0) {
    if (*(int *)(param_1 + 0x54) == 1) {
      if (*(int *)(param_1 + 0x58) == 1) {
        piVar21[0x3c] = 0;
        goto joined_r0x0008ffa6;
      }
      if (*(int *)(param_1 + 0x58) == 2) goto LAB_0008ffc2;
    }
    else if ((*(int *)(param_1 + 0x54) == 2) && (*(int *)(param_1 + 0x58) == 1)) {
      if (-1 < (int)(uVar15 << 0x1e)) {
        *piVar21 = (int)(&PTR_LAB_00085910_1_000bc428)[uVar11];
        local_50 = piVar21 + 1;
        goto LAB_0008ffc2;
      }
      goto LAB_00090284;
    }
  }
  *piVar21 = (int)&LAB_0008e868_1;
  if ((int)(uVar20 << 1) < 0) {
    piVar9 = piVar21 + 2;
    piVar21[1] = (int)&LAB_0008e890_1;
  }
  else {
    piVar9 = piVar21 + 1;
  }
  piVar8 = piVar9 + 2;
  puVar23 = (&PTR_FUN_0007eef0_1_000bc4cc)[uVar11];
  *piVar9 = (int)&LAB_0008e8d4_1;
  piVar9[1] = (int)puVar23;
  if (bVar2 != 0) {
    piVar8 = piVar9 + 3;
    piVar9[2] = 0x8da69;
  }
  piVar9 = piVar8;
  if ((int)(uVar15 << 0x1c) < 0) {
    piVar9 = piVar8 + 1;
    *piVar8 = (int)&LAB_0008d3c0_1;
  }
  uVar20 = 0;
  piVar8 = piVar9;
  if ((uVar15 & 1) == 0) goto LAB_0008fea2;
  iVar18 = *(int *)(param_1 + 0x54) + -1;
  switch(iVar18) {
  case 0:
    break;
  case 1:
    uVar26 = local_5c;
    local_3c = local_58;
    local_38 = uVar28;
    local_34 = uVar19;
    break;
  case 2:
    uVar20 = local_58 * local_58 + local_58;
    uVar28 = uVar28 * uVar28 + uVar28;
    local_34 = uVar19 * uVar19 + uVar19 >> 8;
    uVar26 = local_5c * local_5c + local_5c;
    goto LAB_0009044c;
  case 3:
    uVar28 = uVar28 * (0x100 - uVar28);
    uVar20 = local_58 * (0x100 - local_58);
    local_34 = (uVar19 * (0x100 - uVar19) & 0xffffff) >> 8;
    uVar26 = local_5c * (0x100 - local_5c);
    goto LAB_0009044c;
  case 4:
    uVar20 = uVar19 * local_58 + local_58;
    uVar28 = uVar19 * uVar28 + uVar28;
    uVar26 = uVar19 * local_5c + local_5c;
    local_34 = uVar19 * uVar19 + uVar19 >> 8;
LAB_0009044c:
    uVar26 = (uVar26 & 0xffffff) >> 8;
    local_3c = (uVar20 & 0xffffff) >> 8;
    local_38 = (uVar28 & 0xffffff) >> 8;
    break;
  case 5:
    uVar20 = 0x100 - uVar19 & 0xffff;
    uVar26 = uVar20 * local_5c >> 8;
    local_3c = uVar20 * local_58 >> 8;
    local_38 = uVar20 * uVar28 >> 8;
    local_34 = uVar20 * uVar19 >> 8;
    break;
  case 10:
    piVar8 = piVar9 + 1;
    *piVar9 = (int)&LAB_0008e8a8_1;
  case 6:
  case 7:
  case 8:
  case 9:
    puVar23 = (&PTR_LAB_0008c8cc_1_000bc570)[iVar18];
    *piVar8 = (int)&LAB_0008e8e0_1;
    piVar8[5] = (int)puVar23;
    piVar8[1] = (int)&LAB_0008d5f8_1;
    piVar8[2] = (int)&LAB_0008e8d4_1;
    piVar8[3] = (int)&LAB_0008e8f8_1;
    piVar8[4] = (int)&LAB_0008e91c_1;
    piVar9 = piVar8 + 6;
    break;
  default:
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("gAcquireSetup","generic.c",0x237a,"unknown src_blend %d",
                          *(int *)(param_1 + 0x54));
    }
  }
  uVar25 = (undefined2)uVar26;
  iVar18 = *(int *)(param_1 + 0x58);
  *piVar9 = (int)&LAB_0008e8a8_1;
  piVar9[1] = (int)&LAB_0008e904_1;
  uVar19 = iVar18 - 1;
  piVar9[2] = (int)&LAB_0008e910_1;
  if (uVar19 < 0xb) {
    piVar8 = piVar9 + 4;
    piVar9[3] = (int)(&PTR_LAB_0008c8cc_1_000bc570)[uVar19];
LAB_00090c34:
    uVar19 = *(uint *)(param_1 + 0x54);
    if (uVar19 < 7) {
      if (1 < uVar19) goto LAB_00090d46;
      if (uVar19 == 1) goto LAB_0008fe9a;
    }
    else {
      piVar9 = piVar8;
      if (uVar19 - 7 < 5) {
LAB_00090c7e:
        piVar8 = piVar9 + 3;
        *piVar9 = (int)&LAB_0008e8bc_1;
        piVar9[1] = (int)&LAB_0008e8ec_1;
        uVar15 = *(uint *)(param_1 + 0x34);
        piVar9[2] = (int)&LAB_0008d694_1;
        uVar20 = uVar15 & 1;
        goto LAB_0008fea2;
      }
    }
    if ((int)(*direct_config << 0x1c) < 0) {
LAB_0008fe9a:
      uVar15 = *(uint *)(param_1 + 0x34);
      uVar20 = uVar15 & 1;
    }
    else {
      direct_messages_bug("gAcquireSetup","generic.c",0x23a2,"unknown src_blend %d",uVar19);
      uVar15 = *(uint *)(param_1 + 0x34);
      uVar20 = uVar15 & 1;
    }
  }
  else {
    piVar8 = piVar9 + 3;
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("gAcquireSetup","generic.c",0x2384,"unknown dst_blend %d",iVar18);
      goto LAB_00090c34;
    }
    uVar19 = *(uint *)(param_1 + 0x54);
    if (6 < uVar19) {
      piVar9 = piVar8;
      if (uVar19 - 7 < 5) goto LAB_00090c7e;
      goto LAB_0008fe9a;
    }
    if (uVar19 < 2) goto LAB_0008fe9a;
LAB_00090d46:
    if (uVar26 == 0 && ((local_3c == 0 && local_38 == 0) && local_34 == 0)) {
      uVar15 = *(uint *)(param_1 + 0x34);
      uVar20 = uVar15 & 1;
      uVar25 = 0;
      local_3c._0_2_ = 0;
      local_38._0_2_ = 0;
      local_34._0_2_ = 0;
    }
    else {
      uVar15 = *(uint *)(param_1 + 0x34);
      uVar20 = uVar15 & 1;
      *piVar8 = (int)&LAB_0008e8ec_1;
      piVar8[1] = (int)&LAB_0008d630_1;
      piVar8 = piVar8 + 2;
    }
  }
LAB_0008fea2:
  local_50 = piVar8;
  if ((int)(uVar15 << 0x1b) < 0) {
    local_50 = piVar8 + 1;
    *piVar8 = (int)&LAB_0008d474_1;
  }
  if ((int)(uVar15 << 0x1a) < 0) {
    if (uVar20 == 0) {
      *local_50 = (int)&LAB_0008d4d0_1;
      local_50[1] = (int)&LAB_0008e8b0_1;
      if (bVar2 != 0) {
        piVar9 = local_50 + 3;
        local_50[2] = (int)&LAB_0008e8d4_1;
        goto LAB_0008feda;
      }
      local_50 = local_50 + 2;
    }
    else {
      *local_50 = (int)&LAB_0008e8b0_1;
      local_50[1] = (int)&LAB_0008d594_1;
      local_50[2] = (int)&LAB_0008e8c8_1;
      if (bVar2 != 0) {
        piVar9 = local_50 + 4;
        local_50[3] = (int)&LAB_0008e8ec_1;
        goto LAB_0008feda;
      }
      local_50 = local_50 + 3;
    }
  }
  else {
    if (uVar20 == 0) {
      *local_50 = (int)&LAB_0008e8b0_1;
      if (bVar2 == 0) goto LAB_00090be8;
      piVar9 = local_50 + 2;
      local_50[1] = (int)&LAB_0008e8d4_1;
    }
    else {
      *local_50 = (int)&LAB_0008e8c8_1;
      if (bVar2 == 0) {
LAB_00090be8:
        local_50 = local_50 + 1;
        goto LAB_0008fee6;
      }
      piVar9 = local_50 + 2;
      local_50[1] = (int)&LAB_0008e8ec_1;
    }
LAB_0008feda:
    local_50 = piVar9 + 1;
    *piVar9 = 0x8d6f9;
  }
LAB_0008fee6:
  if ((int)(uVar15 << 0x1e) < 0) {
    piVar21[0x46] = *(int *)(param_1 + 0x60);
    *local_50 = (int)(&PTR_LAB_0007f7f4_1_000bc59c)[uVar11];
  }
  else {
    *local_50 = (int)(&PTR_LAB_0007f14c_1_000bc640)[uVar11];
  }
  local_50 = local_50 + 1;
  *(undefined2 *)(piVar21 + 0x51) = uVar25;
  *(short *)(piVar21 + 0x4f) = (short)local_5c;
  *(short *)((int)piVar21 + 0x13e) = (short)local_58;
  *(short *)(piVar21 + 0x50) = sVar3;
  *(ushort *)((int)piVar21 + 0x142) = (ushort)bVar1;
  *(undefined2 *)((int)piVar21 + 0x146) = (undefined2)local_3c;
  *(undefined2 *)(piVar21 + 0x52) = (undefined2)local_38;
  *(undefined2 *)((int)piVar21 + 0x14a) = (undefined2)local_34;
LAB_0008ffc2:
  uVar26 = *(uint *)(param_1 + 0x28);
  *local_50 = 0;
  dfb_state_update(param_1,(uVar26 & 0x1f) >> 4);
  return 1;
}
