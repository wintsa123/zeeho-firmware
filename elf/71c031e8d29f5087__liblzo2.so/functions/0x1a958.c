// 功能：实现 lzo1f_decompress：处理相关业务逻辑；操作全局量 LAB_0001a968、LAB_0001a9bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1f_decompress
// 地址：0x1a958
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1f_decompress(ushort *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  ushort *puVar3;
  byte *pbVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  undefined4 *puVar14;
  int iVar15;
  ushort *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  bool bVar19;

  *param_4 = 0;
  puVar11 = param_3;
  puVar13 = param_1;
LAB_0001a968:
  puVar3 = (ushort *)((int)puVar13 + 1);
  uVar9 = (uint)(byte)*puVar13;
  if (0x1f < uVar9) goto LAB_0001a9bc;
  if (uVar9 == 0) {
    iVar15 = 0;
    bVar1 = *(byte *)((int)puVar13 + 1);
    while (bVar1 == 0) {
      puVar3 = (ushort *)((int)puVar3 + 1);
      iVar15 = iVar15 + 0xff;
      bVar1 = *(byte *)puVar3;
    }
    puVar3 = (ushort *)((int)puVar3 + 1);
    uVar9 = iVar15 + bVar1 + 0x1f;
  }
  if (uVar9 < 4) {
    pbVar4 = (byte *)((int)puVar11 + -1);
    puVar13 = (ushort *)((int)puVar3 + uVar9);
    do {
      puVar16 = (ushort *)((int)puVar3 + 1);
      pbVar4 = pbVar4 + 1;
      *pbVar4 = (byte)*puVar3;
      puVar3 = puVar16;
    } while (puVar16 != puVar13);
    puVar11 = (undefined4 *)((int)puVar11 + uVar9);
  }
  else {
    iVar15 = (uVar9 - 4 & 0xfffffffc) + 4;
    puVar14 = (undefined4 *)((int)puVar11 + iVar15);
    puVar12 = puVar11;
    puVar13 = puVar3;
    do {
      puVar11 = puVar12 + 1;
      *puVar12 = *(undefined4 *)puVar13;
      puVar12 = puVar11;
      puVar13 = puVar13 + 2;
    } while (puVar11 != puVar14);
    uVar9 = uVar9 & 3;
    puVar13 = (ushort *)((int)puVar3 + iVar15);
    if (uVar9 != 0) {
      pbVar4 = (byte *)((int)puVar14 + -1);
      puVar16 = (ushort *)((int)puVar13 + uVar9);
      puVar3 = puVar13;
      do {
        puVar13 = (ushort *)((int)puVar3 + 1);
        pbVar4 = pbVar4 + 1;
        *pbVar4 = (byte)*puVar3;
        puVar3 = puVar13;
      } while (puVar13 != puVar16);
      puVar11 = (undefined4 *)((int)puVar14 + uVar9);
    }
  }
  puVar3 = (ushort *)((int)puVar13 + 1);
  bVar1 = (byte)*puVar13;
  do {
    uVar9 = (uint)bVar1;
    if (uVar9 < 0x20) {
      puVar13 = (ushort *)((int)puVar3 + 1);
      iVar15 = (-0x801 - (uint)(bVar1 >> 2)) + (uint)(byte)*puVar3 * -8;
      puVar12 = (undefined4 *)((int)puVar11 + 3);
      *(undefined1 *)puVar11 = *(undefined1 *)((int)puVar11 + iVar15);
      *(undefined1 *)((int)puVar11 + 1) = *(undefined1 *)((int)puVar11 + iVar15 + 1);
      *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)puVar11 + iVar15 + 2);
LAB_0001aa7a:
      bVar1 = (byte)puVar13[-1];
      puVar11 = puVar12;
    }
    else {
LAB_0001a9bc:
      if (uVar9 < 0xe0) {
        puVar13 = (ushort *)((int)puVar3 + 1);
        uVar10 = uVar9 >> 5;
        puVar12 = (undefined4 *)(~((uVar9 & 0x1f) >> 2) + (uint)(byte)*puVar3 * -8 + (int)puVar11);
LAB_0001a9e6:
        *(undefined1 *)puVar11 = *(undefined1 *)puVar12;
        puVar8 = (undefined1 *)((int)puVar11 + 1);
        *puVar8 = *(undefined1 *)((int)puVar12 + 1);
        puVar6 = (undefined1 *)((int)puVar12 + 2);
        do {
          puVar5 = puVar6 + 1;
          puVar8 = puVar8 + 1;
          *puVar8 = *puVar6;
          puVar6 = puVar5;
        } while ((undefined1 *)(uVar10 + 2 + (int)puVar12) != puVar5);
        puVar11 = (undefined4 *)((int)puVar11 + uVar10 + 2);
      }
      else {
        uVar10 = uVar9 & 0x1f;
        if (uVar10 == 0) {
          iVar15 = 0;
          bVar1 = (byte)*puVar3;
          while (bVar1 == 0) {
            puVar3 = (ushort *)((int)puVar3 + 1);
            iVar15 = iVar15 + 0xff;
            bVar1 = *(byte *)puVar3;
          }
          puVar3 = (ushort *)((int)puVar3 + 1);
          uVar10 = iVar15 + bVar1 + 0x1f;
        }
        puVar13 = puVar3 + 1;
        uVar9 = (uint)(*puVar3 >> 2);
        puVar12 = (undefined4 *)((int)puVar11 - uVar9);
        if (puVar11 == puVar12) {
          *param_4 = (int)puVar11 - (int)param_3;
          if ((ushort *)(param_2 + (int)param_1) == puVar13) {
            uVar2 = 0;
          }
          else if (puVar13 < (ushort *)(param_2 + (int)param_1)) {
            uVar2 = 0xfffffff8;
          }
          else {
            uVar2 = 0xfffffffc;
          }
          return uVar2;
        }
        bVar19 = 2 < uVar9;
        bVar18 = uVar9 == 3;
        if (3 < uVar9) {
          bVar19 = 4 < uVar10;
          bVar18 = uVar10 == 5;
        }
        if (!bVar19 || bVar18) goto LAB_0001a9e6;
        puVar17 = puVar12 + 1;
        uVar9 = uVar10 - 6 >> 2;
        *puVar11 = *puVar12;
        puVar12 = puVar11 + 1;
        puVar14 = puVar17;
        do {
          puVar7 = puVar12 + 1;
          *puVar12 = *puVar14;
          puVar12 = puVar7;
          puVar14 = puVar14 + 1;
        } while (puVar7 != puVar11 + uVar9 + 2);
        iVar15 = uVar10 + uVar9 * -4 + -6;
        puVar12 = puVar11 + 1 + uVar9 + 1;
        if (iVar15 == 0) goto LAB_0001aa7a;
        puVar8 = (undefined1 *)((int)puVar12 + -1);
        puVar11 = puVar17 + uVar9 + 1;
        do {
          puVar14 = (undefined4 *)((int)puVar11 + 1);
          puVar8 = puVar8 + 1;
          *puVar8 = *(undefined1 *)puVar11;
          puVar11 = puVar14;
        } while (puVar14 != (undefined4 *)((int)(puVar17 + uVar9 + 1) + iVar15));
        puVar11 = (undefined4 *)((int)puVar12 + iVar15);
      }
      bVar1 = (byte)puVar13[-1];
    }
    if ((bVar1 & 3) == 0) goto LAB_0001a968;
    uVar9 = bVar1 & 3;
    pbVar4 = (byte *)((int)puVar11 + -1);
    puVar3 = puVar13;
    do {
      puVar16 = (ushort *)((int)puVar3 + 1);
      pbVar4 = pbVar4 + 1;
      *pbVar4 = (byte)*puVar3;
      puVar3 = puVar16;
    } while (puVar16 != (ushort *)((int)puVar13 + uVar9));
    bVar1 = *(byte *)puVar16;
    puVar11 = (undefined4 *)((int)puVar11 + uVar9);
    puVar3 = (ushort *)(uVar9 + 1 + (int)puVar13);
  } while( true );
}
