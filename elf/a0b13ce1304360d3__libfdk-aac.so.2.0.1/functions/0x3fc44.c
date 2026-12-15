// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0003f690、FUN_0003f5e0、FUN_0003f5e8、FUN_0003dd10，操作全局量 DAT_000b95c0、LAB_0003fd6a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003fc44
// 地址：0x3fc44
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003fc44(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 void *param_5,undefined4 *param_6,int *param_7,int *param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined **ppuVar8;
  int *__src;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *pcVar15;
  char *pcVar14;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined **ppuVar19;
  undefined **ppuVar20;
  bool bVar21;
  int local_78;
  int local_70;
  int local_6c;
  int local_54;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [28];
  int local_2c;

  iVar11 = param_1[0x65];
  iVar2 = param_1[0x10];
  piVar17 = param_1 + 2;
  ppuVar19 = (undefined **)(iVar11 + 1);
  ppuVar8 = &__DT_PLTGOT;
  if (iVar2 < (int)ppuVar19) {
    ppuVar8 = (undefined **)0x0;
  }
  param_1[0x65] = (int)ppuVar19;
  ppuVar20 = ppuVar19;
  if (iVar2 < (int)ppuVar19) {
    ppuVar20 = ppuVar8;
  }
  iVar16 = *param_1;
  if (iVar2 < (int)ppuVar19) {
    param_1[0x65] = (int)ppuVar8;
  }
  if (param_5 != (void *)0x0) {
    memcpy(piVar17,param_5,0x34);
  }
  if ((param_1[0x76] != 0) && (*param_1 == 0)) {
    memcpy(piVar17,&DAT_000b95c0,0x34);
    iVar16 = param_1[0x76];
    param_1[0x76] = 0;
  }
  __src = param_1 + iVar11 * 0x1b + 0x14;
  iVar2 = FUN_0003f690(piVar17,param_1[0x11],iVar16);
  if (iVar2 != 0) goto LAB_0003fd6a;
  if (*(byte *)((int)param_1 + iVar11 * 0x6c + 0xba) - 1 < 2) {
    iVar2 = param_1[1];
    if (iVar2 == 0) {
LAB_0004021e:
      FUN_0003f690(piVar17,param_1[0x11],iVar16,__src);
      goto LAB_0003fcc6;
    }
    uVar6 = param_1[iVar11 * 0x1b + 0x22];
    if (uVar6 < 6) {
      iVar5 = 0;
      if (uVar6 != 0) {
        switch(uVar6) {
        case 2:
          iVar5 = 2;
          break;
        case 3:
          iVar5 = 3;
          break;
        case 4:
          iVar5 = 4;
          break;
        case 5:
          iVar5 = 5;
          break;
        default:
          iVar5 = 1;
        }
      }
    }
    else if (uVar6 == 0x100) {
      iVar5 = -2;
    }
    else {
      iVar5 = 0;
    }
    uVar6 = param_1[iVar11 * 0x1b + 0x26];
    if (uVar6 < 6) {
      iVar18 = 0;
      if (uVar6 != 0) {
        switch(uVar6) {
        case 2:
          iVar18 = 2;
          break;
        case 3:
          iVar18 = 3;
          break;
        case 4:
          iVar18 = 4;
          break;
        case 5:
          iVar18 = 5;
          break;
        default:
          iVar18 = 1;
        }
      }
    }
    else if (uVar6 == 0x100) {
      iVar18 = -2;
    }
    else {
      iVar18 = 0;
    }
    iVar4 = FUN_0003f5e0(iVar2);
    if ((iVar4 != iVar5) || (iVar4 = FUN_0003f5e8(iVar2), iVar4 != iVar18)) {
      FUN_0003dd10(iVar2,iVar5,iVar18);
    }
    if (iVar18 == 0) {
      *(undefined1 *)((int)param_1 + iVar11 * 0x6c + 0x95) = 0x80;
      local_50 = 0;
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_1 + iVar11 * 0x6c + 0x95);
      local_50 = (int)((8 - ((int)uVar6 >> 4)) * 0x6054608 + (uVar6 & 0xf) * -0x66c227) >> 8;
    }
    uVar6 = (uint)*(byte *)((int)param_1 + iVar11 * 0x6c + 0x62);
    local_54 = uVar6 * 0x4000;
    if (*(char *)((int)param_1 + iVar11 * 0x6c + 0x52) != '\0') {
      local_54 = uVar6 * -0x4000;
    }
    uVar6 = (uint)*(byte *)((int)param_1 + iVar11 * 0x6c + 0xaf);
    local_70 = uVar6 * 0x4000;
    if (*(char *)((int)param_1 + iVar11 * 0x6c + 0xae) != '\0') {
      local_70 = uVar6 * -0x4000;
    }
    uVar6 = (uint)*(byte *)((int)param_1 + iVar11 * 0x6c + 0xb1);
    local_6c = uVar6 * 0x4000;
    if ((char)param_1[iVar11 * 0x1b + 0x2c] != '\0') {
      local_6c = uVar6 * -0x4000;
    }
    if (*(char *)((int)param_1 + iVar11 * 0x6c + 0xab) == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)
               (&DAT_000b9614 + (uint)*(byte *)((int)param_1 + iVar11 * 0x6c + 0xb2) * 4);
    }
    iVar2 = FUN_0003e1c8(iVar2,param_2,param_3,
                         (uint)*(byte *)((int)param_1 + iVar11 * 0x6c + 0x51) * -0x4000,
                         param_1[iVar11 * 0x1b + 0x23],param_1[iVar11 * 0x1b + 0x27],
                         *(undefined4 *)(&DAT_000b95f4 + (char)param_1[iVar11 * 0x1b + 0x2d] * 4),
                         *(undefined4 *)
                          (&DAT_000b95f4 + *(char *)((int)param_1 + iVar11 * 0x6c + 0xb5) * 4),
                         *(undefined4 *)
                          (&DAT_000b95f4 + (uint)*(byte *)(param_1 + iVar11 * 0x1b + 0x2b) * 4),
                         *(undefined4 *)
                          (&DAT_000b95f4 + (uint)*(byte *)((int)param_1 + iVar11 * 0x6c + 0xad) * 4)
                         ,uVar3,local_70,local_6c,&local_54,&local_50);
    if (iVar2 != 0) goto LAB_0004021e;
    iVar2 = local_54;
    if (local_54 < 0) {
      iVar2 = -local_54;
    }
    *(undefined1 *)((int)param_1 + iVar11 * 0x6c + 0x73) = 0;
    *(bool *)((int)__src + 2) = local_54 < 0;
    if (0x1fbfff < iVar2) {
      iVar2 = 0x1fc000;
    }
    iVar16 = (0x3029fc - local_50) * 0xf;
    *(char *)((int)__src + 0x12) = (char)(iVar2 + 0x2000 >> 0xe);
    if (iVar16 < 0x5a1eefd) {
      if (iVar16 < -0x907e8) {
        bVar7 = 0;
      }
      else {
        uVar6 = (iVar16 + 0x302a3) / 0x60546;
        bVar7 = (byte)(uVar6 % 0xf) | (char)(uVar6 / 0xf) * '\x10';
      }
    }
    else {
      bVar7 = 0xff;
    }
    *(byte *)((int)param_1 + iVar11 * 0x6c + 0x95) = bVar7;
    iVar2 = param_1[0x77];
  }
  else {
LAB_0003fcc6:
    iVar2 = param_1[0x77];
  }
  if ((iVar2 != 0) && (*param_1 != 0)) {
    iVar2 = 0;
    piVar17 = param_1 + 0x14;
    do {
      bVar21 = iVar11 != iVar2;
      iVar2 = iVar2 + 1;
      if (bVar21) {
        memcpy(piVar17,__src,0x6c);
      }
      piVar17 = piVar17 + 0x1b;
    } while (iVar2 != 3);
    param_1[0x77] = 0;
  }
  iVar11 = 0;
  iVar16 = (int)ppuVar20 * 0x6c;
  param_1[0x74] = 0;
  param_1[0x6b] = -1;
  uVar6 = (uint)*(byte *)((int)param_1 + iVar16 + 0xba);
  iVar2 = 0;
  if (uVar6 != 0) {
    if (uVar6 - 1 < 2) {
      param_1[0x6f] = -1;
      param_1[0x6c] = (int)(param_1 + 0x66);
      param_1[0x6e] = 0xb;
      FUN_00099d3c(auStack_48,param_1 + 0x66,0x10);
      local_2c = 1;
      local_50 = (uint)((char)param_1[(int)ppuVar20 * 0x1b + 0x24] != '\0');
      if (*(char *)((int)param_1 + iVar16 + 0x72) == '\0') {
        uVar6 = (uint)*(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x14);
        local_50 = local_50 << 1;
        uVar9 = 4;
        local_78 = 1;
LAB_00040254:
        local_50 = uVar6 & 1 | local_50 << 1;
        local_4c = uVar9;
      }
      else {
        uVar6 = (uint)*(byte *)((int)param_1 + iVar16 + 0x73);
        local_50 = *(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x21) & 0xf |
                   (uVar6 & 0xf | (local_50 << 1 | 1) << 4) << 4;
        local_78 = uVar6 + 1;
        local_4c = 0xb;
        pbVar12 = (byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x1d);
        do {
          pbVar13 = pbVar12 + 1;
          bVar7 = *pbVar12;
          uVar9 = local_4c - 0x18;
          if (local_4c + 8 < 0x20) {
            local_50 = (uint)bVar7 | local_50 << 8;
            local_4c = local_4c + 8;
          }
          else {
            FUN_00099f5c(auStack_48,
                         (uint)(bVar7 >> (uVar9 & 0xff)) | local_50 << (0x20 - local_4c & 0xff),0x20
                        );
            local_50 = (uint)bVar7;
            local_4c = uVar9;
          }
          pbVar12 = pbVar13;
        } while ((byte *)((int)param_1 + uVar6 + iVar16 + 0x75) != pbVar13);
        uVar9 = local_4c + 1;
        uVar6 = (uint)*(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x14);
        if (uVar9 < 0x20) goto LAB_00040254;
        uVar10 = local_4c - 0x1f;
        uVar9 = uVar6 & 1;
        FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff) | uVar9 >> (uVar10 & 0xff),0x20
                    );
        uVar6 = (uint)*(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x14);
        local_50 = uVar9;
        local_4c = uVar10;
      }
      if (uVar6 != 0) {
        uVar6 = (int)*(char *)((int)param_1 + (int)ppuVar20 * 0x6c + 0x51) & 0x7f;
        if (local_4c + 7 < 0x20) {
          local_50 = uVar6 | local_50 << 7;
          local_4c = local_4c + 7;
        }
        else {
          uVar9 = local_4c - 0x19;
          FUN_00099f5c(auStack_48,uVar6 >> (uVar9 & 0xff) | local_50 << (0x20 - local_4c & 0xff),
                       0x20);
          local_50 = uVar6;
          local_4c = uVar9;
        }
        uVar6 = local_4c;
        if (local_4c + 1 < 0x20) {
          local_50 = local_50 << 1;
          local_4c = local_4c + 1;
        }
        else {
          FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff),0x20);
          local_4c = uVar6 - 0x1f;
          local_50 = 0;
        }
      }
      pcVar15 = (char *)((int)ppuVar20 * 0x6c + 0x52 + (int)param_1);
      do {
        pcVar14 = pcVar15 + 1;
        uVar6 = (uint)(*pcVar15 != '\0');
        if (local_4c + 1 < 0x20) {
          local_50 = uVar6 | local_50 << 1;
          local_4c = local_4c + 1;
        }
        else {
          uVar9 = local_4c - 0x1f;
          FUN_00099f5c(auStack_48,
                       local_50 << (0x20 - local_4c & 0xff) |
                       (uint)(byte)((*pcVar15 != '\0') >> (uVar9 & 0xff)),0x20);
          local_50 = uVar6;
          local_4c = uVar9;
        }
        uVar6 = (byte)pcVar15[0x10] & 0x7f;
        if (local_4c + 7 < 0x20) {
          local_50 = uVar6 | local_50 << 7;
          local_4c = local_4c + 7;
        }
        else {
          uVar9 = local_4c - 0x19;
          FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff) | uVar6 >> (uVar9 & 0xff),
                       0x20);
          local_50 = uVar6;
          local_4c = uVar9;
        }
        pcVar15 = pcVar14;
      } while ((char *)((int)param_1 + local_78 + (int)ppuVar20 * 0x6c + 0x52) != pcVar14);
      if (local_2c == 0) {
        FUN_0009a184(auStack_48,local_4c);
      }
      else if (local_4c != 0) {
        FUN_00099f5c(auStack_48,local_50,local_4c);
      }
      local_50 = 0;
      local_4c = 0;
      iVar2 = FUN_0009a1c8(auStack_48);
      iVar11 = param_1[0x74] + 1;
      param_1[param_1[0x74] * 4 + 0x6d] = iVar2;
      param_1[0x74] = iVar11;
    }
    if (*(char *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb6) != '\0') {
      param_1[0x6b] =
           (uint)(byte)(&DAT_000b9654)[*(char *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb5)];
    }
    if (*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xba) - 2 < 2) {
      param_1[iVar11 * 4 + 0x6c] = (int)(param_1 + 0x69);
      param_1[iVar11 * 4 + 0x6e] = 2;
      param_1[iVar11 * 4 + 0x6f] = -1;
      FUN_00099d3c(auStack_48,param_1 + 0x69,0x10,0);
      local_2c = 1;
      uVar6 = 0x18;
      cVar1 = *(char *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb7);
      local_4c = 0x18;
      local_50 = (uint)(param_1[(int)ppuVar20 * 0x1b + 0x29] != 0) |
                 ((uint)(param_1[(int)ppuVar20 * 0x1b + 0x28] != 0) |
                 ((uint)((char)param_1[(int)ppuVar20 * 0x1b + 0x25] != '\0') |
                 (*(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x2a) & 1 |
                 ((uint)(cVar1 != '\0') |
                 (*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb9) & 3 |
                 (*(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x2e) & 3 | 0xbcc) << 2) << 6) << 1) <<
                 1) << 1) << 1;
      if (cVar1 == '\0') {
        if ((char)param_1[(int)ppuVar20 * 0x1b + 0x25] == '\0') {
          if (param_1[(int)ppuVar20 * 0x1b + 0x28] != 0) goto LAB_000406aa;
          uVar9 = 0x18;
          if (param_1[(int)ppuVar20 * 0x1b + 0x29] == 0) goto LAB_000401b0;
        }
        else {
          FUN_00099f5c(auStack_48,local_50 << 8 | 1,0x20);
          uVar9 = 8;
          local_4c = 8;
          local_50 = *(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0x95) | 0x100;
          if (param_1[(int)ppuVar20 * 0x1b + 0x28] == 0) {
LAB_00040688:
            if (param_1[(int)ppuVar20 * 0x1b + 0x29] == 0) goto LAB_000401b0;
            uVar6 = uVar9 + 0x10;
            if (uVar6 < 0x20) goto LAB_0004033c;
            uVar6 = uVar9;
          }
          else {
            uVar9 = 0x18;
LAB_00040542:
            local_50 = local_50 << 0x10;
            local_4c = uVar9;
            if (param_1[(int)ppuVar20 * 0x1b + 0x29] == 0) goto LAB_000401b0;
            uVar6 = uVar9;
          }
        }
        FUN_00099f5c(auStack_48,local_50 << (0x20 - uVar6 & 0xff),0x20);
        uVar9 = uVar6 - 0x10;
        local_50 = 0;
        local_4c = uVar9;
        if ((char)param_1[(int)ppuVar20 * 0x1b + 0x2a] == '\0') goto LAB_000401c0;
        iVar2 = uVar6 - 0xf;
LAB_00040588:
        local_4c = iVar2 + 1;
        uVar6 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xa9);
        if (iVar2 == 0x1f) {
          uVar6 = uVar6 & 1;
          uVar9 = local_50 << 2;
          local_50 = local_50 << 1;
          local_4c = iVar2;
          FUN_00099f5c(auStack_48,uVar6 | uVar9);
          local_4c = 2;
          uVar9 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xab);
          uVar6 = *(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xaa) & 1 | uVar6 << 1;
        }
        else {
          iVar11 = iVar2 + 2;
          local_50 = uVar6 & 1 | local_50 << 2;
          uVar6 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xaa);
          if (iVar2 != 0x1e) goto LAB_0004044a;
          uVar6 = uVar6 & 1;
          FUN_00099f5c(auStack_48,uVar6 | local_50 << 1);
          uVar9 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xab);
          local_4c = 1;
        }
