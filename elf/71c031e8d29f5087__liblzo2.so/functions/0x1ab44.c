// 功能：实现 lzo1f_decompress_safe：处理相关业务逻辑；操作全局量 LAB_0001ab68、LAB_0001abd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1f_decompress_safe
// 地址：0x1ab44
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1f_decompress_safe(ushort *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined1 *puVar15;
  undefined1 *puVar14;
  undefined4 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  ushort *puVar19;
  bool bVar20;
  bool bVar21;

  puVar3 = (ushort *)(param_2 + (int)param_1);
  iVar9 = *param_4;
  *param_4 = 0;
  if (param_1 < puVar3) {
    puVar4 = param_3;
LAB_0001ab68:
    puVar2 = (ushort *)((int)param_1 + 1);
    puVar5 = (undefined1 *)(uint)(byte)*param_1;
    if ((undefined1 *)0x1f < puVar5) goto LAB_0001abd8;
    if (puVar5 == (undefined1 *)0x0) {
      if (puVar3 == puVar2) goto LAB_0001ad28;
      uVar6 = 0;
      while( true ) {
        puVar10 = (ushort *)((int)puVar2 + 1);
        if ((byte)*puVar2 != 0) break;
        uVar6 = uVar6 + 0xff;
        puVar2 = puVar10;
        if (0xfffffe01 < uVar6 || puVar3 == puVar10) goto LAB_0001ad28;
      }
      puVar5 = (undefined1 *)(uVar6 + (byte)*puVar2 + 0x1f);
      puVar2 = (ushort *)((int)puVar2 + 1);
    }
    if ((undefined1 *)((int)param_3 + (iVar9 - (int)puVar4)) < puVar5) {
LAB_0001ad72:
      *param_4 = (int)puVar4 - (int)param_3;
      return 0xfffffffb;
    }
    if (puVar5 + 1 <= (undefined1 *)((int)puVar3 - (int)puVar2)) {
      if (puVar5 < (undefined1 *)0x4) {
        pbVar11 = (byte *)((int)puVar4 + -1);
        puVar10 = (ushort *)((int)puVar2 + (int)puVar5);
        do {
          puVar19 = (ushort *)((int)puVar2 + 1);
          pbVar11 = pbVar11 + 1;
          *pbVar11 = (byte)*puVar2;
          puVar2 = puVar19;
        } while (puVar19 != puVar10);
        puVar12 = (undefined4 *)((int)puVar4 + (int)puVar5);
      }
      else {
        iVar17 = ((uint)(puVar5 + -4) & 0xfffffffc) + 4;
        puVar12 = (undefined4 *)((int)puVar4 + iVar17);
        puVar10 = puVar2;
        do {
          puVar8 = puVar4 + 1;
          *puVar4 = *(undefined4 *)puVar10;
          puVar4 = puVar8;
          puVar10 = puVar10 + 2;
        } while (puVar8 != puVar12);
        uVar6 = (uint)puVar5 & 3;
        puVar10 = (ushort *)((int)puVar2 + iVar17);
        if (uVar6 != 0) {
          pbVar11 = (byte *)((int)puVar12 + -1);
          puVar19 = (ushort *)((int)puVar10 + uVar6);
          puVar2 = puVar10;
          do {
            puVar10 = (ushort *)((int)puVar2 + 1);
            pbVar11 = pbVar11 + 1;
            *pbVar11 = (byte)*puVar2;
            puVar2 = puVar10;
          } while (puVar10 != puVar19);
          puVar12 = (undefined4 *)((int)puVar12 + uVar6);
        }
      }
      puVar2 = (ushort *)((int)puVar10 + 1);
      bVar1 = (byte)*puVar10;
      puVar4 = puVar12;
      do {
        puVar5 = (undefined1 *)(uint)bVar1;
        if (puVar3 <= puVar2) {
          iVar9 = (int)puVar4 - (int)param_3;
          goto LAB_0001abc6;
        }
        if (puVar5 < (undefined1 *)0x20) {
          param_1 = (ushort *)((int)puVar2 + 1);
          puVar12 = (undefined4 *)
                    ((-0x801 - (uint)(bVar1 >> 2)) + (uint)(byte)*puVar2 * -8 + (int)puVar4);
          if (puVar12 < param_3 || puVar4 <= puVar12) goto LAB_0001ae2a;
          if ((undefined1 *)((int)param_3 + (iVar9 - (int)puVar4)) < (undefined1 *)0x3)
          goto LAB_0001ad72;
          *(undefined1 *)puVar4 = *(undefined1 *)puVar12;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar12 + 1);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar12 + 2);
          bVar1 = *(byte *)((int)puVar2 + -1);
          puVar4 = (undefined4 *)((int)puVar4 + 3);
        }
        else {
LAB_0001abd8:
          if (puVar5 < (undefined1 *)0xe0) {
            param_1 = (ushort *)((int)puVar2 + 1);
            uVar6 = (uint)puVar5 >> 5;
            puVar12 = (undefined4 *)
                      (~(((uint)puVar5 & 0x1f) >> 2) + (uint)(byte)*puVar2 * -8 + (int)puVar4);
            if (puVar12 < param_3 || puVar4 <= puVar12) goto LAB_0001ae2a;
            puVar5 = (undefined1 *)(uVar6 + 2);
            if ((undefined1 *)((int)param_3 + (iVar9 - (int)puVar4)) < puVar5) goto LAB_0001ad72;
LAB_0001ac36:
            *(undefined1 *)puVar4 = *(undefined1 *)puVar12;
            puVar18 = (undefined1 *)((int)puVar4 + 1);
            *puVar18 = *(undefined1 *)((int)puVar12 + 1);
            puVar15 = (undefined1 *)((int)puVar12 + 2);
            do {
              puVar14 = puVar15 + 1;
              puVar18 = puVar18 + 1;
              *puVar18 = *puVar15;
              puVar15 = puVar14;
            } while (puVar5 + (int)puVar12 != puVar14);
            puVar4 = (undefined4 *)((int)puVar4 + uVar6 + 2);
          }
          else {
            uVar6 = (uint)puVar5 & 0x1f;
            if (uVar6 == 0) {
              puVar10 = puVar2;
              iVar17 = 0;
              while( true ) {
                if (puVar10 == puVar3) goto LAB_0001ad28;
                puVar2 = (ushort *)((int)puVar10 + 1);
                if ((byte)*puVar10 != 0) break;
                bVar20 = iVar17 == -0x1ff;
                puVar10 = puVar2;
                iVar17 = iVar17 + 0xff;
                if (bVar20) goto LAB_0001ad72;
              }
              uVar6 = iVar17 + (byte)*puVar10 + 0x1f;
            }
            if ((uint)((int)puVar3 - (int)puVar2) < 2) break;
            param_1 = puVar2 + 1;
            uVar13 = (uint)(*puVar2 >> 2);
            puVar12 = (undefined4 *)((int)puVar4 - uVar13);
            if (puVar4 == puVar12) {
              *param_4 = (int)puVar4 - (int)param_3;
              if (puVar3 == param_1) {
                return 0;
              }
              if (param_1 < puVar3) {
                return 0xfffffff8;
              }
              return 0xfffffffc;
            }
            if (puVar12 < param_3 || puVar4 <= puVar12) {
LAB_0001ae2a:
              *param_4 = (int)puVar4 - (int)param_3;
              return 0xfffffffa;
            }
            puVar5 = (undefined1 *)(uVar6 + 2);
            if ((undefined1 *)((int)param_3 + (iVar9 - (int)puVar4)) < puVar5) goto LAB_0001ad72;
            bVar21 = 4 < uVar6;
            bVar20 = uVar6 == 5;
            if (5 < uVar6) {
              bVar21 = 2 < uVar13;
              bVar20 = uVar13 == 3;
            }
            if (!bVar21 || bVar20) goto LAB_0001ac36;
            puVar7 = puVar12 + 1;
            uVar13 = uVar6 - 6 >> 2;
            *puVar4 = *puVar12;
            puVar12 = puVar4 + 1;
            puVar8 = puVar7;
            do {
              puVar16 = puVar12 + 1;
              *puVar12 = *puVar8;
              puVar12 = puVar16;
              puVar8 = puVar8 + 1;
            } while (puVar16 != puVar4 + uVar13 + 2);
            iVar17 = uVar6 + uVar13 * -4 + -6;
            puVar4 = puVar4 + 1 + uVar13 + 1;
            if (iVar17 != 0) {
              puVar5 = (undefined1 *)((int)puVar4 + -1);
              puVar12 = puVar7 + uVar13 + 1;
              do {
                puVar8 = (undefined4 *)((int)puVar12 + 1);
                puVar5 = puVar5 + 1;
                *puVar5 = *(undefined1 *)puVar12;
                puVar12 = puVar8;
              } while (puVar8 != (undefined4 *)((int)(puVar7 + uVar13 + 1) + iVar17));
              puVar4 = (undefined4 *)((int)puVar4 + iVar17);
            }
          }
          bVar1 = (byte)param_1[-1];
        }
        if ((bVar1 & 3) == 0) goto LAB_0001ac62;
        puVar5 = (undefined1 *)(bVar1 & 3);
        if ((undefined1 *)((int)param_3 + (iVar9 - (int)puVar4)) < puVar5) goto LAB_0001ad72;
        if ((undefined1 *)((int)puVar3 - (int)param_1) < puVar5 + 1) break;
        pbVar11 = (byte *)((int)puVar4 + -1);
        puVar2 = param_1;
        do {
          puVar10 = (ushort *)((int)puVar2 + 1);
          pbVar11 = pbVar11 + 1;
          *pbVar11 = (byte)*puVar2;
          puVar2 = puVar10;
        } while ((ushort *)((int)param_1 + (int)puVar5) != puVar10);
        bVar1 = (byte)*(ushort *)((int)param_1 + (int)puVar5);
        puVar4 = (undefined4 *)(puVar5 + (int)puVar4);
        puVar2 = (ushort *)((int)param_1 + (int)(puVar5 + 1));
      } while( true );
    }
LAB_0001ad28:
    *param_4 = (int)puVar4 - (int)param_3;
    return 0xfffffffc;
  }
  iVar9 = 0;
LAB_0001abc6:
  *param_4 = iVar9;
  return 0xfffffff9;
LAB_0001ac62:
  if (puVar3 <= param_1) goto code_r0x0001ac66;
  goto LAB_0001ab68;
code_r0x0001ac66:
  iVar9 = (int)puVar4 - (int)param_3;
  goto LAB_0001abc6;
}
