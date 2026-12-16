// 功能：实现 lzo1x_decompress_safe：处理相关业务逻辑；操作全局量 LAB_0001d21a、LAB_0001d16e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1x_decompress_safe
// 地址：0x1d0a4
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1x_decompress_safe(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort *puVar3;
  byte *pbVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  ushort *puVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;

  puVar11 = (ushort *)((int)param_1 + param_2);
  pbVar12 = (byte *)*param_4;
  *param_4 = 0;
  if (param_1 != puVar11) {
    uVar9 = (uint)(byte)*param_1;
    pbVar15 = param_3;
    if (uVar9 < 0x12) goto LAB_0001d21a;
    pbVar17 = (byte *)(uVar9 - 0x11);
    puVar7 = (ushort *)((int)param_1 + 1);
    if ((int)pbVar17 < 4) goto LAB_0001d16e;
    if (pbVar12 < pbVar17) {
      iVar6 = 0;
LAB_0001d41e:
      *param_4 = iVar6;
      return 0xfffffffb;
    }
    if (uVar9 - 0xe <= param_2 - 1U) {
      pbVar15 = param_3 + -1;
      puVar1 = puVar7;
      do {
        puVar3 = (ushort *)((int)puVar1 + 1);
        pbVar15 = pbVar15 + 1;
        *pbVar15 = (byte)*puVar1;
        puVar1 = puVar3;
      } while (puVar3 != (ushort *)((int)param_1 + (uVar9 - 0x10)));
      puVar7 = (ushort *)((int)puVar7 + (int)pbVar17);
      pbVar17 = param_3 + (int)pbVar17;
LAB_0001d104:
      pbVar15 = pbVar17;
      uVar9 = (uint)(byte)*puVar7;
      if (0xf < uVar9) {
        puVar1 = (ushort *)((int)puVar7 + 1);
        goto LAB_0001d1ae;
      }
      param_1 = puVar7 + 1;
      pbVar17 = pbVar15 + (-0x801 - (uint)(byte)((byte)*puVar7 >> 2)) +
                          (uint)*(byte *)((int)puVar7 + 1) * -4;
      if (pbVar17 < param_3 || pbVar15 <= pbVar17) {
LAB_0001d464:
        *param_4 = (int)pbVar15 - (int)param_3;
        return 0xfffffffa;
      }
      if ((byte *)0x2 < param_3 + ((int)pbVar12 - (int)pbVar15)) {
        pbVar10 = pbVar15 + 3;
        *pbVar15 = *pbVar17;
        pbVar15[1] = pbVar17[1];
        pbVar15[2] = pbVar17[2];
LAB_0001d160:
        pbVar17 = (byte *)((byte)param_1[-1] & 3);
        pbVar15 = pbVar10;
        if (((byte)param_1[-1] & 3) == 0) {
LAB_0001d21a:
          if ((uint)((int)puVar11 - (int)param_1) < 3) goto LAB_0001d24c;
          puVar1 = (ushort *)((int)param_1 + 1);
          uVar9 = (uint)(byte)*param_1;
          if (uVar9 < 0x10) goto code_r0x0001d228;
        }
        else {
          puVar7 = param_1;
LAB_0001d16e:
          if (param_3 + ((int)pbVar12 - (int)pbVar15) < pbVar17) goto LAB_0001d41c;
          puVar3 = (ushort *)(pbVar17 + 3);
          if ((ushort *)((int)puVar11 - (int)puVar7) < puVar3) goto LAB_0001d24c;
          if (pbVar17 == (byte *)0x1) {
            puVar3 = (ushort *)((int)puVar7 + 1);
          }
          *pbVar15 = (byte)*puVar7;
          if (pbVar17 == (byte *)0x1) {
            pbVar15 = pbVar15 + 1;
          }
          else {
            bVar2 = *(byte *)((int)puVar7 + 1);
            bVar18 = pbVar17 == (byte *)0x2;
            if (bVar18) {
              puVar3 = puVar7 + 1;
            }
            else {
              puVar3 = (ushort *)((int)puVar7 + 3);
            }
            pbVar15[1] = bVar2;
            if (bVar18) {
              pbVar15 = pbVar15 + 2;
            }
            else {
              bVar2 = (byte)puVar7[1];
            }
            if (!bVar18) {
              pbVar15[2] = bVar2;
              pbVar15 = pbVar15 + 3;
            }
          }
          puVar1 = (ushort *)((int)puVar3 + 1);
          uVar9 = (uint)(byte)*puVar3;
        }
LAB_0001d1ae:
        if (uVar9 < 0x40) {
          if (uVar9 < 0x20) {
            if (0xf < uVar9) {
              uVar13 = uVar9 & 7;
              puVar7 = puVar1;
              iVar6 = 0;
              if (uVar13 == 0) {
                while( true ) {
                  puVar1 = (ushort *)((int)puVar7 + 1);
                  if ((byte)*puVar7 != 0) break;
                  if (iVar6 == -0x1ff) goto LAB_0001d41c;
                  puVar7 = puVar1;
                  iVar6 = iVar6 + 0xff;
                  if (puVar11 == puVar1) goto LAB_0001d24c;
                }
                uVar13 = iVar6 + (byte)*puVar7 + 7;
                if ((uint)((int)puVar11 - (int)puVar1) < 2) goto LAB_0001d24c;
              }
              param_1 = puVar1 + 1;
              if (pbVar15 == pbVar15 + -((uVar9 & 8) * 0x800 + (uint)(*puVar1 >> 2))) {
                *param_4 = (int)pbVar15 - (int)param_3;
                if (puVar11 == param_1) {
                  return 0;
                }
                if (puVar11 < param_1) {
                  return 0xfffffffc;
                }
                return 0xfffffff8;
              }
              pbVar17 = pbVar15 + -((uVar9 & 8) * 0x800 + (uint)(*puVar1 >> 2)) + -0x4000;
              goto LAB_0001d312;
            }
            param_1 = (ushort *)((int)puVar1 + 1);
            pbVar17 = pbVar15 + ~(uVar9 >> 2) + (uint)(byte)*puVar1 * -4;
            if (pbVar17 < param_3 || pbVar15 <= pbVar17) goto LAB_0001d464;
            if (param_3 + ((int)pbVar12 - (int)pbVar15) < (byte *)0x2) goto LAB_0001d41c;
            pbVar10 = pbVar15 + 2;
            *pbVar15 = *pbVar17;
            pbVar15[1] = pbVar17[1];
          }
          else {
            uVar13 = uVar9 & 0x1f;
            puVar7 = puVar1;
            iVar6 = 0;
            if (uVar13 == 0) {
              while( true ) {
                puVar1 = (ushort *)((int)puVar7 + 1);
                if ((byte)*puVar7 != 0) break;
                if (iVar6 == -0x1ff) goto LAB_0001d41c;
                puVar7 = puVar1;
                iVar6 = iVar6 + 0xff;
                if (puVar11 == puVar1) goto LAB_0001d24c;
              }
              uVar13 = iVar6 + (byte)*puVar7 + 0x1f;
              if ((uint)((int)puVar11 - (int)puVar1) < 2) goto LAB_0001d24c;
            }
            param_1 = puVar1 + 1;
            pbVar17 = pbVar15 + ~(uint)(*puVar1 >> 2);
LAB_0001d312:
            if (pbVar17 < param_3 || pbVar15 <= pbVar17) goto LAB_0001d464;
            pbVar10 = (byte *)(uVar13 + 2);
            if (param_3 + ((int)pbVar12 - (int)pbVar15) < pbVar10) goto LAB_0001d41c;
            if ((uVar13 < 6) || ((int)pbVar15 - (int)pbVar17 < 4)) goto LAB_0001d1f0;
            pbVar16 = pbVar17 + 4;
            uVar9 = uVar13 - 6 >> 2;
            *(undefined4 *)pbVar15 = *(undefined4 *)pbVar17;
            pbVar17 = pbVar15 + 4;
            pbVar10 = pbVar16;
            do {
              pbVar4 = pbVar17 + 4;
              *(undefined4 *)pbVar17 = *(undefined4 *)pbVar10;
              pbVar17 = pbVar4;
              pbVar10 = pbVar10 + 4;
            } while (pbVar4 != pbVar15 + (uVar9 + 2) * 4);
            iVar14 = uVar13 + uVar9 * -4 + -6;
            iVar6 = (uVar9 + 1) * 4;
            pbVar10 = pbVar15 + 4 + iVar6;
            if (iVar14 != 0) {
              pbVar15 = pbVar10 + -1;
              pbVar17 = pbVar16 + iVar6;
              do {
                pbVar4 = pbVar17 + 1;
                pbVar15 = pbVar15 + 1;
                *pbVar15 = *pbVar17;
                pbVar17 = pbVar4;
              } while (pbVar4 != pbVar16 + iVar6 + iVar14);
              pbVar10 = pbVar10 + iVar14;
            }
          }
        }
        else {
          param_1 = (ushort *)((int)puVar1 + 1);
          uVar13 = (uVar9 >> 5) - 1;
          pbVar17 = pbVar15 + ~((uVar9 & 0x1f) >> 2) + (uint)(byte)*puVar1 * -8;
          if (!(param_3 <= pbVar17 && pbVar17 < pbVar15)) goto LAB_0001d464;
          pbVar10 = (byte *)((uVar9 >> 5) + 1);
          if (param_3 + ((int)pbVar12 - (int)pbVar15) < pbVar10) goto LAB_0001d41c;
LAB_0001d1f0:
          *pbVar15 = *pbVar17;
          pbVar16 = pbVar15 + 1;
          *pbVar16 = pbVar17[1];
          pbVar4 = pbVar17 + 2;
          do {
            pbVar8 = pbVar4 + 1;
            pbVar16 = pbVar16 + 1;
            *pbVar16 = *pbVar4;
            pbVar4 = pbVar8;
          } while (pbVar17 + (int)pbVar10 != pbVar8);
          pbVar10 = pbVar15 + uVar13 + 2;
        }
        goto LAB_0001d160;
      }
      iVar6 = (int)pbVar15 - (int)param_3;
      goto LAB_0001d41e;
    }
  }
  iVar6 = 0;
LAB_0001d24e:
  *param_4 = iVar6;
  return 0xfffffffc;
code_r0x0001d228:
  if (uVar9 == 0) {
    uVar9 = 0;
    puVar7 = puVar1;
    while( true ) {
      puVar1 = (ushort *)((int)puVar7 + 1);
      if ((byte)*puVar7 != 0) break;
      uVar9 = uVar9 + 0xff;
      puVar7 = puVar1;
      if (puVar11 == puVar1 || 0xfffffe01 < uVar9) goto LAB_0001d24c;
    }
    uVar9 = uVar9 + (byte)*puVar7 + 0xf;
  }
  if (param_3 + ((int)pbVar12 - (int)pbVar15) < (byte *)(uVar9 + 3)) {
LAB_0001d41c:
    iVar6 = (int)pbVar15 - (int)param_3;
    goto LAB_0001d41e;
  }
  if ((uint)((int)puVar11 - (int)puVar1) < uVar9 + 6) {
LAB_0001d24c:
    iVar6 = (int)pbVar15 - (int)param_3;
    goto LAB_0001d24e;
  }
  puVar7 = puVar1 + 2;
  pbVar17 = pbVar15 + 4;
  *(undefined4 *)pbVar15 = *(undefined4 *)puVar1;
  uVar13 = uVar9 - 1;
  if (uVar13 != 0) {
    if (uVar13 < 4) {
      pbVar15 = pbVar15 + 3;
      puVar3 = puVar7;
      do {
        puVar5 = (ushort *)((int)puVar3 + 1);
        pbVar15 = pbVar15 + 1;
        *pbVar15 = (byte)*puVar3;
        puVar3 = puVar5;
      } while (puVar5 != (ushort *)((int)puVar1 + (int)(uVar9 + 3)));
      puVar7 = (ushort *)((int)puVar7 + uVar13);
      pbVar17 = pbVar17 + uVar13;
    }
    else {
      uVar9 = uVar9 - 5 >> 2;
      pbVar10 = pbVar17;
      puVar1 = puVar7;
      do {
        pbVar16 = pbVar10 + 4;
        *(undefined4 *)pbVar10 = *(undefined4 *)puVar1;
        pbVar10 = pbVar16;
        puVar1 = puVar1 + 2;
      } while (pbVar16 != pbVar15 + (uVar9 + 2) * 4);
      iVar6 = uVar13 + uVar9 * -4 + -4;
      pbVar17 = pbVar17 + (uVar9 + 1) * 4;
      puVar7 = puVar7 + (uVar9 + 1) * 2;
      if (iVar6 != 0) {
        pbVar15 = pbVar17 + -1;
        puVar3 = (ushort *)((int)puVar7 + iVar6);
        puVar1 = puVar7;
        do {
          puVar7 = (ushort *)((int)puVar1 + 1);
          pbVar15 = pbVar15 + 1;
          *pbVar15 = (byte)*puVar1;
          puVar1 = puVar7;
        } while (puVar7 != puVar3);
        pbVar17 = pbVar17 + iVar6;
      }
    }
  }
  goto LAB_0001d104;
}
