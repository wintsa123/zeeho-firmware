// 功能：实现 lzo1z_decompress_safe：处理相关业务逻辑；操作全局量 LAB_000214c4、LAB_00021402，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1z_decompress_safe
// 地址：0x21330
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1z_decompress_safe(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;

  pbVar9 = param_1 + param_2;
  pbVar10 = (byte *)*param_4;
  *param_4 = 0;
  if (param_1 != pbVar9) {
    uVar8 = (uint)*param_1;
    pbVar7 = param_3;
    if (uVar8 < 0x12) {
      iVar11 = 0;
      goto LAB_000214c4;
    }
    pbVar15 = (byte *)(uVar8 - 0x11);
    pbVar6 = param_1 + 1;
    if ((int)pbVar15 < 4) {
      iVar11 = 0;
      goto LAB_00021402;
    }
    if (pbVar10 < pbVar15) {
      iVar11 = 0;
LAB_000216e0:
      *param_4 = iVar11;
      return 0xfffffffb;
    }
    if (uVar8 - 0xe <= param_2 - 1U) {
      pbVar7 = param_3 + -1;
      pbVar3 = pbVar6;
      do {
        pbVar2 = pbVar3 + 1;
        pbVar7 = pbVar7 + 1;
        *pbVar7 = *pbVar3;
        pbVar3 = pbVar2;
      } while (pbVar2 != param_1 + (uVar8 - 0x10));
      pbVar6 = pbVar6 + (int)pbVar15;
      iVar11 = 0;
      pbVar15 = param_3 + (int)pbVar15;
LAB_00021392:
      pbVar7 = pbVar15;
      uVar8 = (uint)*pbVar6;
      if (0xf < uVar8) {
        pbVar3 = pbVar6 + 1;
        goto LAB_00021442;
      }
      param_1 = pbVar6 + 2;
      iVar12 = uVar8 * 0x40 + (uint)(pbVar6[1] >> 2);
      iVar11 = iVar12 + 0x701;
      pbVar6 = pbVar7 + (-0x701 - iVar12);
      if (pbVar6 < param_3 || pbVar7 <= pbVar6) {
LAB_0002172c:
        *param_4 = (int)pbVar7 - (int)param_3;
        return 0xfffffffa;
      }
      if ((byte *)0x2 < param_3 + ((int)pbVar10 - (int)pbVar7)) {
        pbVar3 = pbVar7 + 3;
        *pbVar7 = *pbVar6;
        pbVar7[1] = pbVar7[-0x700 - iVar12];
        pbVar7[2] = pbVar7[-0x6ff - iVar12];
LAB_000213f4:
        pbVar15 = (byte *)(param_1[-1] & 3);
        pbVar7 = pbVar3;
        if ((param_1[-1] & 3) == 0) {
LAB_000214c4:
          if ((uint)((int)pbVar9 - (int)param_1) < 3) goto LAB_000214f8;
          pbVar3 = param_1 + 1;
          uVar8 = (uint)*param_1;
          if (uVar8 < 0x10) goto code_r0x000214d4;
        }
        else {
          pbVar6 = param_1;
LAB_00021402:
          if (param_3 + ((int)pbVar10 - (int)pbVar7) < pbVar15) goto LAB_000216de;
          if (pbVar9 + -(int)pbVar6 < pbVar15 + 3) goto LAB_000214f8;
          *pbVar7 = *pbVar6;
          if (pbVar15 == (byte *)0x1) {
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
          }
          else {
            pbVar7[1] = pbVar6[1];
            if (pbVar15 == (byte *)0x2) {
              pbVar6 = pbVar6 + 2;
              pbVar7 = pbVar7 + 2;
              bVar1 = 5;
            }
            else {
              bVar1 = pbVar6[2];
              pbVar6 = pbVar6 + 3;
            }
            if (pbVar15 != (byte *)0x2) {
              pbVar7[2] = bVar1;
              pbVar7 = pbVar7 + 3;
            }
          }
          pbVar3 = pbVar6 + 1;
          uVar8 = (uint)*pbVar6;
        }
LAB_00021442:
        if (uVar8 < 0x40) {
          if (uVar8 < 0x20) {
            if (0xf < uVar8) {
              uVar13 = uVar8 & 7;
              pbVar6 = pbVar3;
              iVar11 = 0;
              if (uVar13 == 0) {
                while( true ) {
                  pbVar3 = pbVar6 + 1;
                  if (*pbVar6 != 0) break;
                  if (iVar11 == -0x1ff) goto LAB_000216de;
                  pbVar6 = pbVar3;
                  iVar11 = iVar11 + 0xff;
                  if (pbVar9 == pbVar3) goto LAB_000214f8;
                }
                uVar13 = iVar11 + *pbVar6 + 7;
                if ((uint)((int)pbVar9 - (int)pbVar3) < 2) goto LAB_000214f8;
              }
              param_1 = pbVar3 + 2;
              if (pbVar7 == pbVar7 + -((uint)(pbVar3[1] >> 2) + (uint)*pbVar3 * 0x40 +
                                      (uVar8 & 8) * 0x800)) {
                *param_4 = (int)pbVar7 - (int)param_3;
                if (pbVar9 == param_1) {
                  return 0;
                }
                if (pbVar9 < param_1) {
                  return 0xfffffffc;
                }
                return 0xfffffff8;
              }
              pbVar6 = pbVar7 + -((uint)(pbVar3[1] >> 2) + (uint)*pbVar3 * 0x40 +
                                 (uVar8 & 8) * 0x800) + -0x4000;
              iVar11 = (int)pbVar7 - (int)pbVar6;
              goto LAB_000215cc;
            }
            param_1 = pbVar3 + 1;
            uVar8 = uVar8 * 0x40 + (uint)(*pbVar3 >> 2);
            iVar11 = uVar8 + 1;
            pbVar6 = pbVar7 + ~uVar8;
            if (pbVar6 < param_3 || pbVar7 <= pbVar6) goto LAB_0002172c;
            if (param_3 + ((int)pbVar10 - (int)pbVar7) < (byte *)0x2) goto LAB_000216de;
            pbVar3 = pbVar7 + 2;
            *pbVar7 = *pbVar6;
            pbVar7[1] = pbVar6[1];
          }
          else {
            uVar13 = uVar8 & 0x1f;
            pbVar6 = pbVar3;
            iVar11 = 0;
            if (uVar13 == 0) {
              while( true ) {
                pbVar3 = pbVar6 + 1;
                if (*pbVar6 != 0) break;
                if (iVar11 == -0x1ff) goto LAB_000216de;
                pbVar6 = pbVar3;
                iVar11 = iVar11 + 0xff;
                if (pbVar9 == pbVar3) goto LAB_000214f8;
              }
              uVar13 = iVar11 + *pbVar6 + 0x1f;
              if ((uint)((int)pbVar9 - (int)pbVar3) < 2) goto LAB_000214f8;
            }
            param_1 = pbVar3 + 2;
            iVar11 = (uint)*pbVar3 * 0x40 + 1 + (uint)(pbVar3[1] >> 2);
            pbVar6 = pbVar7 + -iVar11;
LAB_000215cc:
            if (pbVar6 < param_3 || pbVar7 <= pbVar6) goto LAB_0002172c;
            pbVar15 = (byte *)(uVar13 + 2);
            if (param_3 + ((int)pbVar10 - (int)pbVar7) < pbVar15) goto LAB_000216de;
            if ((uVar13 < 6) || ((int)pbVar7 - (int)pbVar6 < 4)) goto LAB_00021498;
            pbVar2 = pbVar6 + 4;
            uVar8 = uVar13 - 6 >> 2;
            *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
            pbVar6 = pbVar7 + 4;
            pbVar15 = pbVar2;
            do {
              pbVar3 = pbVar6 + 4;
              *(undefined4 *)pbVar6 = *(undefined4 *)pbVar15;
              pbVar6 = pbVar3;
              pbVar15 = pbVar15 + 4;
            } while (pbVar3 != pbVar7 + (uVar8 + 2) * 4);
            iVar14 = uVar13 + uVar8 * -4 + -6;
            iVar12 = (uVar8 + 1) * 4;
            pbVar3 = pbVar7 + 4 + iVar12;
            if (iVar14 != 0) {
              pbVar7 = pbVar3 + -1;
              pbVar6 = pbVar2 + iVar12;
              do {
                pbVar15 = pbVar6 + 1;
                pbVar7 = pbVar7 + 1;
                *pbVar7 = *pbVar6;
                pbVar6 = pbVar15;
              } while (pbVar15 != pbVar2 + iVar12 + iVar14);
              pbVar3 = pbVar3 + iVar14;
            }
          }
        }
        else {
          if ((uVar8 & 0x1f) < 0x1c) {
            param_1 = pbVar3 + 1;
            uVar4 = (uVar8 & 0x1f) * 0x40 + (uint)(*pbVar3 >> 2);
            iVar11 = uVar4 + 1;
            uVar4 = ~uVar4;
          }
          else {
            uVar4 = -iVar11;
            param_1 = pbVar3;
          }
          uVar13 = (uVar8 >> 5) - 1;
          pbVar6 = pbVar7 + uVar4;
          if (!(param_3 <= pbVar6 && pbVar6 < pbVar7)) goto LAB_0002172c;
          pbVar15 = (byte *)((uVar8 >> 5) + 1);
          if (param_3 + ((int)pbVar10 - (int)pbVar7) < pbVar15) goto LAB_000216de;
LAB_00021498:
          *pbVar7 = *pbVar6;
          pbVar3 = pbVar7 + 1;
          *pbVar3 = pbVar6[1];
          pbVar2 = pbVar6 + 2;
          do {
            pbVar5 = pbVar2 + 1;
            pbVar3 = pbVar3 + 1;
            *pbVar3 = *pbVar2;
            pbVar2 = pbVar5;
          } while (pbVar5 != pbVar6 + (int)pbVar15);
          pbVar3 = pbVar7 + uVar13 + 2;
        }
        goto LAB_000213f4;
      }
      iVar11 = (int)pbVar7 - (int)param_3;
      goto LAB_000216e0;
    }
  }
  iVar11 = 0;
LAB_000214fa:
  *param_4 = iVar11;
  return 0xfffffffc;
code_r0x000214d4:
  if (uVar8 == 0) {
    uVar8 = 0;
    pbVar6 = pbVar3;
    while( true ) {
      pbVar3 = pbVar6 + 1;
      if (*pbVar6 != 0) break;
      uVar8 = uVar8 + 0xff;
      pbVar6 = pbVar3;
      if (pbVar9 == pbVar3 || 0xfffffe01 < uVar8) goto LAB_000214f8;
    }
    uVar8 = uVar8 + *pbVar6 + 0xf;
  }
  if (param_3 + ((int)pbVar10 - (int)pbVar7) < (byte *)(uVar8 + 3)) {
LAB_000216de:
    iVar11 = (int)pbVar7 - (int)param_3;
    goto LAB_000216e0;
  }
  if ((uint)((int)pbVar9 - (int)pbVar3) < uVar8 + 6) {
LAB_000214f8:
    iVar11 = (int)pbVar7 - (int)param_3;
    goto LAB_000214fa;
  }
  pbVar6 = pbVar3 + 4;
  pbVar15 = pbVar7 + 4;
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar3;
  uVar4 = uVar8 - 1;
  if (uVar4 != 0) {
    if (uVar4 < 4) {
      pbVar7 = pbVar7 + 3;
      pbVar2 = pbVar6;
      do {
        pbVar5 = pbVar2 + 1;
        pbVar7 = pbVar7 + 1;
        *pbVar7 = *pbVar2;
        pbVar2 = pbVar5;
      } while (pbVar5 != pbVar3 + (int)(uVar8 + 3));
      pbVar6 = pbVar6 + uVar4;
      pbVar15 = pbVar15 + uVar4;
    }
    else {
      uVar8 = uVar8 - 5 >> 2;
      pbVar3 = pbVar15;
      pbVar2 = pbVar6;
      do {
        pbVar5 = pbVar3 + 4;
        *(undefined4 *)pbVar3 = *(undefined4 *)pbVar2;
        pbVar3 = pbVar5;
        pbVar2 = pbVar2 + 4;
      } while (pbVar5 != pbVar7 + (uVar8 + 2) * 4);
      iVar14 = uVar4 + uVar8 * -4 + -4;
      iVar12 = (uVar8 + 1) * 4;
      pbVar15 = pbVar15 + iVar12;
      pbVar6 = pbVar6 + iVar12;
      if (iVar14 != 0) {
        pbVar7 = pbVar15 + -1;
        pbVar2 = pbVar6 + iVar14;
        pbVar3 = pbVar6;
        do {
          pbVar6 = pbVar3 + 1;
          pbVar7 = pbVar7 + 1;
          *pbVar7 = *pbVar3;
          pbVar3 = pbVar6;
        } while (pbVar6 != pbVar2);
        pbVar15 = pbVar15 + iVar14;
      }
    }
  }
  goto LAB_00021392;
}
