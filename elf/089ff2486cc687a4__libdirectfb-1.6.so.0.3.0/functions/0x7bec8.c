// 功能：实现 dfb_convert_to_a8：转换、编码或序列化数据；调用 direct_messages_once、memset，使用字符串 "dfb_convert_to_a8"，并访问全局量 LAB_0007bfc0，根据条件分支处理。
// 名称：dfb_convert_to_a8
// 地址：0x7bec8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_convert_to_a8(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 *param_5,
                      int param_6,size_t param_7,int param_8)

{
  undefined1 *puVar1;
  ushort uVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint *puVar6;
  char *pcVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;

  if (param_1 == 0x214612) {
    iVar15 = param_8 + -1;
    if (param_8 == 0) {
      return;
    }
    pbVar5 = param_5 + (param_7 - 1);
    do {
      if (0 < (int)param_7) {
        puVar10 = (undefined2 *)(param_2 + -2);
        pbVar12 = param_5 + -1;
        do {
          puVar10 = puVar10 + 1;
          bVar3 = (byte)((ushort)*puVar10 >> 8);
          pbVar12 = pbVar12 + 1;
          *pbVar12 = bVar3 >> 4 | bVar3 & 0xf0;
        } while (pbVar12 != pbVar5);
      }
      iVar15 = iVar15 + -1;
      param_2 = param_2 + param_3;
      param_5 = param_5 + param_6;
      pbVar5 = pbVar5 + param_6;
    } while (iVar15 != -1);
    return;
  }
  if (param_1 < 0x214613) {
    if (param_1 == 0x211780) {
      iVar15 = param_8 + -1;
      if (param_8 == 0) {
        return;
      }
      pcVar7 = param_5 + (param_7 - 1);
      do {
        if (0 < (int)param_7) {
          puVar10 = (undefined2 *)(param_2 + -2);
          pcVar13 = param_5 + -1;
          do {
            puVar10 = puVar10 + 1;
            pcVar13 = pcVar13 + 1;
            *pcVar13 = (char)((short)*puVar10 >> 0xf);
          } while (pcVar7 != pcVar13);
        }
        iVar15 = iVar15 + -1;
        param_2 = param_2 + param_3;
        param_5 = param_5 + param_6;
        pcVar7 = pcVar7 + param_6;
      } while (iVar15 != -1);
      return;
    }
    if (param_1 < 0x211781) {
      if (param_1 == 0x118005) {
        iVar15 = param_8 + -1;
        if (param_8 == 0) {
          return;
        }
        do {
          iVar15 = iVar15 + -1;
          (*direct_memcpy)(param_5,param_2,param_7,direct_memcpy,param_4);
          param_5 = param_5 + param_6;
          param_2 = param_2 + param_3;
        } while (iVar15 != -1);
        return;
      }
      if (param_1 < 0x118006) {
        if (param_1 == -0x7fbe73f3) {
          iVar15 = param_8 + -1;
          if (param_8 == 0) {
            return;
          }
          pbVar5 = param_5 + (param_7 - 1);
          do {
            if (0 < (int)param_7) {
              puVar9 = (undefined4 *)(param_2 + -4);
              pbVar12 = param_5 + -1;
              do {
                puVar9 = puVar9 + 1;
                pbVar12 = pbVar12 + 1;
                *pbVar12 = ~(byte)((uint)*puVar9 >> 0x18);
              } while (pbVar5 != pbVar12);
            }
            iVar15 = iVar15 + -1;
            param_2 = param_2 + param_3;
            param_5 = param_5 + param_6;
            pbVar5 = pbVar5 + param_6;
          } while (iVar15 != -1);
          return;
        }
        if (param_1 == 0x100407) goto joined_r0x0007c0fe;
      }
      else if (param_1 < 0x200809) {
        if (param_1 < 0x200801) {
          if ((param_1 != 0x20061b) && (1 < param_1 - 0x20079cU)) goto LAB_0007bfc0;
        }
        else if ((1 << (param_1 - 0x200801U & 0xff) & 0xa1U) == 0) goto LAB_0007bfc0;
        goto joined_r0x0007c0fe;
      }
    }
    else {
      if (param_1 == 0x21179e) {
        iVar15 = param_8 + -1;
        if (param_8 == 0) {
          return;
        }
        pcVar7 = param_5 + (param_7 - 1);
        do {
          if (0 < (int)param_7) {
            puVar8 = (ushort *)(param_2 + -2);
            pcVar13 = param_5 + -1;
            do {
              puVar8 = puVar8 + 1;
              pcVar13 = pcVar13 + 1;
              *pcVar13 = (char)((int)((uint)*puVar8 << 0x1f) >> 0x1f);
            } while (pcVar7 != pcVar13);
          }
          iVar15 = iVar15 + -1;
          param_2 = param_2 + param_3;
          param_5 = param_5 + param_6;
          pcVar7 = pcVar7 + param_6;
        } while (iVar15 != -1);
        return;
      }
      if (param_1 == 0x212711) {
        iVar15 = param_8 + -1;
        if (param_8 == 0) {
          return;
        }
        puVar4 = param_5 + param_7;
        do {
          if (0 < (int)param_7) {
            puVar8 = (ushort *)(param_2 + -2);
            puVar11 = param_5;
            do {
              puVar8 = puVar8 + 1;
              uVar2 = *puVar8 >> 0xe;
              if (uVar2 == 2) {
                *puVar11 = 0xaa;
              }
              else if (uVar2 == 3) {
                *puVar11 = 0xff;
              }
              else if (uVar2 == 1) {
                *puVar11 = 0x55;
              }
              else {
                *puVar11 = 0;
              }
              puVar11 = puVar11 + 1;
            } while (puVar4 != puVar11);
          }
          iVar15 = iVar15 + -1;
          param_2 = param_2 + param_3;
          param_5 = param_5 + param_6;
          puVar4 = puVar4 + param_6;
        } while (iVar15 != -1);
        return;
      }
    }
    goto LAB_0007bfc0;
  }
  if (param_1 == 0x417c26) {
    iVar15 = param_8 + -1;
    if (param_8 == 0) {
      return;
    }
    pbVar5 = param_5 + (param_7 - 1);
    do {
      if (0 < (int)param_7) {
        puVar6 = (uint *)(param_2 + -4);
        pbVar12 = param_5 + -1;
        do {
          puVar6 = puVar6 + 1;
          pbVar12 = pbVar12 + 1;
          *pbVar12 = (byte)*puVar6 & 0xfe | (byte)((*puVar6 & 0xff) >> 7);
        } while (pbVar12 != pbVar5);
      }
      iVar15 = iVar15 + -1;
      param_2 = param_2 + param_3;
      param_5 = param_5 + param_6;
      pbVar5 = pbVar5 + param_6;
    } while (iVar15 != -1);
    return;
  }
  if (param_1 < 0x417c27) {
    if (param_1 != 0x300c22) {
      if (param_1 < 0x300c23) {
        if (param_1 == 0x214613) {
          iVar15 = param_8 + -1;
          if (param_8 == 0) {
            return;
          }
          pbVar5 = param_5 + (param_7 - 1);
          do {
            if (0 < (int)param_7) {
              puVar10 = (undefined2 *)(param_2 + -2);
              pbVar12 = param_5 + -1;
              do {
                puVar10 = puVar10 + 1;
                pbVar12 = pbVar12 + 1;
                *pbVar12 = (byte)*puVar10 & 0xf | (byte)*puVar10 << 4;
              } while (pbVar5 != pbVar12);
            }
            iVar15 = iVar15 + -1;
            param_2 = param_2 + param_3;
            param_5 = param_5 + param_6;
            pbVar5 = pbVar5 + param_6;
          } while (iVar15 != -1);
          return;
        }
        if (param_1 != 0x300c02) goto LAB_0007bfc0;
      }
      else {
        if (param_1 == 0x318820) {
          iVar15 = param_8 + -1;
          if (param_8 == 0) {
            return;
          }
          puVar4 = param_5 + (param_7 - 1);
          do {
            if (0 < (int)param_7) {
              puVar11 = param_5 + -1;
              iVar14 = param_2;
              do {
                puVar1 = (undefined1 *)(iVar14 + 2);
                iVar14 = iVar14 + 3;
                puVar11 = puVar11 + 1;
                *puVar11 = *puVar1;
              } while (puVar4 != puVar11);
            }
            iVar15 = iVar15 + -1;
            param_2 = param_2 + param_3;
            param_5 = param_5 + param_6;
            puVar4 = puVar4 + param_6;
          } while (iVar15 != -1);
          return;
        }
        if (param_1 != 0x400c03) {
LAB_0007bfc0:
          if ((*direct_config & 0x20) != 0) {
            return;
          }
          if (DAT_000c0b4a == '\0') {
            return;
          }
          direct_messages_once("dfb_convert_to_a8","convert.c",0x8e1,"unsupported format");
          DAT_000c0b4a = 0;
          return;
        }
      }
    }
  }
  else {
    if (param_1 < 0x418c26) {
      if (param_1 < 0x418c15) {
        if (param_1 == 0x418c04) goto LAB_0007c0ae;
      }
      else if ((1 << (param_1 - 0x418c15U & 0xff) & 0x11001U) != 0) {
LAB_0007c0ae:
        iVar15 = param_8 + -1;
        if (param_8 == 0) {
          return;
        }
        puVar4 = param_5 + (param_7 - 1);
        do {
          if (0 < (int)param_7) {
            puVar9 = (undefined4 *)(param_2 + -4);
            puVar11 = param_5 + -1;
            do {
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 1;
              *puVar11 = (char)((uint)*puVar9 >> 0x18);
            } while (puVar11 != puVar4);
          }
          iVar15 = iVar15 + -1;
          param_2 = param_2 + param_3;
          param_5 = param_5 + param_6;
          puVar4 = puVar4 + param_6;
        } while (iVar15 != -1);
        return;
      }
      goto LAB_0007bfc0;
    }
    if (((param_1 != 0x10100824) && (param_1 != 0x20100c1f)) && (param_1 != 0x10100810))
    goto LAB_0007bfc0;
  }
joined_r0x0007c0fe:
  for (; param_8 != 0; param_8 = param_8 + -1) {
    memset(param_5,0xff,param_7);
    param_5 = param_5 + param_6;
  }
  return;
}
