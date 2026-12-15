// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025ac4、FUN_000266ba、png_write_flush，操作全局量 LAB_00026b6a、LAB_000269d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026954
// 地址：0x26954
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00026954(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  byte bVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  uint local_48;
  byte *local_3c;

  pbVar9 = *(byte **)(param_2 + 4);
  bVar1 = *(byte *)(param_1 + 0x29e);
  pbVar6 = *(byte **)(param_1 + 0x268);
  uVar20 = (uint)*(byte *)(param_1 + 0x359);
  pbVar5 = *(byte **)(param_1 + 0x26c);
  iVar10 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
  pbVar21 = pbVar5;
  if ((bVar1 & 8) == 0) {
LAB_00026b6a:
    local_48 = 0x7fffffff;
LAB_000269d8:
    if (bVar1 == 0x10) {
      pbVar2 = (byte *)(*(int *)(param_1 + 0x270) + 1);
      pbVar14 = pbVar2;
      while (pbVar21 != pbVar5 + iVar10) {
        pbVar21 = pbVar21 + 1;
        *pbVar14 = *pbVar21;
        pbVar14 = pbVar14 + 1;
      }
      pbVar21 = pbVar5 + iVar10;
      pbVar14 = pbVar5;
      for (pbVar12 = pbVar2 + iVar10; pbVar12 + -(int)pbVar2 < pbVar9; pbVar12 = pbVar12 + 1) {
        pbVar21 = pbVar21 + 1;
        pbVar14 = pbVar14 + 1;
        *pbVar12 = *pbVar21 - *pbVar14;
      }
      pbVar21 = *(byte **)(param_1 + 0x270);
      goto LAB_00026a0c;
    }
    if ((bVar1 & 0x10) != 0) {
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar7 = local_48 & 0xffff;
        uVar11 = local_48 >> 10 & 0x3fffc0;
        for (iVar17 = 0; iVar17 < (int)uVar20; iVar17 = iVar17 + 1) {
          if (*(char *)(*(int *)(param_1 + 0x35c) + iVar17) == '\x01') {
            uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar17 * 2);
            uVar7 = uVar3 * uVar7 >> 8;
            uVar11 = uVar3 * uVar11 >> 8;
          }
        }
        uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 2);
        uVar11 = uVar3 * uVar11;
        if (uVar11 >> 3 < 0x3fffc1) {
          uVar7 = (uVar7 * uVar3 >> 3) + (uVar11 >> 3) * 0x400;
        }
        else {
          uVar7 = 0x7fffffff;
        }
      }
      else {
        uVar7 = local_48;
      }
      pbVar14 = *(byte **)(param_1 + 0x270);
      uVar11 = 0;
      pbVar2 = pbVar5;
      pbVar12 = pbVar14;
      while (pbVar2 != pbVar5 + iVar10) {
        pbVar2 = pbVar2 + 1;
        uVar3 = (uint)*pbVar2;
        pbVar12 = pbVar12 + 1;
        *pbVar12 = *pbVar2;
        if (0x7f < uVar3) {
          uVar3 = 0x100 - uVar3;
        }
        uVar11 = uVar11 + uVar3;
      }
      pbVar2 = pbVar5 + iVar10;
      pbVar14 = pbVar14 + iVar10;
      pbVar12 = pbVar5;
      do {
        if (pbVar9 <= pbVar12 + (iVar10 - (int)pbVar5)) break;
        pbVar2 = pbVar2 + 1;
        pbVar12 = pbVar12 + 1;
        uVar3 = (uint)*pbVar2 - (uint)*pbVar12;
        uVar13 = uVar3 & 0xff;
        pbVar14 = pbVar14 + 1;
        *pbVar14 = (byte)uVar3;
        if ((int)(uVar3 * 0x1000000) < 0) {
          uVar13 = 0x100 - uVar13;
        }
        uVar11 = uVar11 + uVar13;
      } while (uVar11 <= uVar7);
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar3 = uVar11 & 0xffff;
        uVar7 = uVar11 >> 10 & 0x3fffc0;
        for (iVar17 = 0; iVar17 < (int)uVar20; iVar17 = iVar17 + 1) {
          if (*(char *)(*(int *)(param_1 + 0x35c) + iVar17) == '\x01') {
            uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar17 * 2);
            uVar3 = uVar11 * uVar3 >> 8;
            uVar7 = uVar11 * uVar7 >> 8;
          }
        }
        uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 2);
        uVar7 = uVar7 * uVar11;
        if (uVar7 >> 3 < 0x3fffc1) {
          uVar11 = (uVar3 * uVar11 >> 3) + (uVar7 >> 3) * 0x400;
        }
        else {
          uVar11 = 0x7fffffff;
        }
      }
      if (uVar11 < local_48) {
        pbVar21 = *(byte **)(param_1 + 0x270);
        local_48 = uVar11;
      }
    }
    if (bVar1 != 0x20) goto LAB_00026e28;
    pcVar4 = *(char **)(param_1 + 0x274);
    pbVar21 = pbVar5;
    pbVar14 = pbVar6;
    while (pcVar4 = pcVar4 + 1, pbVar9 + (int)pbVar5 != pbVar21) {
      pbVar21 = pbVar21 + 1;
      pbVar14 = pbVar14 + 1;
      *pcVar4 = *pbVar21 - *pbVar14;
    }
    pbVar21 = *(byte **)(param_1 + 0x274);
