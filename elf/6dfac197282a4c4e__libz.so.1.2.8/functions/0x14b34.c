// 功能：实现 inflate：处理相关业务逻辑；调用 FUN_0001864c、adler32、crc32、memcpy、FUN_00015b7c，使用字符串 "invalid window size"，并访问全局量 LAB_0001500c，按多分支选择处理路径。
// 名称：inflate
// 地址：0x14b34
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int inflate(undefined4 *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  undefined1 *puVar5;
  int iVar6;
  size_t __n;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar14;
  undefined1 *puVar13;
  char *pcVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte *__src;
  uint uVar22;
  uint uVar23;
  undefined2 uVar24;
  uint uVar25;
  int local_50;
  undefined1 *local_4c;
  uint local_44;
  uint local_2c [2];

  if (((param_1 == (undefined4 *)0x0) || (puVar16 = (uint *)param_1[7], puVar16 == (uint *)0x0)) ||
     (local_4c = (undefined1 *)param_1[3], local_4c == (undefined1 *)0x0)) {
LAB_0001500c:
    return -2;
  }
  __src = (byte *)*param_1;
  uVar10 = param_1[1];
  if ((__src == (byte *)0x0) && (uVar10 != 0)) goto LAB_0001500c;
  uVar22 = param_1[4];
  if (*puVar16 == 0xb) {
    *puVar16 = 0xc;
  }
  local_50 = 0;
  puVar11 = puVar16 + 0x6f1;
  uVar17 = puVar16[0xe];
  uVar19 = puVar16[0xf];
  uVar21 = uVar10;
  local_44 = uVar22;
LAB_00014b8c:
  uVar23 = *puVar16;
  switch(uVar23) {
  case 0:
    uVar8 = puVar16[2];
    if (uVar8 == 0) {
      uVar23 = 0xc;
      goto LAB_00014be8;
    }
    for (; uVar19 < 0x10; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    if ((-1 < (int)(uVar8 << 0x1e)) || (uVar17 != 0x8b1f)) {
      puVar16[4] = 0;
      if (puVar16[8] != 0) {
        *(undefined4 *)(puVar16[8] + 0x30) = 0xffffffff;
      }
      if (((int)(uVar8 << 0x1f) < 0) &&
         (FUN_0001864c((uVar17 & 0xff) * 0x100 + (uVar17 >> 8),0x1f), extraout_r1 == 0)) {
        if ((uVar17 & 0xf) == 8) {
          uVar17 = uVar17 >> 4;
          uVar23 = (uVar17 & 0xf) + 8;
          if (puVar16[9] == 0) {
            puVar16[9] = uVar23;
          }
          else if (puVar16[9] < uVar23) {
            uVar19 = uVar19 - 4;
            pcVar15 = "invalid window size";
            break;
          }
          puVar16[5] = 1 << uVar23;
          uVar19 = adler32(0,0);
          uVar23 = 0;
          if ((uVar17 & 0x200) == 0) {
            uVar17 = 0xb;
          }
          else {
            uVar17 = 9;
          }
          puVar16[6] = uVar19;
          param_1[0xc] = uVar19;
          *puVar16 = uVar17;
          goto LAB_00014c2e;
        }
        pcVar15 = "unknown compression method";
      }
      else {
        pcVar15 = "incorrect header check";
      }
      break;
    }
    uVar17 = crc32(0,0);
    local_2c[0] = CONCAT22(local_2c[0]._2_2_,0x8b1f);
    puVar16[6] = uVar17;
    uVar17 = crc32(uVar17,local_2c,2);
    *puVar16 = 1;
    puVar16[6] = uVar17;
LAB_00014c2e:
    uVar17 = uVar23;
    uVar19 = uVar23;
    goto LAB_00014b8c;
  case 1:
    for (; uVar19 < 0x10; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    puVar16[4] = uVar17;
    if ((uVar17 & 0xff) == 8) {
      if ((uVar17 & 0xe000) == 0) {
        if ((uint *)puVar16[8] != (uint *)0x0) {
          *(uint *)puVar16[8] = (uVar17 & 0x1ff) >> 8;
        }
        if ((int)(uVar17 << 0x16) < 0) {
          local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)uVar17);
          uVar17 = crc32(puVar16[6],local_2c,2);
          puVar16[6] = uVar17;
        }
        uVar19 = 0;
        uVar17 = 0;
        *puVar16 = 2;
        goto switchD_00014b98_caseD_2;
      }
      pcVar15 = "unknown header flags set";
    }
    else {
      pcVar15 = "unknown compression method";
    }
    break;
  case 2:
switchD_00014b98_caseD_2:
    for (; uVar19 < 0x20; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    if (puVar16[8] != 0) {
      *(uint *)(puVar16[8] + 4) = uVar17;
    }
    if ((int)(puVar16[4] << 0x16) < 0) {
      local_2c[0] = uVar17;
      uVar17 = crc32(puVar16[6],local_2c,4);
      puVar16[6] = uVar17;
    }
    uVar19 = 0;
    uVar17 = 0;
    *puVar16 = 3;
  case 3:
    for (; uVar19 < 0x10; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    uVar19 = puVar16[8];
    if (uVar19 != 0) {
      *(uint *)(uVar19 + 8) = uVar17 & 0xff;
      *(uint *)(uVar19 + 0xc) = uVar17 >> 8;
    }
    if ((int)(puVar16[4] << 0x16) < 0) {
      local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)uVar17);
      uVar17 = crc32(puVar16[6],local_2c,2);
      puVar16[6] = uVar17;
    }
    uVar19 = 0;
    uVar17 = 0;
    *puVar16 = 4;
switchD_00014b98_caseD_4:
    uVar23 = puVar16[4];
    if ((uVar23 & 0x400) == 0) {
      if (puVar16[8] != 0) {
        *(undefined4 *)(puVar16[8] + 0x10) = 0;
      }
    }
    else {
      for (; uVar19 < 0x10; uVar19 = uVar19 + 8) {
        if (uVar21 == 0) goto LAB_00014ea2;
        uVar21 = uVar21 - 1;
        uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
        __src = __src + 1;
      }
      puVar16[0x10] = uVar17;
      if (puVar16[8] != 0) {
        *(uint *)(puVar16[8] + 0x14) = uVar17;
      }
      if ((uVar23 & 0x200) != 0) {
        local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)uVar17);
        uVar17 = crc32(puVar16[6],local_2c,2);
        puVar16[6] = uVar17;
      }
      uVar17 = 0;
      uVar19 = uVar17;
    }
    *puVar16 = 5;
