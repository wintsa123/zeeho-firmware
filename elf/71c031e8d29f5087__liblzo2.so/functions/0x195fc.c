// 功能：实现 lzo1c_decompress：处理相关业务逻辑；操作全局量 LAB_00019604、LAB_000196e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1c_decompress
// 地址：0x195fc
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1c_decompress(byte *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 *puVar18;

  puVar11 = param_3;
  pbVar16 = param_1;
LAB_00019604:
  do {
    pbVar12 = pbVar16 + 1;
    bVar1 = *pbVar16;
    while (uVar3 = (uint)bVar1, uVar3 < 0x20) {
      if (uVar3 != 0) {
        if (uVar3 < 4) goto LAB_000196e0;
LAB_000197cc:
        iVar4 = (uVar3 - 4 & 0xfffffffc) + 4;
        puVar6 = (undefined4 *)((int)puVar11 + iVar4);
        pbVar16 = pbVar12;
        do {
          puVar10 = puVar11 + 1;
          *puVar11 = *(undefined4 *)pbVar16;
          puVar11 = puVar10;
          pbVar16 = pbVar16 + 4;
        } while (puVar6 != puVar10);
        uVar3 = uVar3 & 3;
        pbVar16 = pbVar12 + iVar4;
        puVar11 = puVar6;
        if (uVar3 == 0) goto LAB_000196f6;
        pbVar12 = (byte *)((int)puVar6 + -1);
        pbVar13 = pbVar16 + uVar3;
        pbVar17 = pbVar16;
        do {
          pbVar16 = pbVar17 + 1;
          pbVar12 = pbVar12 + 1;
          *pbVar12 = *pbVar17;
          pbVar17 = pbVar16;
        } while (pbVar16 != pbVar13);
        puVar11 = (undefined4 *)((int)puVar6 + uVar3);
        goto LAB_000196f6;
      }
      uVar3 = (uint)pbVar16[1];
      pbVar12 = pbVar16 + 2;
      if (uVar3 < 0xf8) {
        uVar3 = uVar3 + 0x20;
        goto LAB_000197cc;
      }
      iVar4 = uVar3 - 0xf8;
      if (iVar4 == 0) {
        iVar5 = 0x118;
      }
      else {
        iVar5 = 0x100;
        do {
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 << 1;
        } while (iVar4 != 0);
      }
      puVar10 = (undefined4 *)((int)puVar11 + iVar5);
      puVar6 = puVar11;
      do {
        pbVar17 = pbVar12;
        puVar11 = puVar6 + 2;
        pbVar16 = pbVar17 + 8;
        *puVar6 = *(undefined4 *)pbVar17;
        puVar6[1] = *(undefined4 *)(pbVar17 + 4);
        puVar6 = puVar11;
        pbVar12 = pbVar16;
      } while (puVar11 != puVar10);
      pbVar12 = pbVar17 + 9;
      bVar1 = *pbVar16;
    }
    while (uVar3 < 0x40) {
      while( true ) {
        uVar3 = uVar3 & 0x1f;
        pbVar16 = pbVar12;
        if (uVar3 == 0) {
          uVar3 = (uint)*pbVar12;
          iVar4 = 0;
          if (uVar3 == 0) {
            do {
              iVar5 = iVar4;
              pbVar12 = pbVar12 + 1;
              uVar3 = (uint)*pbVar12;
              iVar4 = iVar5 + 0xff;
            } while (uVar3 == 0);
            iVar5 = iVar5 + 0x11e;
          }
          else {
            iVar5 = 0x1f;
          }
          pbVar16 = pbVar12 + 1;
          uVar3 = iVar5 + uVar3;
        }
        pbVar12 = pbVar16 + 2;
        iVar4 = (*pbVar16 & 0x3f) + (uint)pbVar16[1] * 0x40;
        puVar6 = (undefined4 *)((int)puVar11 - iVar4);
        if (puVar11 == puVar6) {
          *param_4 = (int)puVar11 - (int)param_3;
          if (param_1 + param_2 == pbVar12) {
            uVar2 = 0;
          }
          else if (pbVar12 < param_1 + param_2) {
            uVar2 = 0xfffffff8;
          }
          else {
            uVar2 = 0xfffffffc;
          }
          return uVar2;
        }
        if ((uVar3 < 5) || (-4 < -iVar4)) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar6;
          *(undefined1 *)((int)puVar11 + 1) = *(undefined1 *)((int)puVar6 + 1);
          puVar18 = (undefined1 *)((int)puVar11 + 2);
          *puVar18 = *(undefined1 *)((int)puVar6 + 2);
          puVar9 = (undefined1 *)((int)puVar6 + 3);
          do {
            puVar8 = puVar9 + 1;
            puVar18 = puVar18 + 1;
            *puVar18 = *puVar9;
            puVar9 = puVar8;
          } while (puVar8 != (undefined1 *)(uVar3 + 3 + (int)puVar6));
          puVar11 = (undefined4 *)((int)puVar11 + uVar3 + 3);
          bVar1 = *pbVar16;
        }
        else {
          puVar7 = puVar6 + 1;
          uVar15 = uVar3 - 5 >> 2;
          *puVar11 = *puVar6;
          puVar6 = puVar11 + 1;
          puVar10 = puVar7;
          do {
            puVar14 = puVar6 + 1;
            *puVar6 = *puVar10;
            puVar6 = puVar14;
            puVar10 = puVar10 + 1;
          } while (puVar14 != puVar11 + uVar15 + 2);
          iVar4 = uVar3 + uVar15 * -4 + -5;
          puVar11 = puVar11 + 1 + uVar15 + 1;
          if (iVar4 == 0) {
            bVar1 = *pbVar16;
          }
          else {
            puVar18 = (undefined1 *)((int)puVar11 + -1);
            puVar6 = puVar7 + uVar15 + 1;
            do {
              puVar10 = (undefined4 *)((int)puVar6 + 1);
              puVar18 = puVar18 + 1;
              *puVar18 = *(undefined1 *)puVar6;
              puVar6 = puVar10;
            } while (puVar10 != (undefined4 *)((int)(puVar7 + uVar15 + 1) + iVar4));
            puVar11 = (undefined4 *)((int)puVar11 + iVar4);
            bVar1 = *pbVar16;
          }
        }
        uVar3 = (uint)(bVar1 >> 6);
        pbVar16 = pbVar12;
        if (uVar3 == 0) goto LAB_00019604;
LAB_000196e0:
        pbVar17 = (byte *)((int)puVar11 + -1);
        pbVar16 = pbVar12 + uVar3;
        do {
          pbVar13 = pbVar12 + 1;
          pbVar17 = pbVar17 + 1;
          *pbVar17 = *pbVar12;
          pbVar12 = pbVar13;
        } while (pbVar13 != pbVar16);
        puVar11 = (undefined4 *)((int)puVar11 + uVar3);
LAB_000196f6:
        uVar3 = (uint)*pbVar16;
        puVar6 = puVar11;
        if (0x1f < uVar3) break;
        do {
          pbVar12 = pbVar16;
          uVar3 = ~(uVar3 | (uint)pbVar12[1] << 5);
          puVar11 = puVar6 + 1;
          *(undefined1 *)puVar6 = *(undefined1 *)((int)puVar6 + uVar3);
          *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar6 + uVar3 + 1);
          *(undefined1 *)((int)puVar6 + 2) = *(undefined1 *)((int)puVar6 + uVar3 + 2);
          *(byte *)((int)puVar6 + 3) = pbVar12[2];
          uVar3 = (uint)pbVar12[3];
          pbVar16 = pbVar12 + 3;
          puVar6 = puVar11;
        } while (uVar3 < 0x20);
        pbVar12 = pbVar12 + 4;
        if (0x3f < uVar3) goto LAB_00019740;
      }
      pbVar12 = pbVar16 + 1;
    }
LAB_00019740:
    pbVar16 = pbVar12 + 1;
    uVar15 = ~(uVar3 & 0x1f | (uint)*pbVar12 << 5);
    *(undefined1 *)puVar11 = *(undefined1 *)((int)puVar11 + uVar15);
    puVar18 = (undefined1 *)((int)puVar11 + 1);
    *puVar18 = *(undefined1 *)((int)puVar11 + uVar15 + 1);
    puVar9 = (undefined1 *)((int)puVar11 + uVar15 + 2);
    do {
      puVar8 = puVar9 + 1;
      puVar18 = puVar18 + 1;
      *puVar18 = *puVar9;
      puVar9 = puVar8;
    } while (puVar8 != (undefined1 *)((int)puVar11 + (uVar3 >> 5) + 1 + uVar15));
    puVar11 = (undefined4 *)((int)puVar11 + (uVar3 >> 5) + 1);
  } while( true );
}
