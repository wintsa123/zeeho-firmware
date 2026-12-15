// 功能：实现 lzo1b_decompress_safe：处理相关业务逻辑；操作全局量 LAB_00016112、LAB_0001624c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1b_decompress_safe
// 地址：0x15fa4
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1b_decompress_safe(ushort *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  ushort *puVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  ushort *puVar19;
  bool bVar20;

  puVar6 = (ushort *)(param_2 + (int)param_1);
  iVar15 = *param_4;
  if (param_1 < puVar6) {
    puVar18 = param_3;
    do {
      puVar7 = (ushort *)((int)param_1 + 1);
      puVar11 = (undefined1 *)(uint)(byte)*param_1;
      if (puVar11 < (undefined1 *)0x20) {
        if (puVar11 != (undefined1 *)0x0) {
LAB_00016112:
          if ((undefined1 *)((int)puVar6 - (int)puVar7) < puVar11) goto LAB_0001624c;
          if ((undefined1 *)((int)param_3 + (iVar15 - (int)puVar18)) < puVar11) goto LAB_0001627e;
          if (puVar11 < (undefined1 *)0x4) {
            pbVar9 = (byte *)((int)puVar18 + -1);
            puVar19 = (ushort *)((int)puVar7 + (int)puVar11);
            do {
              puVar10 = (ushort *)((int)puVar7 + 1);
              pbVar9 = pbVar9 + 1;
              *pbVar9 = (byte)*puVar7;
              puVar7 = puVar10;
            } while (puVar10 != puVar19);
            puVar3 = (undefined4 *)((int)puVar18 + (int)puVar11);
            goto LAB_000161de;
          }
          iVar13 = ((uint)(puVar11 + -4) & 0xfffffffc) + 4;
          puVar3 = (undefined4 *)((int)puVar18 + iVar13);
          puVar19 = puVar7;
          do {
            puVar1 = puVar18 + 1;
            *puVar18 = *(undefined4 *)puVar19;
            puVar19 = puVar19 + 2;
            puVar18 = puVar1;
          } while (puVar1 != puVar3);
          uVar12 = (uint)puVar11 & 3;
          puVar7 = (ushort *)(iVar13 + (int)puVar7);
          puVar19 = puVar7;
          if (uVar12 == 0) goto LAB_000161de;
          pbVar9 = (byte *)((int)puVar3 + -1);
          puVar10 = puVar7;
          do {
            puVar19 = (ushort *)((int)puVar10 + 1);
            pbVar9 = pbVar9 + 1;
            *pbVar9 = (byte)*puVar10;
            puVar10 = puVar19;
          } while (puVar19 != (ushort *)((int)puVar7 + uVar12));
          puVar3 = (undefined4 *)((int)puVar3 + uVar12);
          puVar18 = puVar3;
          if (puVar19 < puVar6) {
            while( true ) {
              puVar7 = (ushort *)((int)puVar19 + 1);
              puVar11 = (undefined1 *)(uint)(byte)*puVar19;
              if ((undefined1 *)0x1f < puVar11) break;
              if ((uint)((int)puVar6 - (int)puVar7) < 2) goto LAB_0001624c;
              if ((undefined1 *)((int)param_3 + (iVar15 - (int)puVar18)) < (undefined1 *)0x4)
              goto LAB_0001627e;
              uVar12 = ~((uint)puVar11 | (uint)*(byte *)((int)puVar19 + 1) << 5);
              puVar1 = (undefined4 *)((int)puVar18 + uVar12);
              bVar20 = puVar1 <= param_3;
              if (param_3 <= puVar1) {
                bVar20 = puVar18 <= puVar1;
              }
              if (bVar20) goto LAB_0001628c;
              puVar3 = puVar18 + 1;
              *(undefined1 *)puVar18 = *(undefined1 *)((int)puVar18 + uVar12);
              *(undefined1 *)((int)puVar18 + 1) = *(undefined1 *)((int)puVar1 + 1);
              *(undefined1 *)((int)puVar18 + 2) = *(undefined1 *)((int)puVar1 + 2);
              *(byte *)((int)puVar18 + 3) = (byte)puVar19[1];
              puVar19 = (ushort *)((int)puVar19 + 3);
LAB_000161de:
              puVar18 = puVar3;
              if (puVar6 <= puVar19) goto LAB_00016166;
            }
            goto LAB_00016020;
          }
LAB_00016166:
          iVar15 = (int)puVar3 - (int)param_3;
          goto LAB_00016168;
        }
        if (puVar6 == puVar7) goto LAB_0001624c;
        uVar12 = (uint)*(byte *)((int)param_1 + 1);
        puVar7 = param_1 + 1;
        if (uVar12 < 0xf8) {
          puVar11 = (undefined1 *)(uVar12 + 0x20);
          goto LAB_00016112;
        }
        iVar13 = uVar12 - 0xf8;
        if (iVar13 == 0) {
          puVar11 = (undefined1 *)0x118;
        }
        else {
          puVar11 = (undefined1 *)0x100;
          do {
            iVar13 = iVar13 + -1;
            puVar11 = (undefined1 *)((int)puVar11 << 1);
          } while (iVar13 != 0);
        }
        if ((undefined1 *)((int)puVar6 - (int)puVar7) < puVar11) goto LAB_0001624c;
        if ((undefined1 *)((int)param_3 + (iVar15 - (int)puVar18)) < puVar11) goto LAB_0001627e;
        puVar1 = (undefined4 *)(puVar11 + (int)puVar18);
        puVar3 = puVar18;
        do {
          puVar18 = puVar3 + 2;
          param_1 = puVar7 + 4;
          *puVar3 = *(undefined4 *)puVar7;
          puVar3[1] = *(undefined4 *)(puVar7 + 2);
          puVar3 = puVar18;
          puVar7 = param_1;
        } while (puVar18 != puVar1);
      }
      else {
LAB_00016020:
        if (puVar11 < (undefined1 *)0x40) {
          uVar12 = (uint)puVar11 & 0x1f;
          if (uVar12 == 0) {
            puVar19 = puVar7;
            iVar13 = 0;
            while( true ) {
              if (puVar19 == puVar6) goto LAB_0001624c;
              puVar7 = (ushort *)((int)puVar19 + 1);
              if ((byte)*puVar19 != 0) break;
              bVar20 = iVar13 == -0x1ff;
              puVar19 = puVar7;
              iVar13 = iVar13 + 0xff;
              if (bVar20) goto LAB_0001627e;
            }
            uVar12 = (uint)(byte)*puVar19 + iVar13 + 0x1f;
          }
          if ((uint)((int)puVar6 - (int)puVar7) < 2) goto LAB_0001624c;
          param_1 = puVar7 + 1;
          puVar3 = (undefined4 *)((int)puVar18 - (uint)*puVar7);
          if (puVar18 == puVar3) {
            *param_4 = (int)puVar18 - (int)param_3;
            if (puVar6 == param_1) {
              return 0;
            }
            if (param_1 < puVar6) {
              return 0xfffffff8;
            }
            return 0xfffffffc;
          }
          if (puVar3 < param_3 || puVar18 <= puVar3) goto LAB_0001628c;
          if ((undefined1 *)((int)param_3 + (iVar15 - (int)puVar18)) < (undefined1 *)(uVar12 + 3))
          goto LAB_0001627e;
          if ((uVar12 < 5) || (-4 < (int)-(uint)*puVar7)) {
            *(undefined1 *)puVar18 = *(undefined1 *)puVar3;
            *(undefined1 *)((int)puVar18 + 1) = *(undefined1 *)((int)puVar3 + 1);
            puVar11 = (undefined1 *)((int)puVar18 + 2);
            *puVar11 = *(undefined1 *)((int)puVar3 + 2);
            puVar17 = (undefined1 *)((int)puVar3 + 3);
            do {
              puVar8 = puVar17 + 1;
              puVar11 = puVar11 + 1;
              *puVar11 = *puVar17;
              puVar17 = puVar8;
            } while (puVar8 != (undefined1 *)(uVar12 + 3) + (int)puVar3);
            puVar18 = (undefined4 *)((int)puVar18 + uVar12 + 3);
          }
          else {
            puVar14 = puVar3 + 1;
            uVar16 = uVar12 - 5 >> 2;
            *puVar18 = *puVar3;
            puVar3 = puVar18 + 1;
            puVar1 = puVar14;
            do {
              puVar2 = puVar3 + 1;
              *puVar3 = *puVar1;
              puVar3 = puVar2;
              puVar1 = puVar1 + 1;
            } while (puVar2 != puVar18 + uVar16 + 2);
            iVar13 = uVar12 + uVar16 * -4 + -5;
            puVar18 = puVar18 + 1 + uVar16 + 1;
            if (iVar13 != 0) {
              puVar11 = (undefined1 *)((int)puVar18 + -1);
              puVar3 = puVar14 + uVar16 + 1;
              do {
                puVar1 = (undefined4 *)((int)puVar3 + 1);
                puVar11 = puVar11 + 1;
                *puVar11 = *(undefined1 *)puVar3;
                puVar3 = puVar1;
              } while ((undefined4 *)((int)(puVar14 + uVar16 + 1) + iVar13) != puVar1);
              puVar18 = (undefined4 *)((int)puVar18 + iVar13);
            }
          }
        }
        else {
          if (puVar7 == puVar6) {
LAB_0001624c:
            *param_4 = (int)puVar18 - (int)param_3;
            return 0xfffffffc;
          }
          param_1 = (ushort *)((int)puVar7 + 1);
          puVar3 = (undefined4 *)((int)puVar18 + ~((uint)puVar11 & 0x1f | (uint)(byte)*puVar7 << 5))
          ;
          if (puVar3 < param_3 || puVar18 <= puVar3) {
LAB_0001628c:
            *param_4 = (int)puVar18 - (int)param_3;
            return 0xfffffffa;
          }
          puVar17 = (undefined1 *)(((uint)puVar11 >> 5) + 1);
          if ((undefined1 *)((int)param_3 + (iVar15 - (int)puVar18)) < puVar17) {
LAB_0001627e:
            *param_4 = (int)puVar18 - (int)param_3;
            return 0xfffffffb;
          }
          *(undefined1 *)puVar18 = *(undefined1 *)puVar3;
          puVar8 = (undefined1 *)((int)puVar18 + 1);
          *puVar8 = *(undefined1 *)((int)puVar3 + 1);
          puVar5 = (undefined1 *)((int)puVar3 + 2);
          do {
            puVar4 = puVar5 + 1;
            puVar8 = puVar8 + 1;
            *puVar8 = *puVar5;
            puVar5 = puVar4;
          } while (puVar17 + (int)puVar3 != puVar4);
          puVar18 = (undefined4 *)((int)puVar18 + ((uint)puVar11 >> 5) + 1);
        }
      }
    } while (param_1 < puVar6);
    iVar15 = (int)puVar18 - (int)param_3;
  }
  else {
    iVar15 = 0;
  }
LAB_00016168:
  *param_4 = iVar15;
  return 0xfffffff9;
}