switchD_00014b98_caseD_5:
    if ((int)(puVar16[4] << 0x15) < 0) {
      uVar8 = puVar16[0x10];
      uVar23 = uVar21;
      if (uVar8 <= uVar21) {
        uVar23 = uVar8;
      }
      if (uVar23 != 0) {
        uVar4 = puVar16[8];
        if ((uVar4 != 0) && (*(int *)(uVar4 + 0x10) != 0)) {
          iVar3 = *(int *)(uVar4 + 0x14) - uVar8;
          if (*(uint *)(uVar4 + 0x18) < iVar3 + uVar23) {
            __n = (uVar8 + *(uint *)(uVar4 + 0x18)) - *(int *)(uVar4 + 0x14);
          }
          else {
            __n = uVar23;
          }
          memcpy((void *)(*(int *)(uVar4 + 0x10) + iVar3),__src,__n);
        }
        if ((int)(puVar16[4] << 0x16) < 0) {
          uVar8 = crc32(puVar16[6],__src,uVar23);
          puVar16[6] = uVar8;
        }
        uVar21 = uVar21 - uVar23;
        __src = __src + uVar23;
        puVar16[0x10] = puVar16[0x10] - uVar23;
      }
      if (puVar16[0x10] != 0) goto LAB_00014ea2;
    }
    puVar16[0x10] = 0;
    *puVar16 = 6;
switchD_00014b98_caseD_6:
    if ((puVar16[4] & 0x800) == 0) {
      if (puVar16[8] != 0) {
        *(undefined4 *)(puVar16[8] + 0x1c) = 0;
      }
    }
    else {
      if (uVar21 == 0) goto LAB_00014ea2;
      pbVar7 = __src + -1;
      uVar23 = 0;
      do {
        uVar8 = puVar16[8];
        uVar23 = uVar23 + 1;
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
        if ((uVar8 != 0) && (iVar3 = *(int *)(uVar8 + 0x1c), iVar3 != 0)) {
          uVar4 = puVar16[0x10];
          if (uVar4 < *(uint *)(uVar8 + 0x20)) {
            puVar16[0x10] = uVar4 + 1;
            *(byte *)(iVar3 + uVar4) = bVar1;
          }
        }
      } while ((bVar1 != 0) && (uVar21 != uVar23));
      if ((int)(puVar16[4] << 0x16) < 0) {
        uVar8 = crc32(puVar16[6],__src);
        puVar16[6] = uVar8;
      }
      uVar21 = uVar21 - uVar23;
      __src = __src + uVar23;
      if (bVar1 != 0) goto LAB_00014ea2;
    }
    puVar16[0x10] = 0;
    *puVar16 = 7;
