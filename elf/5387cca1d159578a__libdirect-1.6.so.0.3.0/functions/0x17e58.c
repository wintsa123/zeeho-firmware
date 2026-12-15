// 功能：实现 fastlz_decompress：处理相关业务逻辑；操作全局量 LAB_00017e68、LAB_00017f16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fastlz_decompress
// 地址：0x17e58
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fastlz_decompress(byte *param_1,int param_2,byte *param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;

  bVar2 = *param_1;
  if (bVar2 >> 5 == 0) {
    pbVar9 = param_1 + param_2;
    param_1 = param_1 + 1;
    uVar10 = bVar2 & 0x1f;
    pbVar8 = param_3;
    do {
      while( true ) {
        while (uVar10 < 0x20) {
          if ((param_3 + param_4 < pbVar8 + uVar10 + 1) || (pbVar9 < param_1 + uVar10 + 1))
          goto LAB_00017e68;
          pbVar7 = param_1 + 1;
          pbVar11 = pbVar8 + 1;
          *pbVar8 = *param_1;
          if (uVar10 == 0) {
            pbVar8 = pbVar11;
          }
          else {
            pbVar4 = pbVar7;
            do {
              pbVar13 = pbVar4 + 1;
              pbVar8 = pbVar8 + 1;
              *pbVar8 = *pbVar4;
              pbVar4 = pbVar13;
            } while (param_1 + uVar10 + 1 != pbVar13);
            pbVar7 = pbVar7 + uVar10;
            pbVar8 = pbVar11 + uVar10;
          }
          if (pbVar9 <= pbVar7) goto LAB_00017f16;
          param_1 = pbVar7 + 1;
          uVar10 = (uint)*pbVar7;
        }
        uVar5 = uVar10 >> 5;
        uVar12 = uVar5 - 1;
        pbVar7 = param_1;
        if (uVar5 == 7) {
          pbVar7 = param_1 + 1;
          uVar12 = (uint)*param_1;
        }
        if (uVar5 == 7) {
          uVar12 = uVar12 + 6;
        }
        param_1 = pbVar7 + 1;
        pbVar11 = pbVar8 + -((uVar10 & 0x1f) * 0x100 + (uint)*pbVar7);
        if ((param_3 + param_4 < pbVar8 + uVar12 + 3) || (pbVar11 + -1 < param_3))
        goto LAB_00017e68;
        bVar1 = param_1 < pbVar9;
        if (bVar1) {
          uVar10 = (uint)pbVar7[1];
          param_1 = pbVar7 + 2;
        }
        if (pbVar8 == pbVar11) break;
        *pbVar8 = pbVar11[-1];
        pbVar8[1] = *pbVar11;
        pbVar8[2] = pbVar11[1];
        pbVar4 = pbVar8 + 3;
        if (uVar12 != 0) {
          pbVar7 = pbVar8 + 2;
          pbVar4 = pbVar11 + 2;
          do {
            pbVar13 = pbVar4 + 1;
            pbVar7 = pbVar7 + 1;
            *pbVar7 = *pbVar4;
            pbVar4 = pbVar13;
          } while (pbVar13 != pbVar11 + uVar12 + 2);
          pbVar4 = pbVar8 + 3 + uVar12;
        }
joined_r0x000180d6:
        pbVar8 = pbVar4;
        if (!bVar1) goto LAB_00017f16;
      }
      bVar2 = pbVar8[-1];
      pbVar4 = pbVar8 + 3;
      *pbVar8 = bVar2;
      pbVar8[1] = bVar2;
      pbVar8[2] = bVar2;
      pbVar7 = pbVar4;
      if (uVar12 == 0) goto joined_r0x000180d6;
      do {
        pbVar11 = pbVar7 + 1;
        *pbVar7 = bVar2;
        pbVar7 = pbVar11;
      } while (pbVar8 + uVar12 + 3 != pbVar11);
      pbVar8 = pbVar4 + uVar12;
    } while (bVar1);
LAB_00017f16:
    iVar3 = (int)pbVar8 - (int)param_3;
  }
  else if (bVar2 >> 5 == 1) {
    pbVar9 = param_1 + param_2;
    param_1 = param_1 + 1;
    uVar10 = bVar2 & 0x1f;
    pbVar8 = param_3;
LAB_00017f6e:
    do {
      while (uVar10 < 0x20) {
        if ((param_3 + param_4 < pbVar8 + uVar10 + 1) || (pbVar9 < param_1 + uVar10 + 1))
        goto LAB_00017e68;
        pbVar7 = param_1 + 1;
        pbVar11 = pbVar8 + 1;
        *pbVar8 = *param_1;
        if (uVar10 == 0) {
          pbVar8 = pbVar11;
        }
        else {
          pbVar4 = pbVar7;
          do {
            pbVar13 = pbVar4 + 1;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = *pbVar4;
            pbVar4 = pbVar13;
          } while (param_1 + uVar10 + 1 != pbVar13);
          pbVar7 = pbVar7 + uVar10;
          pbVar8 = pbVar11 + uVar10;
        }
        pbVar11 = pbVar8;
        if (pbVar9 <= pbVar7) goto LAB_00018008;
        param_1 = pbVar7 + 1;
        uVar10 = (uint)*pbVar7;
      }
      iVar3 = (uVar10 >> 5) - 1;
      pbVar7 = param_1;
      if (uVar10 >> 5 == 7) {
        do {
          pbVar7 = param_1 + 1;
          iVar3 = iVar3 + (uint)*param_1;
          if (*param_1 != 0xff) break;
          param_1 = param_1 + 2;
          uVar5 = (uint)*pbVar7;
          iVar3 = iVar3 + uVar5;
          pbVar7 = param_1;
        } while (uVar5 == 0xff);
      }
      param_1 = pbVar7 + 1;
      iVar6 = -((uint)*pbVar7 + (uVar10 & 0x1f) * 0x100);
      if (*pbVar7 == 0xff && (uVar10 & 0x1f) == 0x1f) {
        param_1 = pbVar7 + 3;
        iVar6 = (-0x1fff - (uint)pbVar7[2]) + (uint)pbVar7[1] * -0x100;
      }
      pbVar7 = pbVar8 + iVar6;
      if ((param_3 + param_4 < pbVar8 + iVar3 + 3) || (pbVar7 + -1 < param_3)) goto LAB_00017e68;
      bVar1 = param_1 < pbVar9;
      if (bVar1) {
        uVar10 = (uint)*param_1;
        param_1 = param_1 + 1;
      }
      if (pbVar8 == pbVar7) {
        bVar2 = pbVar8[-1];
        pbVar11 = pbVar8 + 3;
        *pbVar8 = bVar2;
        pbVar8[1] = bVar2;
        pbVar8[2] = bVar2;
        pbVar7 = pbVar11;
        if (iVar3 != 0) {
          do {
            pbVar4 = pbVar7 + 1;
            *pbVar7 = bVar2;
            pbVar7 = pbVar4;
          } while (pbVar8 + iVar3 + 3 != pbVar4);
          pbVar11 = pbVar11 + iVar3;
        }
joined_r0x00018006:
        pbVar8 = pbVar11;
        if (!bVar1) break;
        goto LAB_00017f6e;
      }
      pbVar11 = pbVar8 + 3;
      *pbVar8 = pbVar7[-1];
      pbVar8[1] = *pbVar7;
      pbVar8[2] = pbVar7[1];
      if (iVar3 != 0) {
        pbVar8 = pbVar8 + 2;
        pbVar4 = pbVar7 + 2;
        do {
          pbVar13 = pbVar4 + 1;
          pbVar8 = pbVar8 + 1;
          *pbVar8 = *pbVar4;
          pbVar4 = pbVar13;
        } while (pbVar7 + iVar3 + 2 != pbVar13);
        pbVar11 = pbVar11 + iVar3;
        goto joined_r0x00018006;
      }
      pbVar8 = pbVar11;
    } while (bVar1);
LAB_00018008:
    iVar3 = (int)pbVar11 - (int)param_3;
  }
  else {
LAB_00017e68:
    iVar3 = 0;
  }
  return iVar3;
}