LAB_00026c8e:
    if ((bVar1 & 0x80) == 0) goto LAB_00026f1e;
    if (*(char *)(param_1 + 0x358) == '\x02') {
      uVar7 = local_48 & 0xffff;
      uVar11 = local_48 >> 10 & 0x3fffc0;
      for (iVar17 = 0; iVar17 < (int)uVar20; iVar17 = iVar17 + 1) {
        if (*(char *)(*(int *)(param_1 + 0x35c) + iVar17) == '\x04') {
          uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar17 * 2);
          uVar7 = uVar3 * uVar7 >> 8;
          uVar11 = uVar3 * uVar11 >> 8;
        }
      }
      uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 8);
      uVar11 = uVar11 * uVar3;
      if (uVar11 >> 3 < 0x3fffc1) {
        uVar7 = (uVar7 * uVar3 >> 3) + (uVar11 >> 3) * 0x400;
      }
      else {
        uVar7 = 0x7fffffff;
      }
    }
    else {
      uVar7 = local_48;
    }
    pbVar12 = pbVar5 + iVar10;
    puVar16 = (undefined1 *)(*(int *)(param_1 + 0x27c) + 1);
    pbVar6 = pbVar6 + 1;
    pbVar2 = pbVar5 + 1;
    uVar11 = 0;
    puVar18 = puVar16;
    pbVar14 = pbVar6;
    while (pbVar5 != pbVar12) {
      pbVar5 = pbVar5 + 1;
      uVar3 = (uint)*pbVar5 - (uint)*pbVar14;
      uVar13 = uVar3 & 0xff;
      *puVar18 = (char)uVar3;
      if ((int)(uVar3 * 0x1000000) < 0) {
        uVar13 = 0x100 - uVar13;
      }
      uVar11 = uVar11 + uVar13;
      puVar18 = puVar18 + 1;
      pbVar14 = pbVar14 + 1;
    }
    pbVar5 = pbVar2 + iVar10;
    puVar18 = puVar16 + iVar10;
    pbVar14 = pbVar6 + iVar10;
    local_3c = pbVar2;
    do {
      if (pbVar9 <= pbVar5 + -(int)pbVar2) break;
      uVar13 = (uint)*pbVar6;
      uVar3 = *pbVar14 - uVar13;
      iVar17 = *local_3c - uVar13;
      iVar19 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
      iVar10 = iVar17;
      if (iVar17 < 0) {
        iVar10 = -iVar17;
      }
      iVar17 = uVar3 + iVar17;
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      if ((iVar10 < iVar19) || (uVar3 = (uint)*local_3c, iVar17 < iVar19)) {
        if (iVar17 < iVar10) {
          uVar3 = uVar13;
        }
        else {
          uVar3 = (uint)*pbVar14;
        }
      }
      uVar3 = *pbVar5 - uVar3;
      uVar13 = uVar3 & 0xff;
      *puVar18 = (char)uVar3;
      if ((int)(uVar3 * 0x1000000) < 0) {
        uVar13 = 0x100 - uVar13;
      }
      uVar11 = uVar11 + uVar13;
      pbVar6 = pbVar6 + 1;
      pbVar5 = pbVar5 + 1;
      puVar18 = puVar18 + 1;
      pbVar14 = pbVar14 + 1;
      local_3c = local_3c + 1;
    } while (uVar11 <= uVar7);
    if (*(char *)(param_1 + 0x358) == '\x02') {
      uVar3 = uVar11 & 0xffff;
      uVar7 = uVar11 >> 10 & 0x3fffc0;
      for (iVar10 = 0; iVar10 < (int)uVar20; iVar10 = iVar10 + 1) {
        if (*(char *)(*(int *)(param_1 + 0x35c) + iVar10) == '\x04') {
          uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x360) + iVar10 * 2);
          uVar3 = uVar11 * uVar3 >> 8;
          uVar7 = uVar11 * uVar7 >> 8;
        }
      }
      uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x368) + 8);
      uVar7 = uVar11 * uVar7;
      if (uVar7 >> 3 < 0x3fffc1) {
        uVar11 = (uVar11 * uVar3 >> 3) + (uVar7 >> 3) * 0x400;
      }
      else {
        uVar11 = 0x7fffffff;
      }
    }
    if (local_48 <= uVar11) goto LAB_00026f1e;
  }
  else {
    if (bVar1 != 8) {
      local_48 = 0;
      pbVar14 = pbVar5;
      while (pbVar9 + (int)pbVar5 != pbVar14) {
        pbVar14 = pbVar14 + 1;
        uVar7 = (uint)*pbVar14;
        if (0x7f < uVar7) {
          uVar7 = 0x100 - uVar7;
        }
        local_48 = local_48 + uVar7;
      }
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar11 = local_48 & 0xffff;
        uVar7 = local_48 >> 10 & 0x3fffc0;
        for (iVar17 = 0; iVar17 < (int)uVar20; iVar17 = iVar17 + 1) {
          if (*(char *)(*(int *)(param_1 + 0x35c) + iVar17) == '\0') {
            uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x360) + iVar17 * 2);
            uVar11 = uVar3 * uVar11 >> 8;
            uVar7 = uVar3 * uVar7 >> 8;
          }
        }
        uVar7 = **(ushort **)(param_1 + 0x368) * uVar7;
        if (0x3fffc0 < uVar7 >> 3) goto LAB_00026b6a;
        local_48 = (**(ushort **)(param_1 + 0x368) * uVar11 >> 3) + (uVar7 >> 3) * 0x400;
      }
      goto LAB_000269d8;
    }
    local_48 = 0x7fffffff;
