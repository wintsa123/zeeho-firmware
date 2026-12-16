// 功能：实现 lzo1x_decompress：处理相关业务逻辑；操作全局量 LAB_0001ceca、LAB_0001cf64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1x_decompress
// 地址：0x1cdf0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1x_decompress(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  byte *pbVar8;
  ushort *puVar9;
  ushort *puVar10;
  byte *pbVar11;
  ushort *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;

  *param_4 = 0;
  uVar3 = (uint)(byte)*param_1;
  if (uVar3 < 0x12) {
    puVar9 = param_1;
    pbVar11 = param_3;
    goto LAB_0001ceca;
  }
  puVar12 = (ushort *)(uVar3 - 0x11);
  puVar9 = (ushort *)((int)param_1 + 1);
  if (3 < (int)puVar12) {
    pbVar11 = param_3 + -1;
    puVar10 = puVar9;
    do {
      puVar6 = (ushort *)((int)puVar10 + 1);
      pbVar11 = pbVar11 + 1;
      *pbVar11 = (byte)*puVar10;
      puVar10 = puVar6;
    } while ((ushort *)((uVar3 - 0x10) + (int)param_1) != puVar6);
    puVar10 = (ushort *)((int)puVar9 + (int)puVar12);
    pbVar14 = (byte *)((int)puVar12 + (int)param_3);
    goto LAB_0001cf64;
  }
  pbVar14 = param_3;
LAB_0001ce10:
  bVar16 = puVar12 == (ushort *)0x1;
  if (bVar16) {
    puVar12 = (ushort *)((int)puVar9 + 1);
  }
  *pbVar14 = (byte)*puVar9;
  if (bVar16) {
    pbVar11 = pbVar14 + 1;
  }
  else {
    bVar2 = *(byte *)((int)puVar9 + 1);
    bVar16 = puVar12 == (ushort *)0x2;
    if (bVar16) {
      puVar12 = puVar9 + 1;
    }
    else {
      puVar12 = (ushort *)((int)puVar9 + 3);
    }
    pbVar14[1] = bVar2;
    if (bVar16) {
      pbVar11 = pbVar14 + 2;
    }
    else {
      bVar2 = (byte)puVar9[1];
      pbVar11 = pbVar14;
    }
    if (!bVar16) {
      pbVar11[2] = bVar2;
      pbVar11 = pbVar11 + 3;
    }
  }
  puVar6 = (ushort *)((int)puVar12 + 1);
  uVar3 = (uint)(byte)*puVar12;
