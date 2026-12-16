// 功能：实现 dfb_convert_to_rgb32：转换、编码或序列化数据；调用 UnsignedSaturate、UnsignedDoesSaturate、direct_messages_once，使用字符串 "dfb_convert_to_rgb32"，并访问全局量 LAB_0007a282，根据条件分支处理。
// 名称：dfb_convert_to_rgb32
// 地址：0x798e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_convert_to_rgb32
               (int param_1,uint *param_2,int param_3,int param_4,uint *param_5,uint param_6,
               int param_7,uint *param_8)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint *puVar16;
  ushort *puVar17;
  int iVar18;
  byte *pbVar19;
  uint *puVar20;
  byte *local_3c;
  uint *local_38;
  int local_34;

  uVar15 = param_6 & ~((int)param_6 >> 0x20);
  if ((int)param_6 < 0) {
    uVar15 = param_6 + 3;
  }
  iVar1 = (int)uVar15 >> 2;
  if (param_1 == 0x318820) {
    if (param_8 == (uint *)0x0) {
      return;
    }
    puVar16 = param_5 + param_7;
    do {
      puVar20 = param_5;
      puVar7 = param_2;
      if (0 < param_7) {
        do {
          bVar2 = *(byte *)((int)puVar7 + 2);
          bVar3 = *(byte *)((int)puVar7 + 1);
          uVar15 = (uint)(bVar2 >> 3) | (uint)bVar3 << 5;
          puVar9 = puVar20 + 1;
          *puVar20 = (bVar2 & 0x1f) >> 2 | (bVar2 & 0x1f) << 3 |
                     (((int)uVar15 >> 4 | uVar15 << 2) & 0xff) << 8 |
                     (bVar3 & 0xf8 | (uint)(bVar3 >> 5)) << 0x10 | 0xff000000;
          puVar20 = puVar9;
          puVar7 = (uint *)((int)puVar7 + 3);
        } while (puVar16 != puVar9);
      }
      param_8 = (uint *)((int)param_8 + -1);
      param_2 = (uint *)((int)param_2 + param_3);
      param_5 = param_5 + iVar1;
      puVar16 = puVar16 + iVar1;
    } while (param_8 != (uint *)0x0);
    return;
  }
  if (param_1 < 0x318821) {
    if (param_1 == 0x21179e) {
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar16 = (uint *)((int)param_2 + param_7 * 2);
      do {
        param_8 = (uint *)((int)param_8 + -1);
        if (0 < param_7) {
          puVar20 = param_5 + -1;
          puVar7 = param_2;
          do {
            puVar9 = (uint *)((int)puVar7 + 2);
            uVar15 = (uint)(ushort)*puVar7;
            puVar20 = puVar20 + 1;
            *puVar20 = (uVar15 & 0x3e) << 2 | (int)uVar15 >> 3 & 7U |
                       ((int)uVar15 >> 3 & 0xf8U | (uVar15 & 0x7ff) >> 8) << 8 |
                       ((int)uVar15 >> 8 & 0xf8U | (uint)(ushort)((ushort)*puVar7 >> 0xd)) << 0x10 |
                       0xff000000;
            puVar7 = puVar9;
          } while (puVar16 != puVar9);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + iVar1;
        puVar16 = (uint *)((int)puVar16 + param_3);
      } while (param_8 != (uint *)0x0);
      return;
    }
    if (param_1 < 0x21179f) {
      if (param_1 == 0x20079d) {
        iVar18 = (int)param_8 + -1;
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar16 = (uint *)((int)param_2 + param_7 * 2);
        do {
          if (0 < param_7) {
            puVar20 = param_5 + -1;
            puVar7 = param_2;
            do {
              puVar9 = (uint *)((int)puVar7 + 2);
              uVar15 = (uint)(ushort)*puVar7;
              puVar20 = puVar20 + 1;
              *puVar20 = (int)uVar15 >> 7 & 0xf8U | (uVar15 & 0x7fff) >> 0xc |
                         ((uVar15 & 0x3ff) >> 7 | (int)uVar15 >> 2 & 0xf8U) << 8 |
                         ((uVar15 & 0x1f) << 3 | (int)uVar15 >> 2 & 7U) << 0x10 | 0xff000000;
              puVar7 = puVar9;
            } while (puVar16 != puVar9);
          }
          iVar18 = iVar18 + -1;
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar16 = (uint *)((int)puVar16 + param_3);
        } while (iVar18 != -1);
        return;
      }
      if (param_1 < 0x20079e) {
        if (param_1 == 0x20061b) goto LAB_0007a282;
        if (param_1 == 0x20079c) goto LAB_00079be4;
      }
      else {
        if (param_1 == 0x200801) {
          iVar18 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar16 = (uint *)((int)param_2 + param_7 * 2);
          do {
            if (0 < param_7) {
              puVar20 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar15 = (uint)(ushort)*puVar7;
                puVar20 = puVar20 + 1;
                *puVar20 = (uVar15 & 0x1f) << 3 | (uVar15 & 0x1f) >> 2 |
                           ((int)uVar15 >> 3 & 0xfcU | (uVar15 & 0x7ff) >> 9) << 8 |
                           ((int)uVar15 >> 8 & 0xf8U | (uint)(ushort)((ushort)*puVar7 >> 0xd)) <<
                           0x10 | 0xff000000;
                puVar7 = puVar9;
              } while (puVar16 != puVar9);
            }
            iVar18 = iVar18 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar16 = (uint *)((int)puVar16 + param_3);
          } while (iVar18 != -1);
          return;
        }
        if (param_1 == 0x211780) {
LAB_00079be4:
          iVar18 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar16 = (uint *)((int)param_2 + param_7 * 2);
          do {
            if (0 < param_7) {
              puVar20 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar15 = (uint)(ushort)*puVar7;
                puVar20 = puVar20 + 1;
                *puVar20 = (uVar15 & 0x1f) << 3 | (int)uVar15 >> 2 & 7U |
                           ((uVar15 & 0x3ff) >> 7 | (int)uVar15 >> 2 & 0xf8U) << 8 |
                           ((uVar15 & 0x7fff) >> 0xc | (int)uVar15 >> 7 & 0xf8U) << 0x10 |
                           0xff000000;
                puVar7 = puVar9;
              } while (puVar16 != puVar9);
            }
            iVar18 = iVar18 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar16 = (uint *)((int)puVar16 + param_3);
          } while (iVar18 != -1);
          return;
        }
      }
    }
    else {
      if (param_1 == 0x300c02) {
        iVar18 = (int)param_8 + -1;
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar16 = param_5 + param_7;
        do {
          puVar20 = param_5;
          puVar7 = param_2;
          if (0 < param_7) {
            do {
              puVar9 = puVar20 + 1;
              *puVar20 = (uint)*(byte *)((int)puVar7 + 1) << 8 |
                         (uint)*(byte *)((int)puVar7 + 2) << 0x10 | (uint)(byte)*puVar7;
              puVar20 = puVar9;
              puVar7 = (uint *)((int)puVar7 + 3);
            } while (puVar16 != puVar9);
          }
          iVar18 = iVar18 + -1;
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar16 = puVar16 + iVar1;
        } while (iVar18 != -1);
        return;
      }
      if (param_1 < 0x300c03) {
        if (param_1 == 0x214612) {
LAB_0007a282:
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar16 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar20 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar15 = (uint)(ushort)*puVar7;
                puVar20 = puVar20 + 1;
                *puVar20 = (uVar15 & 0xf00) << 0xc | (uVar15 & 0xff0) << 8 | uVar15 & 0xf |
                           (uVar15 & 0xff) << 4;
                puVar7 = puVar9;
              } while (puVar16 != puVar9);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar16 = (uint *)((int)puVar16 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x214613) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar16 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar20 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar15 = (uint)(ushort)*puVar7;
                puVar20 = puVar20 + 1;
                *puVar20 = (uVar15 & 0xf000) << 8 | (uVar15 & 0xff00) << 4 | uVar15 & 0xff0 |
                           (uVar15 & 0xff) >> 4;
                puVar7 = puVar9;
              } while (puVar16 != puVar9);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar16 = (uint *)((int)puVar16 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else if (param_1 == 0x300c22) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar16 = param_5 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          puVar20 = param_2;
          puVar7 = param_5;
          if (0 < param_7) {
            do {
              iVar10 = (byte)*puVar20 - 0x80;
              iVar8 = (*(byte *)((int)puVar20 + 1) - 0x10) * 0x12a;
              iVar11 = *(byte *)((int)puVar20 + 2) - 0x80;
              iVar18 = iVar10 * 0x204 + iVar8 + 0x80 >> 8;
              uVar15 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar11 * 0x199 + iVar8 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar11 * -0xd0 + iVar10 * -100 + iVar8 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar9 = puVar7 + 1;
              *puVar7 = uVar15 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
              puVar20 = (uint *)((int)puVar20 + 3);
              puVar7 = puVar9;
            } while (puVar16 != puVar9);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar16 = puVar16 + iVar1;
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
    }
  }
  else {
    if (param_1 == 0x418c25) {
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar16 = param_2 + param_7;
      do {
        param_8 = (uint *)((int)param_8 + -1);
        if (0 < param_7) {
          puVar20 = param_5 + -1;
          puVar7 = param_2;
          do {
            puVar9 = puVar7 + 1;
            uVar15 = *puVar7;
            puVar20 = puVar20 + 1;
            *puVar20 = (uVar15 & 0xff) << 0x10 | (uVar15 & 0xffffff) >> 0x10 | uVar15 & 0xff00 |
                       0xff000000;
            puVar7 = puVar9;
          } while (puVar16 != puVar9);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + iVar1;
        puVar16 = (uint *)((int)puVar16 + param_3);
      } while (param_8 != (uint *)0x0);
      return;
    }
    if (param_1 < 0x418c26) {
      if (param_1 == 0x418c15) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar16 = param_2 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          if (0 < param_7) {
            puVar20 = param_5 + -1;
            puVar7 = param_2;
            do {
              puVar9 = puVar7 + 1;
              uVar15 = *puVar7;
              iVar10 = ((uVar15 & 0xffff) >> 8) - 0x80;
              iVar18 = (((uVar15 & 0xffffff) >> 0x10) - 0x10) * 0x12a;
              iVar8 = (uVar15 & 0xff) - 0x80;
              iVar11 = iVar10 * -100 + iVar18;
              iVar18 = iVar8 * 0x199 + iVar18 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * -0xd0 + iVar11 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar10 * 0x268 + iVar11 + 0x80 >> 8;
              uVar15 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar20 = puVar20 + 1;
              *puVar20 = uVar15 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
              puVar7 = puVar9;
            } while (puVar16 != puVar9);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar16 = (uint *)((int)puVar16 + param_3);
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
      if (param_1 < 0x418c16) {
        if (param_1 == 0x417c26) {
          iVar18 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar16 = param_2 + param_7;
          do {
            if (0 < param_7) {
              puVar20 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = puVar7 + 1;
                puVar20 = puVar20 + 1;
                *puVar20 = *puVar7 >> 8;
                puVar7 = puVar9;
              } while (puVar16 != puVar9);
            }
            iVar18 = iVar18 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar16 = (uint *)((int)puVar16 + param_3);
          } while (iVar18 != -1);
          return;
        }
        if ((param_1 == 0x418c04) || (param_1 == 0x400c03)) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          do {
            param_8 = (uint *)((int)param_8 + -1);
            (*direct_memcpy)(param_5,param_2,param_7 << 2);
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else if (param_1 == 0x418c21) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar16 = param_2 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          if (0 < param_7) {
            puVar20 = param_5 + -1;
            puVar7 = param_2;
            do {
              puVar9 = puVar7 + 1;
              uVar15 = *puVar7;
              iVar10 = (uVar15 & 0xff) - 0x80;
              iVar8 = ((uVar15 & 0xffffff) >> 0x10) - 0x80;
              iVar18 = (((uVar15 & 0xffff) >> 8) - 0x10) * 0x12a;
              iVar11 = iVar10 * -100 + iVar18;
              iVar18 = iVar8 * 0x199 + iVar18 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * -0xd0 + iVar11 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar10 * 0x268 + iVar11 + 0x80 >> 8;
              uVar15 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar20 = puVar20 + 1;
              *puVar20 = uVar15 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
              puVar7 = puVar9;
            } while (puVar16 != puVar9);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar16 = (uint *)((int)puVar16 + param_3);
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
    }
    else {
      if (param_1 == 0x10100824) {
        local_38 = (uint *)((int)param_2 + param_3 * param_4);
        local_3c = (byte *)((int)local_38 + (param_3 * param_4) / 2);
        if (param_8 == (uint *)0x0) {
          return;
        }
        local_34 = -(int)param_2;
        pbVar19 = (byte *)((int)param_2 + param_7);
        do {
          if (0 < param_7) {
            puVar16 = param_5 + -1;
            pbVar13 = pbVar19 + -param_7;
            pbVar6 = local_3c;
            puVar20 = local_38;
            do {
              pbVar14 = pbVar13 + 1;
              bVar2 = *pbVar6;
              iVar10 = (*pbVar13 - 0x10) * 0x12a;
              iVar8 = (byte)*puVar20 - 0x80;
              iVar18 = (int)((bVar2 - 0x80) * 0x204 + iVar10 + 0x80) >> 8;
              uVar15 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              pbVar6 = pbVar6 + ((uint)(pbVar14 + local_34 + -1) & 1);
              iVar18 = iVar8 * 0x199 + iVar10 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar20 = (uint *)((int)puVar20 + ((uint)(pbVar14 + local_34 + -1) & 1));
              iVar18 = (int)(iVar8 * -0xd0 + (bVar2 - 0x80) * -100 + iVar10 + 0x80) >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar16 = puVar16 + 1;
              *puVar16 = uVar15 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
              pbVar13 = pbVar14;
            } while (pbVar14 != pbVar19);
          }
          local_3c = local_3c + param_3 / 2;
          local_38 = (uint *)((int)local_38 + param_3 / 2);
          param_5 = param_5 + iVar1;
          local_34 = local_34 - param_3;
          pbVar19 = pbVar19 + param_3;
          param_8 = (uint *)((int)param_8 + -1);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 == 0x20100c1f) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar16 = (uint *)((int)param_2 + param_7);
        do {
          if (0 < param_7) {
            puVar20 = param_5 + -1;
            puVar7 = param_2;
            puVar9 = (uint *)(param_3 * param_4 + (int)param_2);
            puVar17 = (ushort *)(param_3 * param_4 * 2 + (int)param_2);
            do {
              puVar12 = (uint *)((int)puVar7 + 1);
              iVar11 = (byte)*puVar9 - 0x80;
              iVar10 = ((byte)*puVar7 - 0x10) * 0x12a;
              iVar8 = (byte)*puVar17 - 0x80;
              iVar18 = iVar11 * 0x204 + iVar10 + 0x80 >> 8;
              uVar15 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * 0x199 + iVar10 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * -0xd0 + iVar11 * -100 + iVar10 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar20 = puVar20 + 1;
              *puVar20 = uVar15 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
              puVar7 = puVar12;
              puVar9 = (uint *)((int)puVar9 + 1);
              puVar17 = (ushort *)((int)puVar17 + 1);
            } while (puVar12 != puVar16);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          puVar16 = (uint *)((int)puVar16 + param_3);
          param_5 = param_5 + iVar1;
          param_8 = (uint *)((int)param_8 + -1);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 == 0x10100810) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        pbVar19 = (byte *)(param_7 + -1 + (int)param_2);
        local_3c = (byte *)-(int)param_2;
        do {
          local_38 = (uint *)((int)param_8 + -1);
          if (0 < param_7) {
            pbVar13 = (byte *)((int)param_2 + -1);
            puVar16 = param_5 + -1;
            do {
              pbVar6 = pbVar13 + (int)local_3c + 1;
              pbVar13 = pbVar13 + 1;
              uVar4 = *(ushort *)((int)param_2 + param_3 * param_4 + ((uint)pbVar6 & 0xfffffffe));
              iVar10 = (*pbVar13 - 0x10) * 0x12a;
              iVar11 = (byte)uVar4 - 0x80;
              iVar8 = (uVar4 >> 8) - 0x80;
              iVar18 = iVar11 * 0x204 + iVar10 + 0x80 >> 8;
              uVar15 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * 0x199 + iVar10 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * -0xd0 + iVar11 * -100 + iVar10 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar16 = puVar16 + 1;
              *puVar16 = uVar15 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
            } while (pbVar19 != pbVar13);
          }
          param_5 = param_5 + iVar1;
          param_2 = (uint *)((int)param_2 + param_3);
          pbVar19 = pbVar19 + param_3;
          local_3c = (byte *)((int)local_3c - param_3);
          param_8 = local_38;
        } while (local_38 != (uint *)0x0);
        return;
      }
    }
  }
  if (((*direct_config & 0x20) == 0) && (DAT_000c0b47 != '\0')) {
    direct_messages_once("dfb_convert_to_rgb32","convert.c",0x4f9,"unsupported format");
    DAT_000c0b47 = '\0';
  }
  return;
}