LAB_00026e28:
    if ((bVar1 & 0x20) != 0) {
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar7 = local_48 & 0xffff;
        uVar11 = local_48 >> 10 & 0x3fffc0;
        for (iVar17 = 0; iVar17 < (int)uVar20; iVar17 = iVar17 + 1) {
          if (*(char *)(*(int *)(param_1 + 0x35c) + iVar17) == '\x02') {
            uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar17 * 2);
            uVar7 = uVar3 * uVar7 >> 8;
            uVar11 = uVar3 * uVar11 >> 8;
          }
        }
        uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 4);
        uVar11 = uVar3 * uVar11;
        if (uVar11 >> 3 < 0x3fffc1) {
          uVar7 = (uVar7 * uVar3 >> 3) + (uVar11 >> 3) * 0x400;
        }
        else {
          uVar7 = 0x7fffffff;
        }
      }
      else {
        uVar7 = local_48;
      }
      puVar18 = *(undefined1 **)(param_1 + 0x274);
      uVar11 = 0;
      pbVar14 = pbVar5;
      pbVar2 = pbVar6;
      do {
        pbVar2 = pbVar2 + 1;
        puVar18 = puVar18 + 1;
        if (pbVar14 == pbVar9 + (int)pbVar5) break;
        pbVar14 = pbVar14 + 1;
        uVar3 = (uint)*pbVar14 - (uint)*pbVar2;
        uVar13 = uVar3 & 0xff;
        *puVar18 = (char)uVar3;
        if ((int)(uVar3 * 0x1000000) < 0) {
          uVar13 = 0x100 - uVar13;
        }
        uVar11 = uVar11 + uVar13;
      } while (uVar11 <= uVar7);
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar3 = uVar11 & 0xffff;
        uVar7 = uVar11 >> 10 & 0x3fffc0;
        for (iVar17 = 0; iVar17 < (int)uVar20; iVar17 = iVar17 + 1) {
          if (*(char *)(*(int *)(param_1 + 0x35c) + iVar17) == '\x02') {
            uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x360) + iVar17 * 2);
            uVar3 = uVar11 * uVar3 >> 8;
            uVar7 = uVar11 * uVar7 >> 8;
          }
        }
        uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x368) + 4);
        uVar7 = uVar11 * uVar7;
        if (uVar7 >> 3 < 0x3fffc1) {
          uVar11 = (uVar3 * uVar11 >> 3) + (uVar7 >> 3) * 0x400;
        }
        else {
          uVar11 = 0x7fffffff;
        }
      }
      if (uVar11 < local_48) {
        pbVar21 = *(byte **)(param_1 + 0x274);
        local_48 = uVar11;
      }
    }
    if (bVar1 == 0x40) {
      pbVar14 = pbVar5 + 1;
      pbVar2 = pbVar5 + iVar10;
      pcVar8 = (char *)(*(int *)(param_1 + 0x278) + 1);
      pcVar4 = pcVar8;
      pbVar21 = pbVar6 + 1;
      while (pbVar2 != pbVar5) {
        pbVar5 = pbVar5 + 1;
        *pcVar4 = *pbVar5 - (*pbVar21 >> 1);
        pcVar4 = pcVar4 + 1;
        pbVar21 = pbVar21 + 1;
      }
      pbVar5 = pbVar6 + 1 + iVar10;
      pcVar4 = pcVar8 + iVar10;
      pbVar6 = pbVar14;
      for (pbVar21 = pbVar14 + iVar10; pbVar21 + -(int)pbVar14 < pbVar9; pbVar21 = pbVar21 + 1) {
        *pcVar4 = *pbVar21 - (char)((uint)*pbVar6 + (uint)*pbVar5 >> 1);
        pbVar5 = pbVar5 + 1;
        pcVar4 = pcVar4 + 1;
        pbVar6 = pbVar6 + 1;
      }
      pbVar21 = *(byte **)(param_1 + 0x278);
      goto LAB_00026f1e;
    }
