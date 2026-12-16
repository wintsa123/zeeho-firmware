// 功能：实现 lzo1b_decompress：处理相关业务逻辑；操作全局量 LAB_00015dc4、LAB_00015ec6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1b_decompress
// 地址：0x15d6c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1b_decompress(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  ushort *puVar8;
  byte *pbVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;

  puVar11 = (ushort *)((int)param_1 + param_2);
  pbVar4 = param_3;
  do {
    puVar8 = (ushort *)((int)param_1 + 1);
    bVar1 = (byte)*param_1;
    while( true ) {
      uVar5 = (uint)bVar1;
      pbVar9 = pbVar4;
      if (0x1f < uVar5) goto LAB_00015dc4;
      if (uVar5 != 0) break;
      uVar5 = (uint)*(byte *)((int)param_1 + 1);
      puVar8 = param_1 + 1;
      if (uVar5 < 0xf8) {
        uVar5 = uVar5 + 0x20;
LAB_00015ec6:
        iVar6 = (uVar5 - 4 & 0xfffffffc) + 4;
        pbVar13 = pbVar4 + iVar6;
        puVar2 = puVar8;
        do {
          pbVar9 = pbVar4 + 4;
          *(undefined4 *)pbVar4 = *(undefined4 *)puVar2;
          puVar2 = puVar2 + 2;
          pbVar4 = pbVar9;
        } while (pbVar13 != pbVar9);
        uVar5 = uVar5 & 3;
        pbVar4 = (byte *)(iVar6 + (int)puVar8);
        if (uVar5 != 0) {
          pbVar9 = pbVar13 + -1;
          pbVar7 = pbVar4 + uVar5;
          pbVar14 = pbVar4;
          do {
            pbVar4 = pbVar14 + 1;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = *pbVar14;
            pbVar14 = pbVar4;
          } while (pbVar4 != pbVar7);
          pbVar9 = pbVar13 + uVar5;
        }
        goto LAB_00015ee8;
      }
      iVar6 = uVar5 - 0xf8;
      if (iVar6 == 0) {
        iVar12 = 0x118;
      }
      else {
        iVar12 = 0x100;
        do {
          iVar6 = iVar6 + -1;
          iVar12 = iVar12 << 1;
        } while (iVar6 != 0);
      }
      pbVar13 = pbVar4 + iVar12;
      do {
        puVar2 = puVar8;
        pbVar4 = pbVar9 + 8;
        param_1 = puVar2 + 4;
        *(undefined4 *)pbVar9 = *(undefined4 *)puVar2;
        *(undefined4 *)(pbVar9 + 4) = *(undefined4 *)(puVar2 + 2);
        puVar8 = param_1;
        pbVar9 = pbVar4;
      } while (pbVar4 != pbVar13);
      puVar8 = (ushort *)((int)puVar2 + 9);
      bVar1 = (byte)*param_1;
    }
    if (3 < uVar5) goto LAB_00015ec6;
    pbVar9 = pbVar4 + uVar5;
    puVar2 = puVar8;
    do {
      pbVar13 = pbVar4 + 1;
      *pbVar4 = (byte)*puVar2;
      pbVar4 = pbVar13;
      puVar2 = (ushort *)((int)puVar2 + 1);
    } while (pbVar9 != pbVar13);
    pbVar4 = (byte *)((int)puVar8 + uVar5);
LAB_00015ee8:
    uVar5 = (uint)*pbVar4;
    pbVar13 = pbVar9;
    if (uVar5 < 0x20) {
      do {
        pbVar14 = pbVar4;
        uVar5 = ~(uVar5 | (uint)pbVar14[1] << 5);
        pbVar9 = pbVar13 + 4;
        *pbVar13 = pbVar13[uVar5];
        pbVar13[1] = pbVar13[uVar5 + 1];
        pbVar13[2] = pbVar13[uVar5 + 2];
        pbVar13[3] = pbVar14[2];
        uVar5 = (uint)pbVar14[3];
        pbVar13 = pbVar9;
        pbVar4 = pbVar14 + 3;
      } while (uVar5 < 0x20);
      puVar8 = (ushort *)(pbVar14 + 4);
    }
    else {
      puVar8 = (ushort *)(pbVar4 + 1);
    }
LAB_00015dc4:
    if (uVar5 < 0x40) {
      uVar5 = uVar5 & 0x1f;
      if (uVar5 == 0) {
        uVar5 = (uint)(byte)*puVar8;
        iVar6 = 0;
        if (uVar5 == 0) {
          do {
            iVar12 = iVar6;
            puVar8 = (ushort *)((int)puVar8 + 1);
            uVar5 = (uint)*(byte *)puVar8;
            iVar6 = iVar12 + 0xff;
          } while (uVar5 == 0);
          iVar12 = iVar12 + 0x11e;
        }
        else {
          iVar12 = 0x1f;
        }
        puVar8 = (ushort *)((int)puVar8 + 1);
        uVar5 = iVar12 + uVar5;
      }
      param_1 = puVar8 + 1;
      pbVar4 = pbVar9 + -(uint)*puVar8;
      if (pbVar9 == pbVar4) {
        *param_4 = (int)pbVar9 - (int)param_3;
        if (puVar11 == param_1) {
          uVar3 = 0;
        }
        else if (param_1 < puVar11) {
          uVar3 = 0xfffffff8;
        }
        else {
          uVar3 = 0xfffffffc;
        }
        return uVar3;
      }
      if ((uVar5 < 5) || (-4 < (int)-(uint)*puVar8)) {
        *pbVar9 = *pbVar4;
        pbVar9[1] = pbVar4[1];
        pbVar13 = pbVar9 + 2;
        *pbVar13 = pbVar4[2];
        pbVar14 = pbVar4 + 3;
        do {
          pbVar7 = pbVar14 + 1;
          pbVar13 = pbVar13 + 1;
          *pbVar13 = *pbVar14;
          pbVar14 = pbVar7;
        } while (pbVar7 != pbVar4 + uVar5 + 3);
        pbVar4 = pbVar9 + uVar5 + 3;
      }
      else {
        pbVar14 = pbVar4 + 4;
        uVar10 = uVar5 - 5 >> 2;
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar4;
        pbVar4 = pbVar9 + 4;
        pbVar13 = pbVar14;
        do {
          pbVar7 = pbVar4 + 4;
          *(undefined4 *)pbVar4 = *(undefined4 *)pbVar13;
          pbVar4 = pbVar7;
          pbVar13 = pbVar13 + 4;
        } while (pbVar7 != pbVar9 + (uVar10 + 2) * 4);
        iVar6 = uVar5 + uVar10 * -4 + -5;
        iVar12 = (uVar10 + 1) * 4;
        pbVar4 = pbVar9 + 4 + iVar12;
        if (iVar6 != 0) {
          pbVar9 = pbVar4 + -1;
          pbVar13 = pbVar14 + iVar12;
          do {
            pbVar7 = pbVar13 + 1;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = *pbVar13;
            pbVar13 = pbVar7;
          } while (pbVar7 != pbVar14 + iVar12 + iVar6);
          pbVar4 = pbVar4 + iVar6;
        }
      }
    }
    else {
      param_1 = (ushort *)((int)puVar8 + 1);
      uVar10 = ~(uVar5 & 0x1f | (uint)(byte)*puVar8 << 5);
      *pbVar9 = pbVar9[uVar10];
      pbVar4 = pbVar9 + 1;
      *pbVar4 = pbVar9[uVar10 + 1];
      pbVar13 = pbVar9 + uVar10 + 2;
      do {
        pbVar14 = pbVar13 + 1;
        pbVar4 = pbVar4 + 1;
        *pbVar4 = *pbVar13;
        pbVar13 = pbVar14;
      } while (pbVar14 != pbVar9 + (uVar5 >> 5) + 1 + uVar10);
      pbVar4 = pbVar9 + (uVar5 >> 5) + 1;
    }
  } while( true );
}