switchD_00014b98_caseD_7:
    if ((puVar16[4] & 0x1000) == 0) {
      if (puVar16[8] != 0) {
        *(undefined4 *)(puVar16[8] + 0x24) = 0;
      }
    }
    else {
      if (uVar21 == 0) goto LAB_00014ea2;
      pbVar7 = __src + -1;
      uVar23 = 0;
      do {
        uVar8 = puVar16[8];
        uVar23 = uVar23 + 1;
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
        if ((uVar8 != 0) && (iVar3 = *(int *)(uVar8 + 0x24), iVar3 != 0)) {
          uVar4 = puVar16[0x10];
          if (uVar4 < *(uint *)(uVar8 + 0x28)) {
            puVar16[0x10] = uVar4 + 1;
            *(byte *)(iVar3 + uVar4) = bVar1;
          }
        }
      } while ((bVar1 != 0) && (uVar21 != uVar23));
      if ((int)(puVar16[4] << 0x16) < 0) {
        uVar8 = crc32(puVar16[6],__src);
        puVar16[6] = uVar8;
      }
      uVar21 = uVar21 - uVar23;
      __src = __src + uVar23;
      if (bVar1 != 0) goto LAB_00014ea2;
    }
    *puVar16 = 8;
switchD_00014b98_caseD_8:
    if ((int)(puVar16[4] << 0x16) < 0) {
      for (; uVar19 < 0x10; uVar19 = uVar19 + 8) {
        if (uVar21 == 0) goto LAB_00014ea2;
        uVar21 = uVar21 - 1;
        uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
        __src = __src + 1;
      }
      if ((ushort)puVar16[6] != uVar17) {
        pcVar15 = "header crc mismatch";
        break;
      }
      uVar19 = 0;
      uVar17 = 0;
    }
    uVar23 = puVar16[8];
    if (uVar23 != 0) {
      *(uint *)(uVar23 + 0x2c) = (puVar16[4] & 0x3ff) >> 9;
      *(undefined4 *)(uVar23 + 0x30) = 1;
    }
    uVar23 = crc32(0,0);
    puVar16[6] = uVar23;
    param_1[0xc] = uVar23;
    goto LAB_00014fb8;
  case 4:
    goto switchD_00014b98_caseD_4;
  case 5:
    goto switchD_00014b98_caseD_5;
  case 6:
    goto switchD_00014b98_caseD_6;
  case 7:
    goto switchD_00014b98_caseD_7;
  case 8:
    goto switchD_00014b98_caseD_8;
  case 9:
    for (; uVar19 < 0x20; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    uVar17 = (uVar17 & 0xff00) * 0x100 +
             uVar17 * 0x1000000 + (uVar17 >> 0x18) + (uVar17 >> 8 & 0xff00);
    puVar16[6] = uVar17;
    param_1[0xc] = uVar17;
    uVar17 = 0;
    uVar19 = 0;
    *puVar16 = 10;
  case 10:
    if (puVar16[3] == 0) {
      *param_1 = __src;
      param_1[1] = uVar21;
      param_1[3] = local_4c;
      param_1[4] = uVar22;
      puVar16[0xe] = uVar17;
      puVar16[0xf] = uVar19;
      return 2;
    }
    uVar23 = adler32(0,0);
    puVar16[6] = uVar23;
    param_1[0xc] = uVar23;
    *puVar16 = 0xb;
switchD_00014b98_caseD_b:
    if (param_2 - 5U < 2) goto LAB_00014ea2;
switchD_00014b98_caseD_c:
    if (puVar16[1] != 0) {
      uVar23 = uVar19 & 7;
      uVar19 = uVar19 & 0xfffffff8;
      uVar17 = uVar17 >> uVar23;
      uVar23 = 0x1a;
      goto LAB_00014be8;
    }
    for (; uVar19 < 3; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    puVar16[1] = uVar17 & 1;
    uVar23 = (uVar17 & 7) >> 1;
    if (uVar23 == 2) {
      uVar23 = 0x10;
LAB_00015072:
      *puVar16 = uVar23;
    }
    else {
      if (uVar23 == 3) {
        param_1[6] = "invalid block type";
        uVar23 = 0x1d;
        goto LAB_00015072;
      }
      if (uVar23 != 1) {
        uVar23 = 0xd;
        goto LAB_00015072;
      }
      puVar16[0x15] = 9;
      puVar16[0x13] = (uint)&DAT_0001b598;
      puVar16[0x14] = (uint)&DAT_0001bd98;
      puVar16[0x16] = 5;
      *puVar16 = 0x13;
      if (param_2 == 6) {
        uVar17 = uVar17 >> 3;
        uVar19 = uVar19 - 3;
        goto LAB_00014ea2;
      }
    }
    uVar17 = uVar17 >> 3;
    uVar19 = uVar19 - 3;
    goto LAB_00014b8c;
  case 0xb:
    goto switchD_00014b98_caseD_b;
  case 0xc:
    goto switchD_00014b98_caseD_c;
  case 0xd:
    uVar17 = uVar17 >> (uVar19 & 7);
    for (uVar19 = uVar19 & 0xfffffff8; uVar19 < 0x20; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    uVar23 = uVar17 & 0xffff;
    if (uVar23 == (uVar17 >> 0x10 ^ 0xffff)) {
      *puVar16 = 0xe;
      uVar19 = 0;
      uVar17 = 0;
      puVar16[0x10] = uVar23;
      if (param_2 != 6) goto switchD_00014b98_caseD_e;
      goto LAB_00014ea2;
    }
    pcVar15 = "invalid stored block lengths";
    break;
  case 0xe:
switchD_00014b98_caseD_e:
    *puVar16 = 0xf;
  case 0xf:
    uVar23 = puVar16[0x10];
    if (uVar23 == 0) goto LAB_00014fb8;
    if (uVar22 <= uVar23) {
      uVar23 = uVar22;
    }
    if (uVar21 <= uVar23) {
      uVar23 = uVar21;
    }
    if (uVar23 == 0) goto LAB_00014ea2;
    memcpy(local_4c,__src,uVar23);
    uVar21 = uVar21 - uVar23;
    local_4c = local_4c + uVar23;
    __src = __src + uVar23;
    uVar22 = uVar22 - uVar23;
    puVar16[0x10] = puVar16[0x10] - uVar23;
    goto LAB_00014b8c;
  case 0x10:
    for (; uVar19 < 0xe; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    uVar8 = (uVar17 & 0x1f) + 0x101;
    uVar23 = uVar17 & 0x3fff;
    uVar4 = ((uVar17 & 0x3ff) >> 5) + 1;
    uVar17 = uVar17 >> 0xe;
    uVar19 = uVar19 - 0xe;
    puVar16[0x18] = uVar8;
    puVar16[0x19] = uVar4;
    puVar16[0x17] = (uVar23 >> 10) + 4;
    if ((uVar8 < 0x11f) && (uVar4 < 0x1f)) {
      puVar16[0x1a] = 0;
      *puVar16 = 0x11;
      goto switchD_00014b98_caseD_11;
    }
    pcVar15 = "too many length or distance symbols";
    break;
  case 0x11:
switchD_00014b98_caseD_11:
    uVar23 = puVar16[0x17];
    while( true ) {
      uVar8 = puVar16[0x1a];
      if (uVar23 <= uVar8) break;
      for (; uVar19 < 3; uVar19 = uVar19 + 8) {
        if (uVar21 == 0) goto LAB_00014ea2;
        uVar21 = uVar21 - 1;
        uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
        __src = __src + 1;
      }
      puVar16[0x1a] = uVar8 + 1;
      uVar19 = uVar19 - 3;
      uVar2 = (ushort)uVar17;
      uVar17 = uVar17 >> 3;
      *(ushort *)((int)puVar16 + (*(ushort *)(&DAT_0001be18 + uVar8 * 2) + 0x38) * 2) = uVar2 & 7;
    }
    while (uVar23 = puVar16[0x1a], uVar23 < 0x13) {
      puVar16[0x1a] = uVar23 + 1;
      *(undefined2 *)((int)puVar16 + (*(ushort *)(&DAT_0001be18 + uVar23 * 2) + 0x38) * 2) = 0;
    }
    puVar16[0x1b] = (uint)(puVar16 + 0x14c);
    puVar16[0x13] = (uint)(puVar16 + 0x14c);
    puVar16[0x15] = 7;
    local_50 = FUN_00015b7c(0,puVar16 + 0x1c,0x13,puVar16 + 0x1b,puVar16 + 0x15,puVar16 + 0xbc);
    if (local_50 == 0) {
      puVar16[0x1a] = 0;
      *puVar16 = 0x12;
switchD_00014b98_caseD_12:
      uVar23 = puVar16[0x18];
      uVar8 = puVar16[0x19];
LAB_00015254:
      do {
        uVar4 = puVar16[0x1a];
        if (uVar23 + uVar8 <= uVar4) goto LAB_000152ae;
        while( true ) {
          iVar3 = puVar16[0x13] + (~(-1 << (puVar16[0x15] & 0xff)) & uVar17) * 4;
          uVar25 = (uint)*(byte *)(iVar3 + 1);
          if (uVar25 <= uVar19) break;
          if (uVar21 == 0) goto LAB_00014ea2;
          uVar21 = uVar21 - 1;
          uVar25 = uVar19 & 0xff;
          uVar19 = uVar19 + 8;
          uVar17 = uVar17 + ((uint)*__src << uVar25);
          __src = __src + 1;
        }
        uVar2 = *(ushort *)(iVar3 + 2);
        if (0xf < uVar2) {
          if (uVar2 == 0x10) {
            for (; uVar19 < uVar25 + 2; uVar19 = uVar19 + 8) {
              if (uVar21 == 0) goto LAB_00014ea2;
              uVar21 = uVar21 - 1;
              uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
              __src = __src + 1;
            }
            uVar17 = uVar17 >> uVar25;
            uVar19 = uVar19 - uVar25;
            if (uVar4 != 0) {
              iVar3 = (uVar17 & 3) + 3;
              uVar17 = uVar17 >> 2;
              uVar24 = *(undefined2 *)((int)puVar16 + (uVar4 + 0x37) * 2);
              uVar19 = uVar19 - 2;
              goto LAB_000152ec;
            }
          }
          else {
            if (uVar2 == 0x11) {
              for (; uVar19 < uVar25 + 3; uVar19 = uVar19 + 8) {
                if (uVar21 == 0) goto LAB_00014ea2;
                uVar21 = uVar21 - 1;
                uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
                __src = __src + 1;
              }
              iVar3 = (uVar17 >> uVar25 & 7) + 3;
              uVar17 = (uVar17 >> uVar25) >> 3;
              iVar18 = -3 - uVar25;
            }
            else {
              for (; uVar19 < uVar25 + 7; uVar19 = uVar19 + 8) {
                if (uVar21 == 0) goto LAB_00014ea2;
                uVar21 = uVar21 - 1;
                uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
                __src = __src + 1;
              }
              iVar3 = (uVar17 >> uVar25 & 0x7f) + 0xb;
              uVar17 = (uVar17 >> uVar25) >> 7;
              iVar18 = -7 - uVar25;
            }
            uVar19 = uVar19 + iVar18;
            uVar24 = 0;
LAB_000152ec:
            if (uVar4 + iVar3 <= uVar23 + uVar8) {
              while( true ) {
                uVar4 = puVar16[0x1a];
                if (iVar3 == 0) break;
                puVar16[0x1a] = uVar4 + 1;
                *(undefined2 *)((int)puVar16 + (uVar4 + 0x38) * 2) = uVar24;
                iVar3 = iVar3 + -1;
              }
              goto LAB_00015254;
            }
          }
          param_1[6] = "invalid bit length repeat";
          *puVar16 = 0x1d;
          goto LAB_000152ae;
        }
        uVar17 = uVar17 >> uVar25;
        uVar19 = uVar19 - uVar25;
        puVar16[0x1a] = uVar4 + 1;
        *(ushort *)((int)puVar16 + (uVar4 + 0x38) * 2) = uVar2;
      } while( true );
    }
    pcVar15 = "invalid code lengths set";
    break;
  case 0x12:
    goto switchD_00014b98_caseD_12;
  case 0x13:
    goto switchD_00014b98_caseD_13;
  case 0x14:
    goto switchD_00014b98_caseD_14;
  case 0x15:
    goto switchD_00014b98_caseD_15;
  case 0x16:
    goto switchD_00014b98_caseD_16;
  case 0x17:
    goto switchD_00014b98_caseD_17;
  case 0x18:
    goto switchD_00014b98_caseD_18;
  case 0x19:
    if (uVar22 == 0) goto LAB_00014ea2;
    uVar22 = uVar22 - 1;
    *local_4c = (char)puVar16[0x10];
    *puVar16 = 0x14;
    local_4c = local_4c + 1;
    goto LAB_00014b8c;
  case 0x1a:
    if (puVar16[2] == 0) {
LAB_000156e4:
      *puVar16 = 0x1b;
      goto switchD_00014b98_caseD_1b;
    }
    for (; uVar19 < 0x20; uVar19 = uVar19 + 8) {
      if (uVar21 == 0) goto LAB_00014ea2;
      uVar21 = uVar21 - 1;
      uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
      __src = __src + 1;
    }
    iVar3 = local_44 - uVar22;
    param_1[5] = param_1[5] + iVar3;
    puVar16[7] = puVar16[7] + iVar3;
    if (iVar3 != 0) {
      if (puVar16[4] == 0) {
        uVar23 = adler32(puVar16[6],local_4c + (uVar22 - local_44));
      }
      else {
        uVar23 = crc32();
      }
      puVar16[6] = uVar23;
      param_1[0xc] = uVar23;
    }
    if (puVar16[4] == 0) {
      uVar23 = uVar17 * 0x1000000 + (uVar17 >> 0x18) + (uVar17 >> 8 & 0xff00) +
               (uVar17 & 0xff00) * 0x100;
    }
    else {
      uVar23 = uVar17;
    }
    local_44 = uVar22;
    if (puVar16[6] == uVar23) {
      uVar19 = 0;
      uVar17 = 0;
      goto LAB_000156e4;
    }
    param_1[6] = "incorrect data check";
    *puVar16 = 0x1d;
    goto LAB_00014b8c;
  case 0x1b:
switchD_00014b98_caseD_1b:
    if ((puVar16[2] != 0) && (puVar16[4] != 0)) {
      for (; uVar19 < 0x20; uVar19 = uVar19 + 8) {
        if (uVar21 == 0) goto LAB_00014ea2;
        uVar21 = uVar21 - 1;
        uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
        __src = __src + 1;
      }
      if (puVar16[7] != uVar17) {
        pcVar15 = "incorrect length check";
        break;
      }
      uVar19 = 0;
      uVar17 = 0;
    }
    *puVar16 = 0x1c;
  case 0x1c:
    goto switchD_00014b98_caseD_1c;
  case 0x1d:
    local_50 = -3;
    goto LAB_00014ea2;
  case 0x1e:
    goto LAB_0001500c;
  default:
    goto LAB_0001500c;
  }
  goto LAB_00014c5a;
switchD_00014b98_caseD_1c:
  local_50 = 1;
LAB_00014ea2:
  *param_1 = __src;
  param_1[1] = uVar21;
  param_1[3] = local_4c;
  param_1[4] = uVar22;
  puVar16[0xe] = uVar17;
  puVar16[0xf] = uVar19;
  if (((puVar16[10] == 0) &&
      (((local_44 == uVar22 || (0x1c < *puVar16)) || ((0x19 < *puVar16 && (param_2 == 4)))))) ||
     (iVar3 = FUN_00014910(param_1,local_4c,local_44 - uVar22), iVar3 == 0)) {
    iVar18 = param_1[1];
    iVar3 = param_1[4];
    iVar20 = local_44 - iVar3;
    param_1[2] = param_1[2] + (uVar10 - iVar18);
    param_1[5] = param_1[5] + iVar20;
    puVar16[7] = puVar16[7] + iVar20;
    if ((puVar16[2] != 0) && (iVar20 != 0)) {
      if (puVar16[4] == 0) {
        uVar22 = adler32(puVar16[6],param_1[3] + (iVar3 - local_44),iVar20);
      }
      else {
        uVar22 = crc32();
      }
      puVar16[6] = uVar22;
      param_1[0xc] = uVar22;
    }
    if (puVar16[1] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0x40;
    }
    uVar22 = *puVar16;
    if (uVar22 == 0xb) {
      iVar6 = 0x80;
    }
    else {
      iVar6 = 0;
    }
    if (uVar22 == 0x13) {
      iVar9 = 0x100;
    }
    else if (uVar22 == 0xe) {
      iVar9 = 0x100;
    }
    else {
      iVar9 = 0;
    }
    param_1[0xb] = puVar16[0xf] + iVar3 + iVar6 + iVar9;
    if ((uVar10 - iVar18 != 0 || iVar20 != 0) && (param_2 != 4)) {
      return local_50;
    }
    if (local_50 == 0) {
      return -5;
    }
    return local_50;
  }
  *puVar16 = 0x1e;
  goto LAB_0001500c;
LAB_000152ae:
  if (*puVar16 == 0x1d) goto LAB_00014b8c;
  if ((short)puVar16[0x9c] == 0) {
    pcVar15 = "invalid code -- missing end-of-block";
  }
  else {
    puVar16[0x1b] = (uint)(puVar16 + 0x14c);
    puVar16[0x13] = (uint)(puVar16 + 0x14c);
    puVar16[0x15] = 9;
    local_50 = FUN_00015b7c(1);
    if (local_50 == 0) {
      puVar16[0x14] = puVar16[0x1b];
      puVar16[0x16] = 6;
      local_50 = FUN_00015b7c(2,(int)puVar16 + puVar16[0x18] * 2 + 0x70,puVar16[0x19],puVar16 + 0x1b
                              ,puVar16 + 0x16,puVar16 + 0xbc);
      if (local_50 == 0) {
        *puVar16 = 0x13;
        if (param_2 == 6) goto LAB_00014ea2;
switchD_00014b98_caseD_13:
        *puVar16 = 0x14;
switchD_00014b98_caseD_14:
        if ((5 < uVar21) && (0x101 < uVar22)) {
          *param_1 = __src;
          param_1[1] = uVar21;
          param_1[3] = local_4c;
          param_1[4] = uVar22;
          puVar16[0xe] = uVar17;
          puVar16[0xf] = uVar19;
          FUN_00014568(param_1,local_44);
          local_4c = (undefined1 *)param_1[3];
          uVar22 = param_1[4];
          __src = (byte *)*param_1;
          uVar21 = param_1[1];
          uVar17 = puVar16[0xe];
          uVar19 = puVar16[0xf];
          if (*puVar16 == 0xb) {
            *puVar11 = 0xffffffff;
          }
          goto LAB_00014b8c;
        }
        *puVar11 = 0;
        while( true ) {
          pbVar7 = (byte *)(puVar16[0x13] + (~(-1 << (puVar16[0x15] & 0xff)) & uVar17) * 4);
          uVar23 = (uint)pbVar7[1];
          if (uVar23 <= uVar19) break;
          if (uVar21 == 0) goto LAB_00014ea2;
          uVar21 = uVar21 - 1;
          uVar23 = uVar19 & 0xff;
          uVar19 = uVar19 + 8;
          uVar17 = uVar17 + ((uint)*__src << uVar23);
          __src = __src + 1;
        }
        uVar4 = (uint)*pbVar7;
        uVar25 = (uint)*(ushort *)(pbVar7 + 2);
        uVar8 = uVar23;
        if ((uVar4 != 0) && ((*pbVar7 & 0xf0) == 0)) {
          while( true ) {
            pbVar7 = (byte *)(puVar16[0x13] +
                             (((~(-1 << (uVar4 + uVar23 & 0xff)) & uVar17) >> uVar23) + uVar25) * 4)
            ;
            uVar8 = (uint)pbVar7[1];
            if (uVar8 + uVar23 <= uVar19) break;
            if (uVar21 == 0) goto LAB_00014ea2;
            uVar21 = uVar21 - 1;
            uVar8 = uVar19 & 0xff;
            uVar19 = uVar19 + 8;
            uVar17 = uVar17 + ((uint)*__src << uVar8);
            __src = __src + 1;
          }
          uVar4 = (uint)*pbVar7;
          uVar17 = uVar17 >> uVar23;
          uVar25 = (uint)*(ushort *)(pbVar7 + 2);
          uVar19 = uVar19 - uVar23;
          *puVar11 = uVar23;
        }
        uVar17 = uVar17 >> uVar8;
        uVar19 = uVar19 - uVar8;
        *puVar11 = uVar8 + *puVar11;
        puVar16[0x10] = uVar25;
        if (uVar4 == 0) {
          uVar23 = 0x19;
          goto LAB_00014be8;
        }
        if ((int)(uVar4 << 0x1a) < 0) {
          *puVar11 = 0xffffffff;
LAB_00014fb8:
          uVar23 = 0xb;
          goto LAB_00014be8;
        }
        if ((int)(uVar4 << 0x19) < 0) {
          pcVar15 = "invalid literal/length code";
        }
        else {
          puVar16[0x12] = uVar4 & 0xf;
          *puVar16 = 0x15;
switchD_00014b98_caseD_15:
          uVar23 = puVar16[0x12];
          if (uVar23 != 0) {
            for (; uVar19 < uVar23; uVar19 = uVar19 + 8) {
              if (uVar21 == 0) goto LAB_00014ea2;
              uVar21 = uVar21 - 1;
              uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
              __src = __src + 1;
            }
            uVar19 = uVar19 - uVar23;
            uVar8 = uVar17 & ~(-1 << (uVar23 & 0xff));
            uVar17 = uVar17 >> (uVar23 & 0xff);
            puVar16[0x10] = uVar8 + puVar16[0x10];
            *puVar11 = uVar23 + *puVar11;
          }
          puVar16[0x6f2] = puVar16[0x10];
          *puVar16 = 0x16;
switchD_00014b98_caseD_16:
          while( true ) {
            pbVar7 = (byte *)(puVar16[0x14] + (~(-1 << (puVar16[0x16] & 0xff)) & uVar17) * 4);
            uVar23 = (uint)pbVar7[1];
            if (uVar23 <= uVar19) break;
            if (uVar21 == 0) goto LAB_00014ea2;
            uVar21 = uVar21 - 1;
            uVar23 = uVar19 & 0xff;
            uVar19 = uVar19 + 8;
            uVar17 = uVar17 + ((uint)*__src << uVar23);
            __src = __src + 1;
          }
          uVar4 = (uint)*pbVar7;
          uVar25 = (uint)*(ushort *)(pbVar7 + 2);
          uVar8 = uVar23;
          if ((*pbVar7 & 0xf0) == 0) {
            while( true ) {
              pbVar7 = (byte *)(puVar16[0x14] +
                               (((~(-1 << (uVar4 + uVar23 & 0xff)) & uVar17) >> uVar23) + uVar25) *
                               4);
              uVar8 = (uint)pbVar7[1];
              if (uVar8 + uVar23 <= uVar19) break;
              if (uVar21 == 0) goto LAB_00014ea2;
              uVar21 = uVar21 - 1;
              uVar8 = uVar19 & 0xff;
              uVar19 = uVar19 + 8;
              uVar17 = uVar17 + ((uint)*__src << uVar8);
              __src = __src + 1;
            }
            uVar4 = (uint)*pbVar7;
            uVar17 = uVar17 >> uVar23;
            uVar25 = (uint)*(ushort *)(pbVar7 + 2);
            uVar19 = uVar19 - uVar23;
            *puVar11 = uVar23 + *puVar11;
          }
          uVar17 = uVar17 >> uVar8;
          uVar19 = uVar19 - uVar8;
          *puVar11 = uVar8 + *puVar11;
          if (-1 < (int)(uVar4 << 0x19)) {
            puVar16[0x11] = uVar25;
            puVar16[0x12] = uVar4 & 0xf;
            *puVar16 = 0x17;
switchD_00014b98_caseD_17:
            uVar23 = puVar16[0x12];
            if (uVar23 != 0) {
              for (; uVar19 < uVar23; uVar19 = uVar19 + 8) {
                if (uVar21 == 0) goto LAB_00014ea2;
                uVar21 = uVar21 - 1;
                uVar17 = uVar17 + ((uint)*__src << (uVar19 & 0xff));
                __src = __src + 1;
              }
              uVar19 = uVar19 - uVar23;
              uVar8 = uVar17 & ~(-1 << (uVar23 & 0xff));
              uVar17 = uVar17 >> (uVar23 & 0xff);
              puVar16[0x11] = uVar8 + puVar16[0x11];
              *puVar11 = uVar23 + *puVar11;
            }
            *puVar16 = 0x18;
switchD_00014b98_caseD_18:
            if (uVar22 == 0) goto LAB_00014ea2;
            uVar23 = puVar16[0x11];
            if (local_44 - uVar22 < uVar23) {
              uVar8 = (uVar23 + uVar22) - local_44;
              if ((puVar16[0xb] < uVar8) && (puVar16[0x6f0] != 0)) {
                pcVar15 = "invalid distance too far back";
                goto LAB_00014c5a;
              }
              uVar4 = puVar16[0xc];
              if (uVar4 < uVar8) {
                uVar8 = uVar8 - uVar4;
                uVar4 = uVar4 + puVar16[10];
              }
              puVar12 = (undefined1 *)((local_44 - (uVar23 + uVar22)) + uVar4 + puVar16[0xd]);
              if (puVar16[0x10] <= uVar8) {
                uVar8 = puVar16[0x10];
              }
            }
            else {
              puVar12 = local_4c + -uVar23;
              uVar8 = puVar16[0x10];
            }
            if (uVar22 <= uVar8) {
              uVar8 = uVar22;
            }
            puVar16[0x10] = puVar16[0x10] - uVar8;
            uVar22 = uVar22 - uVar8;
            puVar5 = local_4c + -1;
            puVar14 = puVar12;
            do {
              puVar13 = puVar14 + 1;
              puVar5 = puVar5 + 1;
              *puVar5 = *puVar14;
              puVar14 = puVar13;
            } while (puVar12 + uVar8 != puVar13);
            local_4c = local_4c + uVar8;
            if (puVar16[0x10] != 0) goto LAB_00014b8c;
            uVar23 = 0x14;
            goto LAB_00014be8;
          }
          pcVar15 = "invalid distance code";
        }
      }
      else {
        pcVar15 = "invalid distances set";
      }
    }
    else {
      pcVar15 = "invalid literal/lengths set";
    }
  }
LAB_00014c5a:
  param_1[6] = pcVar15;
  uVar23 = 0x1d;
LAB_00014be8:
  *puVar16 = uVar23;
  goto LAB_00014b8c;
LAB_0001500c:
  return -4;
}