LAB_000405c4:
        uVar10 = local_4c + 4;
        uVar9 = uVar9 & 1 | uVar6 << 1;
        if (uVar10 < 0x20) goto LAB_00040484;
        uVar6 = local_4c - 0x1c;
        local_50 = uVar9;
        FUN_00099f5c(auStack_48,uVar9 << (0x20 - local_4c & 0xff),0x20);
        local_50 = 0;
        local_4c = uVar6;
LAB_0004048a:
        if (*(char *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xa9) != '\0') {
          if (local_4c + 3 < 0x20) {
            local_50 = *(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x2b) & 7 | local_50 << 3;
            local_4c = local_4c + 3;
          }
          else {
            uVar9 = local_4c - 0x1d;
            uVar6 = *(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x2b) & 7;
            FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff) | uVar6 >> (uVar9 & 0xff),
                         0x20);
            local_50 = uVar6;
            local_4c = uVar9;
          }
          uVar6 = *(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xad) & 7;
          if (local_4c + 3 < 0x20) {
            local_50 = uVar6 | local_50 << 3;
            local_4c = local_4c + 3;
          }
          else {
            uVar9 = local_4c - 0x1d;
            FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff) | uVar6 >> (uVar9 & 0xff),
                         0x20);
            local_50 = uVar6;
            local_4c = uVar9;
          }
          uVar6 = local_4c;
          if (local_4c + 2 < 0x20) {
            local_50 = local_50 << 2;
            local_4c = local_4c + 2;
          }
          else {
            FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff),0x20);
            local_4c = uVar6 - 0x1e;
            local_50 = 0;
          }
        }
        if (*(char *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xaa) == '\0') {
LAB_000404aa:
          uVar9 = local_4c;
          if (*(char *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xab) == '\0') goto LAB_000401c0;
          uVar6 = local_4c + 4;
          uVar9 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb2);
          if (uVar6 < 0x20) goto LAB_00040814;
          uVar6 = local_4c - 0x1c;
          FUN_00099f5c(auStack_48,
                       (uVar9 & 0xf) >> (uVar6 & 0xff) | local_50 << (0x20 - local_4c & 0xff),0x20);
          local_50 = uVar9 & 0xf;
          local_4c = uVar6;
        }
        else {
          uVar6 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xae);
          iVar2 = local_4c + 1;
          if (local_4c == 0x1f) {
            uVar10 = 6;
            uVar6 = uVar6 & 1;
            FUN_00099f5c(auStack_48,uVar6 | local_50 << 1);
            uVar9 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xaf);
