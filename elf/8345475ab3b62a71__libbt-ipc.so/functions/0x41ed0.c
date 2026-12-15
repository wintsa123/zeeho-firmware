// 功能：解析 JSON 字符串字面量：统计并分配结果缓冲，处理反斜杠转义及 \uXXXX 代理对，返回结束引号后的位置。
// 名称：FUN_00041ed0
// 地址：0x41ed0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

byte * FUN_00041ed0(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;

  if (*param_3 != '\"') {
    DAT_00125f28 = param_3;
    return (byte *)0x0;
  }
  bVar9 = param_3[1];
  pbVar11 = (byte *)(param_3 + 1);
  if (bVar9 == 0 || bVar9 == 0x22) {
    iVar3 = 1;
  }
  else {
    iVar2 = 0;
    pbVar10 = pbVar11;
    do {
      iVar3 = iVar2;
      if (bVar9 == 0x5c) {
        pbVar10 = pbVar10 + 2;
      }
      else {
        pbVar10 = pbVar10 + 1;
      }
      bVar9 = *pbVar10;
      iVar2 = iVar3 + 1;
    } while (bVar9 != 0 && bVar9 != 0x22);
    iVar3 = iVar3 + 2;
  }
  pbVar10 = (byte *)(*DAT_000d7644)(iVar3);
  if (pbVar10 == (byte *)0x0) {
    pbVar11 = (byte *)0x0;
  }
  else {
    bVar9 = param_3[1];
    if (bVar9 == 0 || bVar9 == 0x22) {
      pbVar7 = pbVar10;
    }
    else {
      pbVar8 = pbVar10;
      do {
        if (bVar9 == 0x5c) {
          pbVar6 = pbVar11 + 1;
          switch(pbVar11[1]) {
          case 0x62:
            pbVar7 = pbVar8 + 1;
            *pbVar8 = 8;
            bVar9 = pbVar11[2];
            break;
          default:
            *pbVar8 = pbVar11[1];
            bVar9 = pbVar11[2];
            pbVar7 = pbVar8 + 1;
            break;
          case 0x66:
            pbVar7 = pbVar8 + 1;
            *pbVar8 = 0xc;
            bVar9 = pbVar11[2];
            break;
          case 0x6e:
            pbVar7 = pbVar8 + 1;
            *pbVar8 = 10;
            bVar9 = pbVar11[2];
            break;
          case 0x72:
            pbVar7 = pbVar8 + 1;
            *pbVar8 = 0xd;
            bVar9 = pbVar11[2];
            break;
          case 0x74:
            pbVar7 = pbVar8 + 1;
            *pbVar8 = 9;
            bVar9 = pbVar11[2];
            break;
          case 0x75:
            uVar4 = FUN_00041e10(pbVar11 + 2);
            pbVar6 = pbVar11 + 5;
            pbVar7 = pbVar8;
            if (uVar4 == 0 || uVar4 - 0xdc00 < 0x400) {
              bVar9 = pbVar11[6];
            }
            else {
              bVar9 = 0;
              if (uVar4 - 0xd800 < 0x400) {
                bVar9 = pbVar11[6];
                if ((bVar9 == 0x5c) && (pbVar11[7] == 0x75)) {
                  uVar5 = FUN_00041e10(pbVar11 + 8);
                  pbVar6 = pbVar11 + 0xb;
                  if (uVar5 - 0xdc00 < 0x400) {
                    uVar4 = ((uVar4 & 0x3ff) << 10 | uVar5 & 0x3ff) + 0x10000;
LAB_00042022:
                    bVar9 = (byte)uVar4;
                    uVar4 = uVar4 >> 6;
                    pbVar8[3] = bVar9 & 0x3f | 0x80;
                    iVar3 = 3;
                    bVar9 = 0xf0;
LAB_00042038:
                    bVar1 = (byte)uVar4;
                    uVar4 = uVar4 >> 6;
                    pbVar8[2] = bVar1 & 0x3f | 0x80;
                    goto LAB_000420c6;
                  }
                  bVar9 = pbVar11[0xc];
                }
              }
              else {
                if (uVar4 < 0x80) {
                  pbVar7 = pbVar8 + 1;
                }
                else {
                  if (0x7ff < uVar4) {
                    if (0xffff < uVar4) goto LAB_00042022;
                    bVar9 = 0xe0;
                    iVar3 = 2;
                    goto LAB_00042038;
                  }
                  bVar9 = 0xc0;
                  iVar3 = 1;
LAB_000420c6:
                  bVar1 = (byte)uVar4;
                  pbVar7 = pbVar8 + iVar3 + 1;
                  uVar4 = uVar4 >> 6;
                  pbVar8[1] = bVar1 & 0x3f | 0x80;
                }
                *pbVar8 = bVar9 | (byte)uVar4;
                bVar9 = pbVar6[1];
              }
            }
          }
          pbVar11 = pbVar6 + 1;
        }
        else {
          pbVar7 = pbVar8 + 1;
          *pbVar8 = bVar9;
          pbVar11 = pbVar11 + 1;
          bVar9 = *pbVar11;
        }
        pbVar8 = pbVar7;
      } while (bVar9 != 0x22 && bVar9 != 0);
    }
    *pbVar7 = 0;
    bVar9 = *pbVar11;
    *param_2 = pbVar10;
    if (bVar9 == 0x22) {
      pbVar11 = pbVar11 + 1;
    }
    *param_1 = 4;
  }
  return pbVar11;
}
