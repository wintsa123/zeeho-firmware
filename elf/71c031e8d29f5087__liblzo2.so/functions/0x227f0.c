// 功能：实现 lzo2a_decompress_safe：处理相关业务逻辑；操作全局量 LAB_00022952、LAB_000228dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo2a_decompress_safe
// 地址：0x227f0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo2a_decompress_safe(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar6;
  byte *pbVar5;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;

  pbVar3 = param_1 + param_2;
  pbVar12 = param_3 + *param_4;
  if (param_1 < pbVar3) {
    iVar4 = 0;
    uVar10 = 0;
    pbVar7 = param_3;
    do {
      if (iVar4 == 0) {
        if (pbVar3 == param_1) goto LAB_00022952;
        pbVar1 = param_1 + 1;
        uVar10 = *param_1 | uVar10;
        param_1 = pbVar1;
        if ((int)(uVar10 << 0x1f) < 0) {
          uVar11 = uVar10 >> 1;
          if ((int)(uVar10 << 0x1e) < 0) {
            iVar4 = 6;
            goto LAB_000228dc;
          }
          uVar10 = uVar10 >> 2;
          iVar4 = 4;
          goto LAB_00022880;
        }
        if (pbVar3 == pbVar1) goto LAB_00022952;
        iVar4 = 7;
LAB_0002282a:
        uVar10 = uVar10 >> 1;
        if (pbVar12 == pbVar7) {
LAB_00022960:
          *param_4 = (int)pbVar7 - (int)param_3;
          return 0xfffffffb;
        }
        pbVar2 = param_1 + 1;
        pbVar1 = pbVar7 + 1;
        *pbVar7 = *param_1;
      }
      else {
        if ((uVar10 & 1) == 0) {
          iVar4 = iVar4 + -1;
          goto LAB_0002282a;
        }
        uVar11 = uVar10 >> 1;
        if (iVar4 == 1) {
          if (pbVar3 == param_1) goto LAB_00022952;
          uVar11 = uVar11 | *param_1;
          if ((uVar11 & 1) != 0) {
            iVar4 = 7;
            param_1 = param_1 + 1;
            goto LAB_000228dc;
          }
          uVar10 = uVar11 >> 1;
          iVar4 = 5;
          pbVar1 = param_1 + 1;
LAB_00022880:
          uVar11 = (uVar10 & 3) + 2;
          uVar10 = uVar10 >> 2;
          if (pbVar1 == pbVar3) {
LAB_00022952:
            *param_4 = (int)pbVar7 - (int)param_3;
            return 0xfffffffc;
          }
          if ((uint)((int)pbVar12 - (int)pbVar7) < uVar11) goto LAB_00022960;
          pbVar2 = pbVar1 + 1;
          pbVar1 = pbVar7 + ~(uint)*pbVar1;
          if (pbVar1 < param_3 || pbVar7 <= pbVar1) {
LAB_0002296e:
            *param_4 = (int)pbVar7 - (int)param_3;
            return 0xfffffffa;
          }
          pbVar9 = pbVar7 + -1;
          pbVar6 = pbVar1;
          do {
            pbVar5 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = *pbVar6;
            pbVar6 = pbVar5;
          } while (pbVar1 + uVar11 != pbVar5);
          pbVar1 = pbVar7 + uVar11;
        }
        else {
          if ((uVar11 & 1) == 0) {
            uVar11 = iVar4 - 2;
            uVar10 = uVar10 >> 2;
            if (uVar11 < 2) {
              if (pbVar3 == param_1) goto LAB_00022952;
              pbVar1 = param_1 + 1;
              iVar4 = iVar4 + 4;
              uVar10 = uVar10 | (uint)*param_1 << (uVar11 & 0xff);
            }
            else {
              iVar4 = iVar4 + -4;
              pbVar1 = param_1;
            }
            goto LAB_00022880;
          }
          iVar4 = iVar4 + -2;
LAB_000228dc:
          if ((uint)((int)pbVar3 - (int)param_1) < 2) goto LAB_00022952;
          pbVar2 = param_1 + 2;
          uVar10 = (uint)(*param_1 >> 5);
          pbVar1 = pbVar7 + -(*param_1 & 0x1f | (uint)param_1[1] << 5);
          if (uVar10 == 0) {
            if (pbVar3 == pbVar2) goto LAB_00022952;
            pbVar9 = pbVar2;
            iVar8 = 9;
            while( true ) {
              pbVar2 = pbVar9 + 1;
              if (*pbVar9 != 0) break;
              if (iVar8 == -0x2f5) goto LAB_00022960;
              pbVar9 = pbVar2;
              iVar8 = iVar8 + 0xff;
              if (pbVar3 == pbVar2) goto LAB_00022952;
            }
            uVar10 = iVar8 + (uint)*pbVar9;
          }
          else {
            if (pbVar1 == pbVar7) {
              *param_4 = (int)pbVar7 - (int)param_3;
              if (pbVar3 == pbVar2) {
                return 0;
              }
              if (pbVar2 < pbVar3) {
                return 0xfffffff8;
              }
              return 0xfffffffc;
            }
            uVar10 = uVar10 + 2;
          }
          if (pbVar1 < param_3 || pbVar7 <= pbVar1) goto LAB_0002296e;
          if ((uint)((int)pbVar12 - (int)pbVar7) < uVar10) goto LAB_00022960;
          pbVar9 = pbVar7 + -1;
          pbVar6 = pbVar1;
          do {
            pbVar5 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = *pbVar6;
            pbVar6 = pbVar5;
          } while (pbVar1 + uVar10 != pbVar5);
          pbVar1 = pbVar7 + uVar10;
          uVar10 = uVar11 >> 1;
        }
      }
      param_1 = pbVar2;
      pbVar7 = pbVar1;
    } while (pbVar2 < pbVar3);
    iVar4 = (int)pbVar1 - (int)param_3;
  }
  else {
    iVar4 = 0;
  }
  *param_4 = iVar4;
  return 0xfffffff9;
}