LAB_00040904:
            local_50 = uVar9 & 0x3f | uVar6 << 6;
            local_4c = uVar10;
          }
          else {
            uVar10 = local_4c + 7;
            uVar9 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xaf);
            uVar6 = uVar6 & 1 | local_50 << 1;
            if (uVar10 < 0x20) goto LAB_00040904;
            uVar10 = local_4c - 0x19;
            local_50 = uVar6;
            local_4c = iVar2;
            FUN_00099f5c(auStack_48,
                         (uVar9 & 0x3f) >> (uVar10 & 0xff) | uVar6 << (0x20U - iVar2 & 0xff),0x20);
            local_50 = uVar9 & 0x3f;
            local_4c = uVar10;
          }
          iVar2 = local_4c + 1;
          if (local_4c == 0x1f) {
            FUN_00099f5c(auStack_48,local_50 << 1);
            uVar6 = 0;
            local_4c = 1;
            uVar9 = (uint)*(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x2c);
LAB_000408a6:
            uVar10 = local_4c + 6;
            uVar9 = uVar9 & 1 | uVar6 << 1;
            uVar6 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb1);
            if (uVar10 < 0x20) goto LAB_0004076a;
            uVar10 = local_4c - 0x1a;
            local_50 = uVar9;
            FUN_00099f5c(auStack_48,
                         (uVar6 & 0x3f) >> (uVar10 & 0xff) | uVar9 << (0x20 - local_4c & 0xff),0x20)
            ;
            local_50 = uVar6 & 0x3f;
            local_4c = uVar10;
          }
          else {
            bVar21 = local_4c != 0x1e;
            uVar6 = local_50 << 1;
            local_4c = local_4c + 2;
            uVar9 = (uint)*(byte *)(param_1 + (int)ppuVar20 * 0x1b + 0x2c);
            if (bVar21) goto LAB_000408a6;
            uVar9 = uVar9 & 1;
            uVar10 = local_50 << 2;
            local_50 = uVar6;
            local_4c = iVar2;
            FUN_00099f5c(auStack_48,uVar9 | uVar10);
            uVar6 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb1);
            uVar10 = 6;
