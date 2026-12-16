// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00092160、LAB_00092256，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00092140
// 地址：0x92140
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00092140(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;

  pbVar3 = param_1 + 4;
  pbVar4 = param_3;
  pbVar2 = param_1;
LAB_00092160:
  do {
    uVar12 = (uint)pbVar3[3];
    uVar9 = (uint)*pbVar3 ^ ((uint)pbVar3[1] ^ ((uint)pbVar3[2] ^ uVar12 << 6) << 5) << 5;
    uVar10 = uVar9 * 0x21000 >> 0x11;
    pbVar7 = *(byte **)(param_5 + uVar10 * 4);
    uVar6 = (int)pbVar3 - (int)pbVar7;
    if ((param_1 <= pbVar7) && (uVar6 - 1 < 0xbfff)) {
      if ((0x800 < uVar6) && (pbVar7[3] != uVar12)) {
        uVar10 = uVar9 * 0x21 >> 5 & 0x7ff ^ 0x401f;
        pbVar7 = *(byte **)(param_5 + uVar10 * 4);
        uVar6 = (int)pbVar3 - (int)pbVar7;
        if (((pbVar7 < param_1) || (0xbffe < uVar6 - 1)) ||
           ((0x800 < uVar6 && (pbVar7[3] != uVar12)))) goto LAB_00092256;
      }
      if ((((uint)*pbVar7 == (uint)*pbVar3) && ((uint)pbVar7[1] == (uint)pbVar3[1])) &&
         ((uint)pbVar7[2] == (uint)pbVar3[2])) {
        *(byte **)(param_5 + uVar10 * 4) = pbVar3;
        pbVar13 = pbVar2;
        if (pbVar3 != pbVar2) {
          uVar9 = (int)pbVar3 - (int)pbVar2;
          if (uVar9 < 4) {
            pbVar4[-2] = pbVar4[-2] | (byte)uVar9;
            pbVar13 = pbVar4;
          }
          else {
            pbVar13 = pbVar4 + 1;
            if (uVar9 < 0x13) {
              *pbVar4 = (byte)uVar9 - 3;
            }
            else {
              *pbVar4 = 0;
              pbVar4 = pbVar13;
              for (uVar10 = uVar9 - 0x12; pbVar13 = pbVar4 + 1, 0xff < uVar10;
                  uVar10 = uVar10 - 0xff) {
                *pbVar4 = 0;
                pbVar4 = pbVar13;
              }
              *pbVar4 = (byte)uVar10;
            }
          }
          pbVar4 = pbVar13 + -1;
          do {
            pbVar11 = pbVar2 + 1;
            pbVar4 = pbVar4 + 1;
            *pbVar4 = *pbVar2;
            pbVar2 = pbVar11;
          } while (pbVar3 != pbVar11);
          pbVar4 = pbVar13 + uVar9;
          pbVar13 = pbVar3;
        }
        if (pbVar7[3] == pbVar3[3]) {
          if (pbVar7[4] != pbVar3[4]) {
            pbVar11 = pbVar3 + 5;
            goto LAB_00092210;
          }
          if (pbVar7[5] != pbVar3[5]) {
            pbVar11 = pbVar3 + 6;
            goto LAB_00092210;
          }
          if (pbVar7[6] != pbVar3[6]) {
            pbVar11 = pbVar3 + 7;
            goto LAB_00092210;
          }
          if (pbVar7[7] != pbVar3[7]) {
            pbVar11 = pbVar3 + 8;
            goto LAB_00092210;
          }
          pbVar11 = pbVar3 + 9;
          if (pbVar7[8] != pbVar3[8]) goto LAB_00092210;
          pbVar7 = pbVar7 + 8;
          do {
            pbVar2 = pbVar11;
            if (param_1 + param_2 <= pbVar2) break;
            pbVar7 = pbVar7 + 1;
            pbVar11 = pbVar2 + 1;
          } while (*pbVar7 == *pbVar2);
          uVar9 = (int)pbVar2 - (int)pbVar13;
          if (0x4000 < uVar6) {
            uVar10 = uVar6 - 0x4000;
            bVar8 = (byte)(uVar10 >> 0xb) & 8;
            if (9 < uVar9) {
              uVar9 = uVar9 - 9;
              bVar8 = bVar8 | 0x10;
              goto LAB_00092382;
            }
            bVar5 = (char)uVar9 - 2;
            goto LAB_00092366;
          }
          uVar10 = uVar6 - 1;
          if (uVar9 < 0x22) {
            bVar5 = (char)uVar9 - 2;
            goto LAB_00092356;
          }
          uVar9 = uVar9 - 0x21;
          bVar8 = 0x20;
LAB_00092382:
          *pbVar4 = bVar8;
          pbVar3 = pbVar4 + 1;
          for (; pbVar7 = pbVar3 + 1, 0xff < uVar9; uVar9 = uVar9 - 0xff) {
            *pbVar3 = 0;
            pbVar3 = pbVar7;
          }
          *pbVar3 = (byte)uVar9;
LAB_0009236e:
          *pbVar7 = (byte)(uVar10 << 2);
          pbVar7[1] = (byte)(uVar10 >> 6);
        }
        else {
          pbVar11 = pbVar3 + 4;
LAB_00092210:
          pbVar2 = pbVar11 + -1;
          cVar1 = (char)pbVar2 - (char)pbVar13;
          if (0x800 < uVar6) {
            bVar5 = cVar1 - 2;
            if (uVar6 < 0x4001) {
LAB_00092356:
              uVar10 = uVar6 - 1;
              bVar5 = bVar5 | 0x20;
            }
            else {
              bVar8 = (byte)(uVar6 - 0x4000 >> 0xb) & 8;
LAB_00092366:
              uVar10 = uVar6 - 0x4000;
              bVar5 = bVar5 | bVar8 | 0x10;
            }
            pbVar7 = pbVar4 + 1;
            *pbVar4 = bVar5;
            goto LAB_0009236e;
          }
          *pbVar4 = (char)(uVar6 - 1) * '\x04' & 0x1cU | (cVar1 + -1) * ' ';
          pbVar4[1] = (byte)(uVar6 - 1 >> 3);
          pbVar7 = pbVar4;
        }
        pbVar4 = pbVar7 + 2;
        if (param_1 + param_2 + -0xd <= pbVar2) goto LAB_00092240;
        pbVar3 = pbVar2;
        goto LAB_00092160;
      }
    }
LAB_00092256:
    *(byte **)(param_5 + uVar10 * 4) = pbVar3;
    pbVar3 = pbVar3 + 1;
    if (param_1 + param_2 + -0xd <= pbVar3) {
LAB_00092240:
      *param_4 = (int)pbVar4 - (int)param_3;
      return (int)(param_1 + param_2) - (int)pbVar2;
    }
  } while( true );
}
