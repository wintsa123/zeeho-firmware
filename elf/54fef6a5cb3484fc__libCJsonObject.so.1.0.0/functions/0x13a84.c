// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf，操作全局量 DAT_0002a104、DAT_0002a0f8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00013a84
// 地址：0x13a84
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

byte * FUN_00013a84(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  uint local_30;
  uint local_2c [2];

  if (*param_3 != '\"') {
    DAT_0002a104 = param_3;
    return (byte *)0x0;
  }
  bVar6 = param_3[1];
  pbVar9 = (byte *)(param_3 + 1);
  if (bVar6 == 0 || bVar6 == 0x22) {
    iVar3 = 1;
  }
  else {
    iVar2 = 0;
    pbVar8 = pbVar9;
    do {
      iVar3 = iVar2;
      if (bVar6 == 0x5c) {
        pbVar8 = pbVar8 + 2;
      }
      else {
        pbVar8 = pbVar8 + 1;
      }
      bVar6 = *pbVar8;
      iVar2 = iVar3 + 1;
    } while (bVar6 != 0x22 && bVar6 != 0);
    iVar3 = iVar3 + 2;
  }
  pbVar8 = (byte *)(*DAT_0002a0f8)(iVar3);
  if (pbVar8 == (byte *)0x0) {
    pbVar9 = (byte *)0x0;
  }
  else {
    bVar6 = param_3[1];
    if (bVar6 == 0 || bVar6 == 0x22) {
      pbVar5 = pbVar8;
    }
    else {
      pbVar7 = pbVar8;
      do {
        if (bVar6 == 0x5c) {
          pbVar4 = pbVar9 + 1;
          switch(pbVar9[1]) {
          case 0x62:
            pbVar5 = pbVar7 + 1;
            *pbVar7 = 8;
            bVar6 = pbVar9[2];
            break;
          default:
            *pbVar7 = pbVar9[1];
            bVar6 = pbVar9[2];
            pbVar5 = pbVar7 + 1;
            break;
          case 0x66:
            pbVar5 = pbVar7 + 1;
            *pbVar7 = 0xc;
            bVar6 = pbVar9[2];
            break;
          case 0x6e:
            pbVar5 = pbVar7 + 1;
            *pbVar7 = 10;
            bVar6 = pbVar9[2];
            break;
          case 0x72:
            pbVar5 = pbVar7 + 1;
            *pbVar7 = 0xd;
            bVar6 = pbVar9[2];
            break;
          case 0x74:
            pbVar5 = pbVar7 + 1;
            *pbVar7 = 9;
            bVar6 = pbVar9[2];
            break;
          case 0x75:
            __isoc99_sscanf(pbVar9 + 2,0x194bc,&local_30);
            pbVar4 = pbVar9 + 5;
            bVar10 = local_30 - 0xdc00 < 0x400;
            bVar1 = bVar10 || local_30 == 0;
            pbVar5 = pbVar7;
            if (bVar10 || local_30 == 0) {
              bVar6 = pbVar9[6];
            }
            else if (local_30 - 0xd800 < 0x400) {
              bVar6 = pbVar9[6];
              if ((bVar6 == 0x5c) && (pbVar9[7] == 0x75)) {
                __isoc99_sscanf(pbVar9 + 8,0x194bc,local_2c);
                pbVar4 = pbVar9 + 0xb;
                if (local_2c[0] - 0xdc00 < 0x400) {
                  local_30 = (local_30 & 0x3bf) << 10 | local_2c[0] & 0x3ff | 0x10000;
LAB_00013bea:
                  pbVar7[3] = (byte)local_30 & 0x3f | 0x80;
                  iVar3 = 3;
                  local_30 = local_30 >> 6;
LAB_00013c02:
                  pbVar7[2] = (byte)local_30 & 0x3f | 0x80;
                  local_30 = local_30 >> 6;
                  goto LAB_00013ca6;
                }
                bVar6 = pbVar9[0xc];
              }
            }
            else {
              if (local_30 < 0x80) {
                pbVar5 = pbVar7 + 1;
              }
              else {
                if (0x7ff < local_30) {
                  if (0xffff < local_30) goto LAB_00013bea;
                  iVar3 = 2;
                  goto LAB_00013c02;
                }
                iVar3 = 1;
LAB_00013ca6:
                bVar1 = false;
                pbVar7[1] = (byte)local_30 & 0x3f | 0x80;
                pbVar5 = pbVar7 + iVar3 + 1;
                local_30 = local_30 >> 6;
              }
              *pbVar7 = bVar1 | (byte)local_30;
              bVar6 = pbVar4[1];
            }
          }
          pbVar9 = pbVar4 + 1;
        }
        else {
          pbVar9 = pbVar9 + 1;
          pbVar5 = pbVar7 + 1;
          *pbVar7 = bVar6;
          bVar6 = *pbVar9;
        }
        pbVar7 = pbVar5;
      } while (bVar6 != 0x22 && bVar6 != 0);
    }
    *pbVar5 = 0;
    bVar6 = *pbVar9;
    *param_2 = pbVar8;
    if (bVar6 == 0x22) {
      pbVar9 = pbVar9 + 1;
    }
    *param_1 = 5;
  }
  return pbVar9;
}
