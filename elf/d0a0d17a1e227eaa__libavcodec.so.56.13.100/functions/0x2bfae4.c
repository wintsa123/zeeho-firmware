// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、LZCOUNT、av_log，使用字符串 "ac tex damaged %d, %d "，并访问全局量 LAB_002bfc48，根据条件分支处理。
// 名称：FUN_002bfae4
// 地址：0x2bfae4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002bfae4(int param_1,uint *param_2,int param_3,int param_4,undefined8 *param_5,int param_6,
            undefined4 param_7,uint param_8)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  ushort *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  ushort uVar23;
  uint uVar24;
  undefined8 uVar25;
  ushort *local_1068;
  uint local_1064;
  ushort auStack_1030 [2054];

  local_1068 = auStack_1030;
  puVar21 = *(undefined4 **)(param_1 + 0x3c);
  uVar4 = *param_2 << (param_8 & 0xff);
  if (0 < (int)uVar4) {
    puVar16 = local_1068;
    do {
      puVar17 = puVar16 + 0x40;
      (*(code *)*puVar21)(puVar16);
      puVar16 = puVar17;
    } while (puVar17 != local_1068 + uVar4 * 0x40);
  }
  iVar7 = param_6 * 8;
  if (0x7ffffff7 < (uint)(param_6 << 3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x2c0068);
    (*pcVar1)();
  }
  uVar19 = iVar7 + 8;
  uVar8 = (uint)*param_5;
  uVar5 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
  iVar9 = LZCOUNT(uVar5 | 1);
  if (iVar9 == 0) {
    uVar5 = (uVar8 << 0x18 & 0x7fffffff) >> 0x1a;
    uVar8 = (uVar19 != 0) + 5;
    if (uVar19 <= uVar8) {
      uVar8 = uVar19;
    }
    uVar12 = uVar8;
  }
  else {
    uVar8 = iVar9 * 2 + 6;
    uVar5 = (uVar5 >> (iVar9 * -2 + 0x1aU & 0xff)) - 0x20;
    if (uVar19 <= uVar8) {
      uVar8 = uVar19;
    }
    uVar12 = uVar8 & 7;
  }
  uVar23 = (ushort)((int)(uVar5 << 0x1f) >> 0x1f) ^ (ushort)((int)uVar5 >> 1);
  auStack_1030[0] = uVar23;
  if (1 < (int)uVar4) {
    uVar12 = 0x70;
    uVar5 = 0;
    puVar16 = local_1068;
    do {
      puVar17 = puVar16 + 0x40;
      uVar14 = -(uVar8 & 7) + 0x20;
      uVar10 = uVar12 & 3;
      uVar25 = *(undefined8 *)((int)param_5 + (uVar8 >> 3));
      uVar22 = (uint)((ulonglong)uVar25 >> 0x20);
      uVar6 = (uint)uVar25;
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      uVar18 = uVar12 >> 5;
      uVar6 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
              uVar22 >> 0x18) >> (uVar14 & 0xff) | uVar6 << (0x20 - uVar14 & 0xff) |
              uVar6 >> (-(uVar8 & 7) & 0xff);
      uVar14 = LZCOUNT(uVar6 | 1);
      if (uVar10 < uVar14) {
        uVar12 = (uVar12 & 0x1f) >> 2;
        iVar9 = (uVar12 - uVar10) + uVar14 * 2;
        uVar8 = uVar8 + iVar9;
        uVar14 = ((uVar10 + 1 << uVar18) - (1 << uVar12)) + (uVar6 >> (0x20U - iVar9 & 0xff));
        if (uVar19 <= uVar8) {
          uVar8 = uVar19;
        }
LAB_002bfc48:
        if (uVar14 != 0) goto LAB_002bfc4c;
LAB_002bfcbe:
        *puVar17 = uVar23;
        if (puVar16 + 0x80 == local_1068 + uVar4 * 0x40) goto LAB_002bfcd8;
        uVar5 = uVar14;
      }
      else {
        if (uVar18 == 0) {
          uVar8 = uVar8 + 1 + uVar14;
          if (uVar19 <= uVar8) {
            uVar8 = uVar19;
          }
          goto LAB_002bfc48;
        }
        uVar8 = uVar8 + 1 + uVar14;
        uVar12 = uVar19;
        if (uVar8 < uVar19) {
          uVar12 = uVar8;
        }
        uVar14 = (uVar14 << uVar18) + ((uVar6 << uVar14 + 1) >> (0x20 - uVar18 & 0xff));
        uVar8 = uVar18 + uVar12;
        if (uVar19 <= uVar18 + uVar12) {
          uVar8 = uVar19;
        }
        if (uVar14 == 0) goto LAB_002bfcbe;
LAB_002bfc4c:
        uVar5 = uVar5 ^ (int)(uVar14 << 0x1f) >> 0x1f;
        uVar3 = (ushort)uVar5;
        uVar23 = (uVar3 ^ (ushort)((int)(uVar14 + 1) >> 1)) + (uVar23 - uVar3);
        *puVar17 = uVar23;
        if (local_1068 + uVar4 * 0x40 == puVar16 + 0x80) goto LAB_002bfcd8;
      }
      if (5 < uVar14) {
        uVar14 = 6;
      }
      uVar12 = (uint)(byte)(&DAT_004e9fd8)[uVar14];
      puVar16 = puVar17;
    } while( true );
  }
