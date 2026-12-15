// 功能：实现 dfb_convert_to_a4：转换、编码或序列化数据；调用 direct_messages_once，使用字符串 "dfb_convert_to_a4"，并访问全局量 DAT_000c0b4b，根据条件分支处理。
// 名称：dfb_convert_to_a4
// 地址：0x7c350
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_convert_to_a4(uint param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                      int param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;

  iVar3 = param_7 / 2;
  if (param_1 == 0x214612) {
    iVar10 = param_8 + -1;
    if (param_8 == 0) {
      return;
    }
    param_2 = param_2 + 2;
    do {
      if (1 < param_7) {
        pbVar9 = (byte *)(param_5 + -1);
        iVar8 = 0;
        do {
          iVar1 = iVar8 * 4;
          iVar2 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          pbVar9 = pbVar9 + 1;
          *pbVar9 = (byte)((ushort)*(undefined2 *)(param_2 + -2 + iVar1) >> 8) & 0xf0 |
                    (byte)((ushort)*(undefined2 *)(param_2 + iVar2) >> 0xc);
        } while (iVar8 < iVar3);
      }
      iVar10 = iVar10 + -1;
      param_5 = param_5 + param_6;
      param_2 = param_2 + param_3;
    } while (iVar10 != -1);
    return;
  }
  if ((int)param_1 < 0x214613) {
    if (param_1 == 0x211780) {
      iVar10 = param_8 + -1;
      if (param_8 == 0) {
        return;
      }
      param_2 = param_2 + 2;
      do {
        if (1 < param_7) {
          pbVar9 = (byte *)(param_5 + -1);
          iVar8 = 0;
          do {
            iVar1 = iVar8 * 4;
            iVar2 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            if (*(short *)(param_2 + -2 + iVar1) < 0) {
              bVar7 = 0xf0;
            }
            else {
              bVar7 = 0;
            }
            if (*(short *)(param_2 + iVar2) < 0) {
              bVar7 = bVar7 | 0xf;
            }
            pbVar9 = pbVar9 + 1;
            *pbVar9 = bVar7;
          } while (iVar8 < iVar3);
        }
        iVar10 = iVar10 + -1;
        param_5 = param_5 + param_6;
        param_2 = param_2 + param_3;
      } while (iVar10 != -1);
      return;
    }
    if (param_1 == 0x21179e) {
      iVar10 = param_8 + -1;
      if (param_8 == 0) {
        return;
      }
      param_2 = param_2 + 2;
      do {
        if (1 < param_7) {
          pbVar9 = (byte *)(param_5 + -1);
          iVar8 = 0;
          do {
            iVar1 = iVar8 * 4;
            iVar2 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            if ((*(ushort *)(param_2 + -2 + iVar1) & 1) == 0) {
              bVar7 = 0;
            }
            else {
              bVar7 = 0xf0;
            }
            if ((*(ushort *)(param_2 + iVar2) & 1) != 0) {
              bVar7 = bVar7 | 0xf;
            }
            pbVar9 = pbVar9 + 1;
            *pbVar9 = bVar7;
          } while (iVar8 < iVar3);
        }
        iVar10 = iVar10 + -1;
        param_5 = param_5 + param_6;
        param_2 = param_2 + param_3;
      } while (iVar10 != -1);
      return;
    }
    if (param_1 == 0x118005) {
      iVar10 = param_8 + -1;
      if (param_8 == 0) {
        return;
      }
      param_2 = param_2 + 1;
      do {
        if (1 < param_7) {
          pbVar9 = (byte *)(param_5 + -1);
          iVar8 = 0;
          do {
            iVar1 = iVar8 * 2;
            iVar2 = iVar8 * 2;
            iVar8 = iVar8 + 1;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = *(byte *)(param_2 + -1 + iVar1) & 0xf0 | *(byte *)(param_2 + iVar2) >> 4;
          } while (iVar8 < iVar3);
        }
        iVar10 = iVar10 + -1;
        param_5 = param_5 + param_6;
        param_2 = param_2 + param_3;
      } while (iVar10 != -1);
      return;
    }
  }
  else {
    if (param_1 == 0x318820) {
      iVar10 = param_8 + -1;
      if (param_8 == 0) {
        return;
      }
      do {
        if (1 < param_7) {
          pbVar9 = (byte *)(param_5 + -1);
          iVar8 = param_2;
          do {
            pbVar4 = (byte *)(iVar8 + 2);
            pbVar6 = pbVar9 + (2 - param_5);
            pbVar5 = (byte *)(iVar8 + 5);
            iVar8 = iVar8 + 6;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = *pbVar4 & 0xf0 | *pbVar5 & 0xf;
          } while ((int)pbVar6 < iVar3);
        }
        iVar10 = iVar10 + -1;
        param_2 = param_2 + param_3;
        param_5 = param_5 + param_6;
      } while (iVar10 != -1);
      return;
    }
    if ((int)param_1 < 0x318821) {
      if (param_1 == 0x214613) {
        iVar10 = param_8 + -1;
        if (param_8 == 0) {
          return;
        }
        param_2 = param_2 + 2;
        do {
          if (1 < param_7) {
            pbVar9 = (byte *)(param_5 + -1);
            iVar8 = 0;
            do {
              iVar1 = iVar8 * 4;
              iVar2 = iVar8 * 4;
              iVar8 = iVar8 + 1;
              pbVar9 = pbVar9 + 1;
              *pbVar9 = *(byte *)(param_2 + iVar1) & 0xf |
                        (char)*(undefined2 *)(param_2 + -2 + iVar2) << 4;
            } while (iVar8 < iVar3);
          }
          iVar10 = iVar10 + -1;
          param_5 = param_5 + param_6;
          param_2 = param_2 + param_3;
        } while (iVar10 != -1);
        return;
      }
    }
    else {
      if (param_1 == 0x417c26) {
        iVar10 = param_8 + -1;
        if (param_8 == 0) {
          return;
        }
        param_2 = param_2 + 4;
        do {
          if (1 < param_7) {
            pbVar9 = (byte *)(param_5 + -1);
            iVar8 = 0;
            do {
              iVar1 = iVar8 * 8;
              iVar2 = iVar8 * 8;
              iVar8 = iVar8 + 1;
              pbVar9 = pbVar9 + 1;
              *pbVar9 = (byte)((*(uint *)(param_2 + iVar1) & 0xff) >> 4) |
                        (byte)*(undefined4 *)(param_2 + -4 + iVar2) & 0xf0;
            } while (iVar8 < iVar3);
          }
          iVar10 = iVar10 + -1;
          param_5 = param_5 + param_6;
          param_2 = param_2 + param_3;
        } while (iVar10 != -1);
        return;
      }
      if ((0x417c25 < (int)param_1) &&
         ((param_1 == 0x418c04 ||
          ((param_1 - 0x418c15 < 0x11 && ((1 << (param_1 - 0x418c15 & 0xff) & 0x11001U) != 0)))))) {
        iVar10 = param_8 + -1;
        if (param_8 == 0) {
          return;
        }
        param_2 = param_2 + 4;
        do {
          if (1 < param_7) {
            pbVar9 = (byte *)(param_5 + -1);
            iVar8 = 0;
            do {
              iVar1 = iVar8 * 8;
              iVar2 = iVar8 * 8;
              iVar8 = iVar8 + 1;
              pbVar9 = pbVar9 + 1;
              *pbVar9 = (byte)((uint)*(undefined4 *)(param_2 + -4 + iVar1) >> 0x18) & 0xf0 |
                        (byte)((uint)*(undefined4 *)(param_2 + iVar2) >> 0x1c);
            } while (iVar8 < iVar3);
          }
          iVar10 = iVar10 + -1;
          param_5 = param_5 + param_6;
          param_2 = param_2 + param_3;
        } while (iVar10 != -1);
        return;
      }
    }
  }
  if ((((param_1 & 0x10000) != 0) && ((*direct_config & 0x20) == 0)) && (DAT_000c0b4b != '\0')) {
    direct_messages_once("dfb_convert_to_a4","convert.c",0x95f,"unsupported format",param_4);
    DAT_000c0b4b = '\0';
  }
  return;
}