LAB_0004076a:
            local_50 = uVar6 & 0x3f | uVar9 << 6;
            local_4c = uVar10;
          }
          if (local_4c != 0x1f) {
            local_50 = local_50 << 1;
            local_4c = local_4c + 1;
            goto LAB_000404aa;
          }
          FUN_00099f5c(auStack_48,local_50 << 1,0x20);
          local_50 = 0;
          local_4c = 0;
          uVar9 = 0;
          if (*(char *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xab) == '\0') goto LAB_000401c0;
          uVar9 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb2);
          uVar6 = 4;
LAB_00040814:
          local_50 = uVar9 & 0xf | local_50 << 4;
          local_4c = uVar6;
        }
        uVar6 = local_4c;
        uVar9 = local_4c + 4;
        if (0x1f < uVar9) {
          FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff),0x20);
          uVar9 = uVar6 - 0x1c;
          local_50 = 0;
          local_4c = uVar9;
          goto LAB_000401c0;
        }
        local_50 = local_50 << 4;
        local_4c = uVar9;
        if (local_2c != 0) goto LAB_000404fc;
LAB_00040410:
        FUN_0009a184(auStack_48,uVar9,0);
      }
      else {
        uVar6 = ((uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xb5) |
                 (int)(char)param_1[(int)ppuVar20 * 0x1b + 0x2d] << 4 | 0xffffff88) & 0xff;
        FUN_00099f5c(auStack_48,uVar6 | local_50 << 8,0x20);
        local_4c = 0;
        if ((char)param_1[(int)ppuVar20 * 0x1b + 0x25] == '\0') {
          local_50 = uVar6;
          if (param_1[(int)ppuVar20 * 0x1b + 0x28] != 0) {
            uVar9 = 0x10;
            goto LAB_00040542;
          }
          uVar9 = 0;
          if (param_1[(int)ppuVar20 * 0x1b + 0x29] == 0) goto LAB_000401b0;
          uVar6 = 0x10;
LAB_0004033c:
          uVar9 = uVar6;
LAB_0004033e:
          local_50 = local_50 << 0x10;
          local_4c = uVar9;
        }
        else {
          uVar9 = 0x10;
          local_50 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0x95) |
                     (uVar6 << 8 | 1) << 8;
          local_4c = 0x10;
          if (param_1[(int)ppuVar20 * 0x1b + 0x28] == 0) goto LAB_00040688;
          uVar6 = 0x10;
LAB_000406aa:
          uVar9 = uVar6 - 0x10;
          FUN_00099f5c(auStack_48,local_50 << (0x20 - uVar6 & 0xff),0x20);
          local_50 = 0;
          local_4c = uVar9;
          if (param_1[(int)ppuVar20 * 0x1b + 0x29] != 0) {
            uVar9 = uVar6;
            goto LAB_0004033e;
          }
        }