LAB_002bfce8:
  uVar6 = -uVar12 + 0x20;
  uVar14 = 0x1f - LZCOUNT(uVar4 | 1);
  uVar25 = *(undefined8 *)((int)param_5 + (uVar8 >> 3));
  uVar18 = (uint)((ulonglong)uVar25 >> 0x20);
  uVar5 = (uint)uVar25;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar10 = 0x40 << (uVar14 & 0xff);
  uVar5 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
          uVar18 >> 0x18) >> (uVar6 & 0xff) | uVar5 << (0x20 - uVar6 & 0xff) |
          uVar5 >> (-uVar12 & 0xff);
  iVar11 = *(int *)(param_1 + 0x3c);
  iVar9 = iVar7 - uVar8;
  if (iVar9 != 0) {
    uVar18 = 2;
    uVar6 = 4;
    uVar12 = uVar4 - 1;
    do {
      if ((iVar9 < 0x20) && (uVar5 >> (0x20U - iVar9 & 0xff) == 0)) break;
      if (uVar6 < 0x10) {
        puVar13 = &DAT_004e9fd8 + uVar6;
      }
      else {
        puVar13 = &UNK_004e9fe7;
      }
      uVar25 = *(undefined8 *)((int)param_5 + (uVar8 >> 3));
      uVar6 = -(uVar8 & 7) + 0x20;
      bVar2 = puVar13[8];
      uVar22 = (uint)((ulonglong)uVar25 >> 0x20);
      uVar5 = (uint)uVar25;
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      uVar5 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
              uVar22 >> 0x18) >> (uVar6 & 0xff) | uVar5 << (0x20 - uVar6 & 0xff) |
              uVar5 >> (-(uVar8 & 7) & 0xff);
      uVar22 = bVar2 & 3;
      uVar6 = LZCOUNT(uVar5 | 1);
      uVar20 = (uint)(bVar2 >> 5);
      if (uVar22 < uVar6) {
        uVar15 = (bVar2 & 0x1f) >> 2;
        iVar9 = (uVar15 - uVar22) + uVar6 * 2;
        uVar8 = uVar8 + iVar9;
        uVar6 = ((uVar22 + 1 << uVar20) - (1 << uVar15)) + (uVar5 >> (0x20U - iVar9 & 0xff));
        if (uVar19 <= uVar8) {
          uVar8 = uVar19;
        }
      }
      else if (uVar20 == 0) {
        uVar8 = uVar8 + 1 + uVar6;
        if (uVar19 <= uVar8) {
          uVar8 = uVar19;
        }
      }
      else {
        uVar8 = uVar8 + 1 + uVar6;
        uVar22 = uVar19;
        if (uVar8 < uVar19) {
          uVar22 = uVar8;
        }
        uVar6 = (uVar6 << uVar20) + ((uVar5 << uVar6 + 1) >> (0x20 - uVar20 & 0xff));
        uVar8 = uVar20 + uVar22;
        if (uVar19 <= uVar20 + uVar22) {
          uVar8 = uVar19;
        }
      }
      uVar12 = uVar12 + uVar6 + 1;
      if (uVar10 <= uVar12) {
        av_log(param_1,0x10,"ac tex damaged %d, %d\n",uVar12,uVar10);
        return 0xbebbb1b7;
      }
      uVar25 = *(undefined8 *)((int)param_5 + (uVar8 >> 3));
      if (uVar18 < 10) {
        puVar13 = &DAT_004e9fd8 + uVar18;
      }
      else {
        puVar13 = &UNK_004e9fe1;
      }
      uVar22 = -(uVar8 & 7) + 0x20;
      uVar18 = (uint)((ulonglong)uVar25 >> 0x20);
      uVar5 = (uint)uVar25;
      bVar2 = puVar13[0x18];
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      uVar5 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
              uVar18 >> 0x18) >> (uVar22 & 0xff) | uVar5 << (0x20 - uVar22 & 0xff) |
              uVar5 >> (-(uVar8 & 7) & 0xff);
      uVar20 = bVar2 & 3;
      uVar18 = LZCOUNT(uVar5 | 1);
      uVar22 = (uint)(bVar2 >> 5);
      if (uVar20 < uVar18) {
        uVar15 = (bVar2 & 0x1f) >> 2;
        uVar24 = (uVar15 - uVar20) + uVar18 * 2;
        uVar18 = (((uVar20 + 1 << uVar22) + 1) - (1 << uVar15)) + (uVar5 >> (0x20 - uVar24 & 0xff));
        iVar9 = uVar5 << (uVar24 & 0xff);
        uVar20 = uVar8 + uVar24;
        if (uVar19 <= uVar8 + uVar24) {
          uVar20 = uVar19;
        }
      }
      else if (uVar22 == 0) {
        uVar20 = uVar8 + 1 + uVar18;
        uVar18 = uVar18 + 1;
        iVar9 = uVar5 << uVar18;
        if (uVar19 <= uVar20) {
          uVar20 = uVar19;
        }
      }
      else {
        uVar20 = uVar8 + 1 + uVar18;
        uVar8 = uVar19;
        if (uVar20 < uVar19) {
          uVar8 = uVar20;
        }
        uVar5 = uVar5 << uVar18 + 1;
        iVar9 = uVar5 << uVar22;
        uVar18 = (uVar5 >> (0x20 - uVar22 & 0xff)) + (uVar18 << uVar22) + 1;
        uVar20 = uVar22 + uVar8;
        if (uVar19 <= uVar22 + uVar8) {
          uVar20 = uVar19;
        }
      }
      uVar5 = iVar9 << 1;
      uVar23 = (ushort)(iVar9 >> 0x1f);
      uVar8 = uVar20 + 1;
      if (uVar19 <= uVar20 + 1) {
        uVar8 = uVar19;
      }
      local_1068
      [(uint)*(byte *)(*(int *)(iVar11 + 0x170) + (uVar12 >> (uVar14 & 0xff))) +
       (uVar4 - 1 & uVar12) * 0x40] = (uVar23 ^ (ushort)uVar18) - uVar23;
      iVar9 = iVar7 - uVar8;
    } while (iVar9 != 0);
  }
  if (*param_2 != 0) {
    param_3 = param_3 + param_8 * 0x10;
    local_1064 = 0;
    do {
      iVar9 = param_3 + param_8 * -0x10;
      iVar7 = iVar9;
      puVar16 = local_1068;
      do {
        (*(code *)puVar21[0x15])(iVar7,param_4,puVar16,param_7);
        (*(code *)puVar21[0x15])(iVar7 + param_4 * 8,param_4,puVar16 + 0x40,param_7);
        iVar7 = iVar7 + 0x10;
        puVar16 = puVar16 + 0x80;
      } while (iVar7 != param_3);
      local_1068 = local_1068 + param_8 * 0x80;
      local_1064 = local_1064 + 1;
      param_3 = iVar9 + param_8 * 0x20;
    } while (local_1064 < *param_2);
  }
  return 0;
LAB_002bfcd8:
  uVar12 = uVar8 & 7;
  goto LAB_002bfce8;
}