LAB_00026a0c:
    if ((bVar1 & 0x40) != 0) {
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar7 = local_48 & 0xffff;
        uVar11 = local_48 >> 10 & 0x3fffc0;
        for (iVar17 = 0; iVar17 < (int)uVar20; iVar17 = iVar17 + 1) {
          if (*(char *)(*(int *)(param_1 + 0x35c) + iVar17) == '\x03') {
            uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar17 * 2);
            uVar7 = uVar3 * uVar7 >> 8;
            uVar11 = uVar3 * uVar11 >> 8;
          }
        }
        uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 6);
        uVar11 = uVar3 * uVar11;
        if (uVar11 >> 3 < 0x3fffc1) {
          uVar7 = (uVar3 * uVar7 >> 3) + (uVar11 >> 3) * 0x400;
        }
        else {
          uVar7 = 0x7fffffff;
        }
      }
      else {
        uVar7 = local_48;
      }
      pbVar12 = pbVar5 + 1;
      puVar16 = (undefined1 *)(*(int *)(param_1 + 0x278) + 1);
      uVar11 = 0;
      pbVar2 = pbVar6 + 1;
      pbVar14 = pbVar5;
      puVar18 = puVar16;
      while (pbVar5 + iVar10 != pbVar14) {
        pbVar14 = pbVar14 + 1;
        uVar3 = (uint)*pbVar14 - (uint)(*pbVar2 >> 1);
        uVar13 = uVar3 & 0xff;
        *puVar18 = (char)uVar3;
        if ((int)(uVar3 * 0x1000000) < 0) {
          uVar13 = 0x100 - uVar13;
        }
        uVar11 = uVar11 + uVar13;
        pbVar2 = pbVar2 + 1;
        puVar18 = puVar18 + 1;
      }
      puVar18 = puVar16 + iVar10;
      pbVar14 = pbVar6 + 1 + iVar10;
      pbVar2 = pbVar12 + iVar10;
      local_3c = pbVar12;
      do {
        if (pbVar9 <= pbVar2 + -(int)pbVar12) break;
        uVar3 = (uint)*pbVar2 - ((uint)*local_3c + (uint)*pbVar14 >> 1);
        uVar13 = uVar3 & 0xff;
        *puVar18 = (char)uVar3;
        if ((int)(uVar3 * 0x1000000) < 0) {
          uVar13 = 0x100 - uVar13;
        }
        uVar11 = uVar11 + uVar13;
        puVar18 = puVar18 + 1;
        pbVar14 = pbVar14 + 1;
        pbVar2 = pbVar2 + 1;
        local_3c = local_3c + 1;
      } while (uVar11 <= uVar7);
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar3 = uVar11 & 0xffff;
        uVar7 = uVar11 >> 10 & 0x3fffc0;
        for (iVar17 = 0; iVar17 < (int)uVar20; iVar17 = iVar17 + 1) {
          if (*(char *)(*(int *)(param_1 + 0x35c) + iVar17) == '\0') {
            uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x360) + iVar17 * 2);
            uVar3 = uVar11 * uVar3 >> 8;
            uVar7 = uVar11 * uVar7 >> 8;
          }
        }
        uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x368) + 6);
        uVar7 = uVar11 * uVar7;
        if (uVar7 >> 3 < 0x3fffc1) {
          uVar11 = (uVar3 * uVar11 >> 3) + (uVar7 >> 3) * 0x400;
        }
        else {
          uVar11 = 0x7fffffff;
        }
      }
      if (uVar11 < local_48) {
        pbVar21 = *(byte **)(param_1 + 0x278);
        local_48 = uVar11;
      }
    }
    if (bVar1 != 0x80) goto LAB_00026c8e;
    pbVar14 = pbVar5 + 1;
    pbVar2 = pbVar5 + iVar10;
    pcVar8 = (char *)(*(int *)(param_1 + 0x27c) + 1);
    pbVar6 = pbVar6 + 1;
    pcVar4 = pcVar8;
    pbVar21 = pbVar6;
    while (pbVar5 != pbVar2) {
      pbVar5 = pbVar5 + 1;
      *pcVar4 = *pbVar5 - *pbVar21;
      pcVar4 = pcVar4 + 1;
      pbVar21 = pbVar21 + 1;
    }
    pcVar4 = pcVar8 + iVar10;
    pbVar5 = pbVar14;
    pbVar21 = pbVar6 + iVar10;
    for (pbVar2 = pbVar14 + iVar10; pbVar2 + -(int)pbVar14 < pbVar9; pbVar2 = pbVar2 + 1) {
      bVar1 = *pbVar6;
      uVar7 = (uint)*pbVar21 - (uint)bVar1;
      uVar11 = (uint)*pbVar5 - (uint)bVar1;
      iVar19 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      iVar10 = uVar7 + uVar11;
      iVar17 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if ((iVar17 < iVar19) || (bVar15 = *pbVar5, iVar10 < iVar19)) {
        if (iVar10 < iVar17) {
          bVar15 = bVar1;
        }
        else {
          bVar15 = *pbVar21;
        }
      }
      *pcVar4 = *pbVar2 - bVar15;
      pbVar6 = pbVar6 + 1;
      pcVar4 = pcVar4 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar21 = pbVar21 + 1;
    }
  }
  pbVar21 = *(byte **)(param_1 + 0x27c);
LAB_00026f1e:
  FUN_00025ac4(param_1,pbVar21,*(int *)(param_2 + 4) + 1,0);
  iVar10 = *(int *)(param_1 + 0x268);
  if (iVar10 != 0) {
    *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x26c);
    *(int *)(param_1 + 0x26c) = iVar10;
  }
  FUN_000266ba(param_1);
  uVar7 = *(int *)(param_1 + 0x2cc) + 1;
  *(uint *)(param_1 + 0x2cc) = uVar7;
  if ((*(uint *)(param_1 + 0x2c8) != 0) && (*(uint *)(param_1 + 0x2c8) <= uVar7)) {
    png_write_flush(param_1);
  }
  if (*(char *)(param_1 + 0x359) != '\0') {
    iVar10 = 1;
    while( true ) {
      pbVar5 = (byte *)(*(int *)(param_1 + 0x35c) + iVar10);
      if ((int)uVar20 <= iVar10) break;
      *(byte *)(*(int *)(param_1 + 0x35c) + iVar10) = pbVar5[-1];
      iVar10 = iVar10 + 1;
    }
    *pbVar5 = *pbVar21;
  }
  return;
}