LAB_000401b0:
        if ((char)param_1[(int)ppuVar20 * 0x1b + 0x2a] != '\0') {
          iVar2 = uVar9 + 1;
          if (uVar9 != 0x1f) goto LAB_00040588;
          FUN_00099f5c(auStack_48,local_50 << 1,0x20);
          iVar11 = 2;
          uVar6 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xaa);
          local_50 = *(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xa9) & 1;
LAB_0004044a:
          uVar6 = uVar6 & 1 | local_50 << 1;
          local_4c = iVar11 + 1;
          uVar9 = (uint)*(byte *)((int)param_1 + (int)ppuVar20 * 0x6c + 0xab);
          if (iVar11 != 0x1f) goto LAB_000405c4;
          uVar10 = 4;
          uVar9 = uVar9 & 1;
          local_50 = uVar6;
          local_4c = iVar11;
          FUN_00099f5c(auStack_48,uVar9 | uVar6 << 1,0x20);
LAB_00040484:
          local_50 = uVar9 << 4;
          local_4c = uVar10;
          goto LAB_0004048a;
        }
LAB_000401c0:
        if (local_2c == 0) goto LAB_00040410;
        if (uVar9 != 0) {
LAB_000404fc:
          FUN_00099f5c(auStack_48,local_50,uVar9);
        }
      }
      local_50 = 0;
      local_4c = 0;
      iVar11 = FUN_0009a1c8(auStack_48);
      iVar2 = param_1[0x74] + 1;
      param_1[param_1[0x74] * 4 + 0x6d] = iVar11;
      param_1[0x74] = iVar2;
    }
    else {
      iVar2 = iVar11;
    }
  }
  *param_6 = param_1 + 0x6c;
  *param_7 = iVar2;
  *param_8 = param_1[0x6b];
LAB_0003fd6a:
  uVar3 = FUN_000a90b0(param_4,param_1[0x11]);
  FUN_0003f5f0(param_1,param_2,param_3,uVar3);
  return;
}
