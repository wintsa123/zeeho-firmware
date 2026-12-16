// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bc8c、FUN_0001d63c、FUN_00026f04，使用字符串 "fstat"，并访问全局量 LAB_0002c790，根据条件分支处理。
// 名称：FUN_0002c77c
// 地址：0x2c77c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c77c(int param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  byte *pbVar11;
  ushort *puVar12;
  uint uVar13;
  ushort *puVar14;
  ushort *puVar15;

  if (*(char *)(param_1 + 10) == '\x01') {
    if (param_2 == 1) goto LAB_0002c790;
    uVar13 = *(uint *)(param_1 + 0xc);
    iVar7 = (uVar13 + 1) * 2;
  }
  else {
    if (param_2 != 1) {
      iVar7 = FUN_0002bc8c();
      if (iVar7 != 0) {
        return 7;
      }
      uVar8 = *(uint *)(param_1 + 0x10);
      uVar13 = (*(uint *)(param_1 + 0xc) & 0xfffffffe) + uVar8;
      if (uVar8 < uVar13) {
        iVar7 = uVar8 + 2;
        do {
          iVar10 = iVar7 + 2;
          uVar2 = *(undefined1 *)(iVar7 + -1);
          *(undefined1 *)(iVar7 + -1) = *(undefined1 *)(iVar7 + -2);
          *(undefined1 *)(iVar7 + -2) = uVar2;
          iVar7 = iVar10;
        } while ((uVar13 + ~uVar8 & 0xfffffffe) + uVar8 + 4 != iVar10);
      }
      *(char *)(param_1 + 10) = (char)param_2;
      return 0;
    }
LAB_0002c790:
    uVar13 = *(uint *)(param_1 + 0xc) & 0xfffffffe;
    *(uint *)(param_1 + 0xc) = uVar13;
    iVar7 = uVar13 * 2 + 1;
  }
  puVar12 = *(ushort **)(param_1 + 0x10);
  pbVar4 = (byte *)FUN_0001d63c(*(undefined4 *)(param_1 + 0x20),param_2,iVar7,iVar7 >> 0x1f);
  puVar14 = (ushort *)(uVar13 + (int)puVar12);
  if (pbVar4 == (byte *)0x0) {
    return 7;
  }
  if (*(char *)(param_1 + 10) == '\x01') {
    if (param_2 == 2) {
      if (puVar12 < puVar14) {
        pbVar5 = pbVar4;
        do {
          puVar15 = (ushort *)((int)puVar12 + 1);
          bVar6 = (byte)*puVar12;
          if (bVar6 < 0xc0) {
            bVar3 = 0;
            puVar12 = puVar15;
LAB_0002ca08:
            pbVar11 = pbVar5 + 2;
            *pbVar5 = bVar6;
            pbVar5[1] = bVar3;
          }
          else {
            uVar13 = (uint)(byte)"fstat"[bVar6 + 4];
            if (puVar14 == puVar15) {
              if (uVar13 < 0x80) goto LAB_0002ca98;
LAB_0002cb64:
              bVar6 = (byte)uVar13;
              bVar3 = (byte)(uVar13 >> 8);
              puVar12 = puVar15;
              goto LAB_0002ca08;
            }
            do {
              puVar12 = (ushort *)((int)puVar15 + 1);
              if (((byte)*puVar15 & 0xc0) != 0x80) break;
              uVar13 = ((byte)*puVar15 & 0x3f) + uVar13 * 0x40;
              puVar15 = puVar12;
            } while (puVar14 != puVar12);
            if (((uVar13 < 0x80) || ((uVar13 & 0xfffff800) == 0xd800)) ||
               ((uVar13 & 0xfffffffe) == 0xfffe)) {
LAB_0002ca98:
              bVar3 = 0xff;
              bVar6 = 0xfd;
              puVar12 = puVar15;
              goto LAB_0002ca08;
            }
            if (uVar13 < 0x10000) goto LAB_0002cb64;
            pbVar5[2] = (byte)uVar13;
            pbVar5[3] = ((byte)(uVar13 >> 8) & 3) - 0x24;
            pbVar5[1] = (char)((uVar13 - 0x10000 & 0xfffff) >> 0x12) - 0x28;
            *pbVar5 = (byte)((uVar13 & 0xffff) >> 10) | (byte)(uVar13 - 0x10000 >> 10) & 0xc0;
            pbVar11 = pbVar5 + 4;
            puVar12 = puVar15;
          }
          pbVar5 = pbVar11;
        } while (puVar12 < puVar14);
        goto LAB_0002c9de;
      }
LAB_0002cb4e:
      iVar7 = 0;
      pbVar11 = pbVar4;
    }
    else {
      if (puVar14 <= puVar12) goto LAB_0002cb4e;
      pbVar5 = pbVar4;
      do {
        while( true ) {
          puVar15 = (ushort *)((int)puVar12 + 1);
          bVar6 = (byte)*puVar12;
          if (0xbf < bVar6) break;
          bVar3 = 0;
          puVar12 = puVar15;
LAB_0002c93a:
          pbVar11 = pbVar5 + 2;
          *pbVar5 = bVar3;
          pbVar5[1] = bVar6;
          pbVar5 = pbVar11;
          if (puVar14 <= puVar12) goto LAB_0002c9de;
        }
        uVar13 = (uint)(byte)"fstat"[bVar6 + 4];
        if (puVar14 == puVar15) {
          if (uVar13 < 0x80) goto LAB_0002ca9e;
LAB_0002cb58:
          bVar3 = (byte)(uVar13 >> 8);
          bVar6 = (byte)uVar13;
          puVar12 = puVar15;
          goto LAB_0002c93a;
        }
        do {
          puVar9 = (ushort *)((int)puVar15 + 1);
          puVar12 = puVar15;
          if (((byte)*puVar15 & 0xc0) != 0x80) break;
          uVar13 = ((byte)*puVar15 & 0x3f) + uVar13 * 0x40;
          puVar15 = puVar9;
          puVar12 = puVar9;
        } while (puVar14 != puVar9);
        puVar15 = puVar12;
        if (((uVar13 < 0x80) || ((uVar13 & 0xfffff800) == 0xd800)) ||
           ((uVar13 & 0xfffffffe) == 0xfffe)) {
LAB_0002ca9e:
          bVar6 = 0xfd;
          bVar3 = 0xff;
          puVar12 = puVar15;
          goto LAB_0002c93a;
        }
        if (uVar13 < 0x10000) goto LAB_0002cb58;
        pbVar5[3] = (byte)uVar13;
        pbVar5[2] = ((byte)(uVar13 >> 8) & 3) - 0x24;
        *pbVar5 = (char)((uVar13 - 0x10000 & 0xfffff) >> 0x12) - 0x28;
        pbVar5[1] = (byte)((uVar13 & 0xffff) >> 10) | (byte)(uVar13 - 0x10000 >> 10) & 0xc0;
        pbVar11 = pbVar5 + 4;
        pbVar5 = pbVar11;
      } while (puVar12 < puVar14);
LAB_0002c9de:
      iVar7 = (int)pbVar11 - (int)pbVar4;
    }
    *(int *)(param_1 + 0xc) = iVar7;
    pbVar5 = pbVar11 + 1;
    *pbVar11 = 0;
    goto LAB_0002c824;
  }
  if (*(char *)(param_1 + 10) == '\x02') {
    pbVar11 = pbVar4;
    if (puVar14 <= puVar12) goto LAB_0002cb4a;
    do {
      puVar15 = puVar12 + 1;
      uVar1 = *puVar12;
      uVar13 = (uint)uVar1;
      bVar6 = (byte)uVar1;
      if (uVar13 - 0xd800 < 0x800) {
        if (puVar15 < puVar14) {
          pbVar5 = pbVar11 + 4;
          puVar15 = puVar12 + 2;
          uVar8 = (puVar12[1] & 0x3ff) + (uVar13 * 0x400 & 0xffff);
          uVar13 = uVar8 + ((uVar13 & 0x3c0) + 0x40) * 0x400;
          *pbVar11 = (char)(uVar13 >> 0x12) - 0x10;
          pbVar11[1] = (char)((uVar13 & 0x3ffff) >> 0xc) + 0x80;
          pbVar11[2] = (char)((uVar8 & 0xfff) >> 6) + 0x80;
          pbVar11[3] = ((byte)uVar13 & 0x3f) + 0x80;
        }
        else {
LAB_0002cac0:
          *pbVar11 = (byte)(uVar1 >> 0xc) - 0x20;
          pbVar11[1] = (char)((uVar13 & 0xfff) >> 6) + 0x80;
          pbVar11[2] = (bVar6 & 0x3f) + 0x80;
          pbVar5 = pbVar11 + 3;
        }
      }
      else if (uVar13 < 0x80) {
        pbVar5 = pbVar11 + 1;
        *pbVar11 = bVar6;
      }
      else {
        if (0x7ff < uVar13) goto LAB_0002cac0;
        pbVar5 = pbVar11 + 2;
        *pbVar11 = (char)(uVar1 >> 6) - 0x40;
        pbVar11[1] = (bVar6 & 0x3f) + 0x80;
      }
      pbVar11 = pbVar5;
      puVar12 = puVar15;
    } while (puVar15 < puVar14);
LAB_0002c81e:
    iVar7 = (int)pbVar5 - (int)pbVar4;
  }
  else {
    pbVar11 = pbVar4;
    if (puVar12 < puVar14) {
      do {
        while( true ) {
          bVar6 = *(byte *)((int)puVar12 + 1);
          puVar15 = puVar12 + 1;
          uVar1 = CONCAT11((byte)*puVar12,bVar6);
          uVar13 = (uint)uVar1;
          if (0x7ff < uVar13 - 0xd800) break;
          if (puVar15 < puVar14) {
            pbVar5 = pbVar11 + 4;
            puVar15 = puVar12 + 2;
            uVar8 = (CONCAT11((byte)puVar12[1],*(byte *)((int)puVar12 + 3)) & 0x3ff) +
                    (uVar13 * 0x400 & 0xffff);
            uVar13 = uVar8 + ((uVar13 & 0x3c0) + 0x40) * 0x400;
            *pbVar11 = (char)(uVar13 >> 0x12) - 0x10;
            pbVar11[1] = (char)((uVar13 & 0x3ffff) >> 0xc) + 0x80;
            pbVar11[2] = (char)((uVar8 & 0xfff) >> 6) + 0x80;
            pbVar11[3] = ((byte)uVar13 & 0x3f) + 0x80;
          }
          else {
LAB_0002c7d6:
            *pbVar11 = ((byte)*puVar12 >> 4) - 0x20;
            pbVar11[1] = (char)((uVar13 & 0xfff) >> 6) + 0x80;
            pbVar11[2] = (bVar6 & 0x3f) + 0x80;
            pbVar5 = pbVar11 + 3;
          }
LAB_0002c7f0:
          pbVar11 = pbVar5;
          puVar12 = puVar15;
          if (puVar14 <= puVar15) goto LAB_0002c81e;
        }
        if (0x7f < uVar13) {
          if (0x7ff < uVar13) goto LAB_0002c7d6;
          pbVar5 = pbVar11 + 2;
          *pbVar11 = (char)(uVar1 >> 6) - 0x40;
          pbVar11[1] = (bVar6 & 0x3f) + 0x80;
          goto LAB_0002c7f0;
        }
        pbVar5 = pbVar11 + 1;
        *pbVar11 = bVar6;
        pbVar11 = pbVar5;
        puVar12 = puVar15;
      } while (puVar15 < puVar14);
      goto LAB_0002c81e;
    }
LAB_0002cb4a:
    iVar7 = 0;
    pbVar5 = pbVar4;
  }
  *(int *)(param_1 + 0xc) = iVar7;
LAB_0002c824:
  *pbVar5 = 0;
  uVar1 = *(ushort *)(param_1 + 8);
  if (((uVar1 & 0x2460) != 0) || (*(int *)(param_1 + 0x18) != 0)) {
    FUN_00026f04(param_1);
  }
  iVar7 = *(int *)(param_1 + 0x20);
  *(char *)(param_1 + 10) = (char)param_2;
  *(byte **)(param_1 + 0x10) = pbVar4;
  *(byte **)(param_1 + 0x14) = pbVar4;
  *(ushort *)(param_1 + 8) = uVar1 & 0x801d | 0x202;
  if (((iVar7 == 0) || (pbVar4 < *(byte **)(iVar7 + 0x120))) ||
     (*(byte **)(iVar7 + 0x124) <= pbVar4)) {
    uVar13 = (*DAT_0009932c)(pbVar4);
  }
  else {
    uVar13 = (uint)*(ushort *)(iVar7 + 0x104);
  }
  *(uint *)(param_1 + 0x18) = uVar13;
  return 0;
}
