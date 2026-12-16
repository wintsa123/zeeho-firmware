// 功能：实现 lzo1x_decompress_dict_safe：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_0001d610、LAB_0001d57a，根据条件分支处理，包含循环遍历。
// 名称：lzo1x_decompress_dict_safe
// 地址：0x1d490
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
lzo1x_decompress_dict_safe
          (byte *param_1,int param_2,ushort *param_3,int *param_4,undefined4 param_5,int param_6,
          byte *param_7)

{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  byte *pbVar4;
  ushort *puVar5;
  byte *pbVar6;
  ushort *puVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  ushort *puVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  bool bVar19;

  pbVar17 = (byte *)*param_4;
  pbVar16 = param_1 + param_2;
  if (param_6 == 0) {
    param_6 = 0;
    param_7 = (byte *)0x0;
  }
  else {
    if ((byte *)0xbfff < param_7) {
      pbVar10 = param_7 + -0xbfff;
      param_7 = (byte *)0xbfff;
      param_6 = param_6 + (int)pbVar10;
    }
    param_6 = param_6 + (int)param_7;
  }
  iVar14 = 0;
  *param_4 = 0;
  if (param_1 != pbVar16) {
    uVar2 = (uint)*param_1;
    puVar5 = param_3;
    if (uVar2 < 0x12) goto LAB_0001d610;
    pbVar11 = (byte *)(uVar2 - 0x11);
    pbVar10 = param_1 + 1;
    if ((int)pbVar11 < 4) goto LAB_0001d57a;
    if (pbVar17 < pbVar11) {
LAB_0001d84c:
      *param_4 = iVar14;
      return 0xfffffffb;
    }
    if (uVar2 - 0xe <= param_2 - 1U) {
      pbVar18 = (byte *)((int)param_3 + -1);
      pbVar8 = pbVar10;
      do {
        pbVar4 = pbVar8 + 1;
        pbVar18 = pbVar18 + 1;
        *pbVar18 = *pbVar8;
        pbVar8 = pbVar4;
      } while (pbVar4 != param_1 + (uVar2 - 0x10));
      pbVar18 = pbVar10 + (int)pbVar11;
      puVar12 = (ushort *)(pbVar11 + (int)param_3);
LAB_0001d51a:
      uVar2 = (uint)*pbVar18;
      if (0xf < uVar2) {
        pbVar11 = pbVar18 + 1;
        puVar5 = puVar12;
        goto LAB_0001d5bc;
      }
      pbVar10 = pbVar18 + 2;
      iVar14 = (uint)(*pbVar18 >> 2) + (uint)pbVar18[1] * 4;
      pbVar11 = (byte *)(iVar14 + 0x801);
      if ((byte *)0x2 < (byte *)((int)param_3 + ((int)pbVar17 - (int)puVar12))) {
        pbVar18 = (byte *)((int)puVar12 - (int)param_3);
        if (pbVar18 < pbVar11) {
          pbVar8 = pbVar11 + -(int)pbVar18;
          if (param_7 < pbVar8) {
LAB_0001d856:
            *param_4 = (int)pbVar18;
            return 0xfffffffa;
          }
          puVar5 = (ushort *)(pbVar18 + (param_6 - (int)pbVar11));
          if (pbVar8 < (byte *)0x3) {
            pvVar3 = memcpy(puVar12,puVar5,(size_t)pbVar8);
            pbVar4 = (byte *)((int)pvVar3 + (int)(pbVar8 + -1));
            puVar5 = param_3;
            do {
              puVar12 = (ushort *)((int)puVar5 + 1);
              pbVar4 = pbVar4 + 1;
              *pbVar4 = (byte)*puVar5;
              puVar5 = puVar12;
            } while (puVar12 != (ushort *)((int)param_3 + (int)(pbVar18 + (3 - (int)pbVar11))));
            puVar5 = (ushort *)((int)pvVar3 + (int)(pbVar8 + (int)(pbVar18 + (3 - (int)pbVar11))));
          }
          else {
            uVar1 = puVar5[1];
            *puVar12 = *puVar5;
            *(byte *)(puVar12 + 1) = (byte)uVar1;
            puVar5 = (ushort *)((int)puVar12 + 3);
          }
        }
        else {
          bVar9 = *(byte *)((int)puVar12 + (-0x7ff - iVar14));
          *puVar12 = *(ushort *)((int)puVar12 + (-0x801 - iVar14));
          *(byte *)(puVar12 + 1) = bVar9;
          puVar5 = (ushort *)((int)puVar12 + 3);
        }
LAB_0001d56c:
        pbVar11 = (byte *)(pbVar10[-2] & 3);
        param_1 = pbVar10;
        if ((pbVar10[-2] & 3) == 0) {
LAB_0001d610:
          if ((uint)((int)pbVar16 - (int)param_1) < 3) goto LAB_0001d642;
          pbVar11 = param_1 + 1;
          uVar2 = (uint)*param_1;
          if (uVar2 < 0x10) goto code_r0x0001d620;
        }
        else {
LAB_0001d57a:
          if ((byte *)((int)param_3 + ((int)pbVar17 - (int)puVar5)) < pbVar11) goto LAB_0001d84a;
          pbVar18 = pbVar11 + 3;
          if (pbVar16 + -(int)pbVar10 < pbVar18) goto LAB_0001d642;
          if (pbVar11 == (byte *)0x1) {
            pbVar18 = pbVar10 + 1;
          }
          *(byte *)puVar5 = *pbVar10;
          if (pbVar11 == (byte *)0x1) {
            puVar5 = (ushort *)((int)puVar5 + 1);
          }
          else {
            bVar9 = pbVar10[1];
            bVar19 = pbVar11 == (byte *)0x2;
            if (bVar19) {
              pbVar18 = pbVar10 + 2;
            }
            else {
              pbVar18 = pbVar10 + 3;
            }
            *(byte *)((int)puVar5 + 1) = bVar9;
            if (bVar19) {
              puVar5 = puVar5 + 1;
            }
            else {
              bVar9 = pbVar10[2];
            }
            if (!bVar19) {
              *(byte *)(puVar5 + 1) = bVar9;
              puVar5 = (ushort *)((int)puVar5 + 3);
            }
          }
          pbVar11 = pbVar18 + 1;
          uVar2 = (uint)*pbVar18;
        }
LAB_0001d5bc:
        if (0x3f < uVar2) {
          pbVar10 = pbVar11 + 1;
          uVar13 = (uVar2 >> 5) - 1;
          pbVar11 = (byte *)(((uVar2 & 0x1f) >> 2) + 1 + (uint)*pbVar11 * 8);
LAB_0001d5d6:
          pbVar8 = (byte *)(uVar13 + 2);
          if ((byte *)((int)param_3 + ((int)pbVar17 - (int)puVar5)) < pbVar8) goto LAB_0001d84a;
          pbVar18 = (byte *)((int)puVar5 - (int)param_3);
          if (pbVar18 < pbVar11) {
            pbVar4 = pbVar11 + -(int)pbVar18;
            if (param_7 < pbVar4) goto LAB_0001d856;
            pbVar6 = (byte *)(param_6 + ((int)pbVar18 - (int)pbVar11));
            if (pbVar4 < pbVar8) {
              memcpy(puVar5,pbVar6,(size_t)pbVar4);
              pbVar6 = (byte *)((int)puVar5 + (int)(pbVar4 + -1));
              puVar12 = param_3;
              do {
                puVar7 = (ushort *)((int)puVar12 + 1);
                pbVar6 = pbVar6 + 1;
                *pbVar6 = (byte)*puVar12;
                puVar12 = puVar7;
              } while (puVar7 != (ushort *)
                                 ((int)param_3 + (int)(pbVar8 + ((int)pbVar18 - (int)pbVar11))));
              puVar5 = (ushort *)
                       ((int)puVar5 + (int)(pbVar8 + ((int)pbVar18 - (int)pbVar11) + (int)pbVar4));
              goto LAB_0001d56c;
            }
          }
          else {
            pbVar6 = (byte *)((int)puVar5 - (int)pbVar11);
            if (pbVar11 < pbVar8) {
              pbVar11 = (byte *)((int)puVar5 + -1);
              pbVar18 = pbVar6;
              do {
                pbVar4 = pbVar18 + 1;
                pbVar11 = pbVar11 + 1;
                *pbVar11 = *pbVar18;
                pbVar18 = pbVar4;
              } while (pbVar4 != pbVar6 + (int)pbVar8);
              puVar5 = (ushort *)((int)puVar5 + (int)pbVar8);
              goto LAB_0001d56c;
            }
          }
          memcpy(puVar5,pbVar6,(size_t)pbVar8);
          puVar5 = (ushort *)((int)puVar5 + (int)pbVar8);
          goto LAB_0001d56c;
        }
        if (0x1f < uVar2) {
          uVar13 = uVar2 & 0x1f;
          pbVar10 = pbVar11;
          iVar14 = 0;
          if (uVar13 == 0) {
            while( true ) {
              pbVar11 = pbVar10 + 1;
              if (*pbVar10 != 0) break;
              if (iVar14 == -0x1ff) goto LAB_0001d84a;
              pbVar10 = pbVar11;
              iVar14 = iVar14 + 0xff;
              if (pbVar16 == pbVar11) goto LAB_0001d642;
            }
            uVar13 = iVar14 + *pbVar10 + 0x1f;
            if ((uint)((int)pbVar16 - (int)pbVar11) < 2) goto LAB_0001d642;
          }
          pbVar10 = pbVar11 + 2;
          pbVar11 = (byte *)((*pbVar11 >> 2) + 1 + (uint)pbVar11[1] * 0x40);
          goto LAB_0001d5d6;
        }
        if (0xf < uVar2) {
          uVar13 = uVar2 & 7;
          pbVar10 = pbVar11;
          iVar14 = 0;
          if (uVar13 == 0) {
            while( true ) {
              pbVar11 = pbVar10 + 1;
              if (*pbVar10 != 0) break;
              if (iVar14 == -0x1ff) goto LAB_0001d84a;
              pbVar10 = pbVar11;
              iVar14 = iVar14 + 0xff;
              if (pbVar16 == pbVar11) goto LAB_0001d642;
            }
            uVar13 = iVar14 + *pbVar10 + 7;
            if ((uint)((int)pbVar16 - (int)pbVar11) < 2) goto LAB_0001d642;
          }
          pbVar10 = pbVar11 + 2;
          iVar14 = (uint)pbVar11[1] * 0x40 + (uint)(*pbVar11 >> 2) + (uVar2 & 8) * 0x800;
          if (iVar14 == 0) {
            *param_4 = (int)puVar5 - (int)param_3;
            if (pbVar16 == pbVar10) {
              return 0;
            }
            if (pbVar16 < pbVar10) {
              return 0xfffffffc;
            }
            return 0xfffffff8;
          }
          pbVar11 = (byte *)(iVar14 + 0x4000);
          goto LAB_0001d5d6;
        }
        pbVar10 = pbVar11 + 1;
        uVar2 = (uVar2 >> 2) + (uint)*pbVar11 * 4;
        pbVar11 = (byte *)(uVar2 + 1);
        if ((byte *)((int)param_3 + ((int)pbVar17 - (int)puVar5)) < (byte *)0x2) goto LAB_0001d84a;
        pbVar18 = (byte *)((int)puVar5 - (int)param_3);
        if (pbVar18 < pbVar11) {
          pbVar8 = pbVar11 + -(int)pbVar18;
          if (param_7 < pbVar8) goto LAB_0001d856;
          if (pbVar8 < (byte *)0x2) {
            memcpy(puVar5,pbVar18 + (param_6 - (int)pbVar11),(size_t)pbVar8);
            pbVar4 = (byte *)((int)puVar5 + (int)(pbVar8 + -1));
            puVar12 = param_3;
            do {
              puVar7 = (ushort *)((int)puVar12 + 1);
              pbVar4 = pbVar4 + 1;
              *pbVar4 = (byte)*puVar12;
              puVar12 = puVar7;
            } while (puVar7 != (ushort *)((int)param_3 + (int)(pbVar18 + (2 - (int)pbVar11))));
            puVar5 = (ushort *)((int)puVar5 + (int)(pbVar8 + (int)(pbVar18 + (2 - (int)pbVar11))));
          }
          else {
            *puVar5 = *(ushort *)(pbVar18 + (param_6 - (int)pbVar11));
            puVar5 = puVar5 + 1;
          }
        }
        else {
          uVar2 = ~uVar2;
          puVar12 = (ushort *)((int)puVar5 + uVar2);
          if (pbVar11 == (byte *)0x1) {
            puVar7 = puVar5 + 1;
            *(byte *)puVar5 = *(byte *)((int)puVar5 + uVar2);
            puVar12 = (ushort *)(uint)*(byte *)((int)puVar12 + 1);
            puVar15 = puVar5;
          }
          else {
            puVar7 = (ushort *)(uint)*puVar12;
            puVar15 = puVar5 + 1;
            *puVar5 = *puVar12;
          }
          puVar5 = puVar15;
          if (pbVar11 == (byte *)0x1) {
            *(byte *)((int)puVar15 + 1) = (byte)puVar12;
            puVar5 = puVar7;
          }
        }
        goto LAB_0001d56c;
      }
      iVar14 = (int)puVar12 - (int)param_3;
      goto LAB_0001d84c;
    }
  }
LAB_0001d644:
  *param_4 = iVar14;
  return 0xfffffffc;
code_r0x0001d620:
  if (uVar2 == 0) {
    uVar2 = 0;
    pbVar10 = pbVar11;
    while( true ) {
      pbVar11 = pbVar10 + 1;
      if (*pbVar10 != 0) break;
      uVar2 = uVar2 + 0xff;
      pbVar10 = pbVar11;
      if (pbVar16 == pbVar11 || 0xfffffe01 < uVar2) goto LAB_0001d642;
    }
    uVar2 = uVar2 + *pbVar10 + 0xf;
  }
  if ((byte *)((int)param_3 + ((int)pbVar17 - (int)puVar5)) < (byte *)(uVar2 + 3)) {
LAB_0001d84a:
    iVar14 = (int)puVar5 - (int)param_3;
    goto LAB_0001d84c;
  }
  if ((uint)((int)pbVar16 - (int)pbVar11) < uVar2 + 6) {
LAB_0001d642:
    iVar14 = (int)puVar5 - (int)param_3;
    goto LAB_0001d644;
  }
  pbVar18 = pbVar11 + 4;
  puVar12 = puVar5 + 2;
  *(undefined4 *)puVar5 = *(undefined4 *)pbVar11;
  uVar13 = uVar2 - 1;
  if (uVar13 != 0) {
    if (uVar13 < 4) {
      pbVar10 = (byte *)((int)puVar5 + 3);
      pbVar8 = pbVar18;
      do {
        pbVar4 = pbVar8 + 1;
        pbVar10 = pbVar10 + 1;
        *pbVar10 = *pbVar8;
        pbVar8 = pbVar4;
      } while (pbVar4 != pbVar11 + (int)(uVar2 + 3));
      puVar12 = (ushort *)((int)puVar12 + uVar13);
      pbVar18 = pbVar18 + uVar13;
    }
    else {
      uVar2 = uVar2 - 5 >> 2;
      puVar7 = puVar12;
      pbVar10 = pbVar18;
      do {
        puVar15 = puVar7 + 2;
        *(undefined4 *)puVar7 = *(undefined4 *)pbVar10;
        puVar7 = puVar15;
        pbVar10 = pbVar10 + 4;
      } while (puVar15 != puVar5 + (uVar2 + 2) * 2);
      iVar14 = uVar13 + uVar2 * -4 + -4;
      puVar12 = puVar12 + (uVar2 + 1) * 2;
      pbVar18 = pbVar18 + (uVar2 + 1) * 4;
      if (iVar14 != 0) {
        pbVar10 = (byte *)((int)puVar12 + -1);
        pbVar8 = pbVar18 + iVar14;
        pbVar11 = pbVar18;
        do {
          pbVar18 = pbVar11 + 1;
          pbVar10 = pbVar10 + 1;
          *pbVar10 = *pbVar11;
          pbVar11 = pbVar18;
        } while (pbVar18 != pbVar8);
        puVar12 = (ushort *)((int)puVar12 + iVar14);
      }
    }
  }
  goto LAB_0001d51a;
}