LAB_0001ce3a:
  do {
    if (uVar3 < 0x40) {
      if (uVar3 < 0x20) {
        if (0xf < uVar3) {
          uVar4 = uVar3 & 7;
          if (uVar4 == 0) {
            iVar5 = 0;
            bVar2 = (byte)*puVar6;
            while (bVar2 == 0) {
              puVar6 = (ushort *)((int)puVar6 + 1);
              iVar5 = iVar5 + 0xff;
              bVar2 = *(byte *)puVar6;
            }
            puVar6 = (ushort *)((int)puVar6 + 1);
            uVar4 = iVar5 + bVar2 + 7;
          }
          puVar9 = puVar6 + 1;
          if (pbVar11 == pbVar11 + -((uint)(*puVar6 >> 2) + (uVar3 & 8) * 0x800)) {
            *param_4 = (int)pbVar11 - (int)param_3;
            if ((ushort *)(param_2 + (int)param_1) == puVar9) {
              uVar1 = 0;
            }
            else if (puVar9 < (ushort *)(param_2 + (int)param_1)) {
              uVar1 = 0xfffffff8;
            }
            else {
              uVar1 = 0xfffffffc;
            }
            return uVar1;
          }
          pbVar14 = pbVar11 + -((uint)(*puVar6 >> 2) + (uVar3 & 8) * 0x800) + -0x4000;
          goto LAB_0001ce5e;
        }
        puVar9 = (ushort *)((int)puVar6 + 1);
        iVar5 = ~(uVar3 >> 2) + (uint)(byte)*puVar6 * -4;
        pbVar14 = pbVar11 + 2;
        *pbVar11 = pbVar11[iVar5];
        pbVar11[1] = pbVar11[iVar5 + 1];
      }
      else {
        uVar4 = uVar3 & 0x1f;
        if (uVar4 == 0) {
          iVar5 = 0;
          bVar2 = (byte)*puVar6;
          while (bVar2 == 0) {
            puVar6 = (ushort *)((int)puVar6 + 1);
            iVar5 = iVar5 + 0xff;
            bVar2 = *(byte *)puVar6;
          }
          puVar6 = (ushort *)((int)puVar6 + 1);
          uVar4 = iVar5 + bVar2 + 0x1f;
        }
        puVar9 = puVar6 + 1;
        pbVar14 = pbVar11 + ~(uint)(*puVar6 >> 2);
LAB_0001ce5e:
        if ((uVar4 < 6) || ((int)pbVar11 - (int)pbVar14 < 4)) goto LAB_0001cfe0;
        pbVar15 = pbVar14 + 4;
        uVar3 = uVar4 - 6 >> 2;
        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar14;
        pbVar14 = pbVar15;
        pbVar8 = pbVar11 + 4;
        do {
          pbVar13 = pbVar8 + 4;
          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar14;
          pbVar14 = pbVar14 + 4;
          pbVar8 = pbVar13;
        } while (pbVar13 != pbVar11 + (uVar3 + 2) * 4);
        iVar5 = uVar4 + uVar3 * -4 + -6;
        iVar7 = (uVar3 + 1) * 4;
        pbVar14 = pbVar11 + 4 + iVar7;
        if (iVar5 != 0) {
          pbVar11 = pbVar14 + -1;
          pbVar8 = pbVar15 + iVar7;
          do {
            pbVar13 = pbVar8 + 1;
            pbVar11 = pbVar11 + 1;
            *pbVar11 = *pbVar8;
            pbVar8 = pbVar13;
          } while (pbVar13 != pbVar15 + iVar7 + iVar5);
          pbVar14 = pbVar14 + iVar5;
        }
      }
    }
    else {
      puVar9 = (ushort *)((int)puVar6 + 1);
      uVar4 = (uVar3 >> 5) - 1;
      pbVar14 = pbVar11 + ~((uVar3 & 0x1f) >> 2) + (uint)(byte)*puVar6 * -8;
LAB_0001cfe0:
      *pbVar11 = *pbVar14;
      pbVar8 = pbVar11 + 1;
      *pbVar8 = pbVar14[1];
      pbVar15 = pbVar14 + 2;
      do {
        pbVar13 = pbVar15 + 1;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = *pbVar15;
        pbVar15 = pbVar13;
      } while (pbVar13 != pbVar14 + uVar4 + 2);
      pbVar14 = pbVar11 + uVar4 + 2;
    }
    while( true ) {
      puVar12 = (ushort *)((byte)puVar9[-1] & 3);
      if (((byte)puVar9[-1] & 3) != 0) goto LAB_0001ce10;
      uVar3 = (uint)(byte)*puVar9;
      pbVar11 = pbVar14;
LAB_0001ceca:
      puVar6 = (ushort *)((int)puVar9 + 1);
      if (0xf < uVar3) goto LAB_0001ce3a;
      if (uVar3 == 0) {
        iVar5 = 0;
        bVar2 = *(byte *)((int)puVar9 + 1);
        while (bVar2 == 0) {
          puVar6 = (ushort *)((int)puVar6 + 1);
          iVar5 = iVar5 + 0xff;
          bVar2 = *(byte *)puVar6;
        }
        puVar6 = (ushort *)((int)puVar6 + 1);
        uVar3 = iVar5 + bVar2 + 0xf;
      }
      uVar4 = uVar3 - 1;
      puVar10 = puVar6 + 2;
      pbVar14 = pbVar11 + 4;
      *(undefined4 *)pbVar11 = *(undefined4 *)puVar6;
      if (uVar4 != 0) {
        if (uVar4 < 4) {
          pbVar11 = pbVar11 + 3;
          puVar9 = puVar10;
          do {
            puVar12 = (ushort *)((int)puVar9 + 1);
            pbVar11 = pbVar11 + 1;
            *pbVar11 = (byte)*puVar9;
            puVar9 = puVar12;
          } while (puVar12 != (ushort *)((int)puVar6 + uVar3 + 3));
          puVar10 = (ushort *)((int)puVar10 + uVar4);
          pbVar14 = pbVar14 + uVar4;
        }
        else {
          uVar3 = uVar3 - 5 >> 2;
          pbVar8 = pbVar14;
          puVar9 = puVar10;
          do {
            pbVar15 = pbVar8 + 4;
            *(undefined4 *)pbVar8 = *(undefined4 *)puVar9;
            pbVar8 = pbVar15;
            puVar9 = puVar9 + 2;
          } while (pbVar15 != pbVar11 + (uVar3 + 2) * 4);
          iVar5 = uVar4 + uVar3 * -4 + -4;
          pbVar14 = pbVar14 + (uVar3 + 1) * 4;
          puVar10 = puVar10 + (uVar3 + 1) * 2;
          if (iVar5 != 0) {
            pbVar11 = pbVar14 + -1;
            puVar12 = (ushort *)((int)puVar10 + iVar5);
            puVar9 = puVar10;
            do {
              puVar10 = (ushort *)((int)puVar9 + 1);
              pbVar11 = pbVar11 + 1;
              *pbVar11 = (byte)*puVar9;
              puVar9 = puVar10;
            } while (puVar10 != puVar12);
            pbVar14 = pbVar14 + iVar5;
          }
        }
      }
LAB_0001cf64:
      pbVar11 = pbVar14;
      uVar3 = (uint)(byte)*puVar10;
      if (0xf < uVar3) break;
      puVar9 = puVar10 + 1;
      pbVar14 = pbVar11 + 3;
      iVar5 = (-0x801 - (uint)(byte)((byte)*puVar10 >> 2)) + (uint)*(byte *)((int)puVar10 + 1) * -4;
      *pbVar11 = pbVar11[iVar5];
      pbVar11[1] = pbVar11[iVar5 + 1];
      pbVar11[2] = pbVar11[iVar5 + 2];
    }
    puVar6 = (ushort *)((int)puVar10 + 1);
  } while( true );
}
