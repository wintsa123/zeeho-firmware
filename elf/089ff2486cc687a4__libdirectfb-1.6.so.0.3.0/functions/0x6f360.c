// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_messages_once、dfb_palette_search，使用字符串 "write_argb_span"，并访问全局量 LAB_00070bd6，根据条件分支处理。
// 名称：FUN_0006f360
// 地址：0x6f360
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0006f360(uint *param_1,undefined4 *param_2,uint param_3,int param_4,uint param_5,
                 int param_6,char param_7)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  byte bVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint uVar20;
  bool bVar21;
  uint *local_58;
  int local_40;
  int local_38;
  int local_34;
  int local_30;

  puVar7 = (ushort *)*param_2;
  iVar14 = *(int *)(param_6 + 0x1e8);
  local_58 = (uint *)puVar7;
  if ((param_7 == '\0') || (-1 < *(int *)(param_6 + 0xe0) << 0x13)) {
    iVar3 = *(int *)(param_6 + 0xd8);
    if (iVar3 == 0x311917) {
      if ((int)param_3 < 1) {
        return;
      }
LAB_00070bd6:
      puVar2 = param_1;
      do {
        puVar5 = puVar2 + 1;
        uVar9 = *puVar2;
        uVar10 = uVar9 >> 0xd & 0x40000 | uVar9 >> 6 & 0x3f000;
        uVar9 = uVar10 | (uVar9 & 0xff) >> 2 | uVar9 >> 4 & 0xfc0;
        *(byte *)puVar7 = (byte)uVar9;
        *(byte *)((int)puVar7 + 1) = (byte)(uVar9 >> 8);
        *(byte *)(puVar7 + 1) = (byte)(uVar10 >> 0x10);
        puVar2 = puVar5;
        puVar7 = (ushort *)((int)puVar7 + 3);
      } while (param_1 + param_3 != puVar5);
      return;
    }
    if (iVar3 < 0x311918) {
      if (iVar3 == 0x200808) {
LAB_00070748:
        puVar2 = param_1;
        if (param_4 << 0x1f < 0) {
          puVar2 = param_1 + 1;
          uVar9 = *param_1;
          uVar10 = (uVar9 & 0xffff) >> 8;
          param_3 = param_3 - 1;
          local_58 = (uint *)(puVar7 + 1);
          *puVar7 = (short)(uVar9 & 0xff) * 0x19 +
                    (short)((uVar9 & 0xffffff) >> 0x10) * 0x42 +
                    (short)((uVar9 & 0xffff) >> 8) + (short)(uVar10 << 7) + 0x1080U & 0xff00 |
                    (ushort)((uVar9 & 0xff) * -0x12 +
                             ((uVar9 & 0xffffff) >> 0x10) * 0x70 + uVar10 * -0x5e + 0x8080 >> 8);
        }
        iVar14 = param_3 - 1;
        if (0 < iVar14) {
          iVar3 = 0;
          do {
            uVar16 = puVar2[iVar3 + 1];
            uVar17 = (uVar16 & 0xffffff) >> 0x10;
            uVar12 = puVar2[iVar3];
            uVar11 = (uVar16 & 0xffff) >> 8;
            uVar18 = uVar16 & 0xff;
            uVar9 = (uVar12 & 0xffff) >> 8;
            uVar10 = (uVar12 & 0xffffff) >> 0x10;
            uVar20 = uVar12 & 0xff;
            *(ushort *)((int)local_58 + iVar3 * 2) =
                 (short)uVar20 * 0x19 +
                 (short)((uVar12 & 0xffffff) >> 0x10) * 0x42 +
                 (short)((uVar12 & 0xffff) >> 8) + (short)(uVar9 << 7) + 0x1080U & 0xff00 |
                 (ushort)((uint)(((int)(uVar18 * 0x70 + uVar17 * -0x26 + uVar11 * -0x4a + 0x8080) >>
                                 8) + ((int)(uVar20 * 0x70 + uVar10 * -0x26 + uVar9 * -0x4a + 0x8080
                                            ) >> 8)) >> 1);
            *(ushort *)((int)local_58 + (iVar3 + 1) * 2) =
                 (short)uVar18 * 0x19 +
                 (short)((uVar16 & 0xffffff) >> 0x10) * 0x42 +
                 (short)((uVar16 & 0xffff) >> 8) + (short)(uVar11 << 7) + 0x1080U & 0xff00 |
                 (ushort)((uint)(((int)(uVar18 * -0x12 + uVar17 * 0x70 + uVar11 * -0x5e + 0x8080) >>
                                 8) + ((int)(uVar20 * -0x12 + uVar10 * 0x70 + uVar9 * -0x5e + 0x8080
                                            ) >> 8)) >> 1);
            iVar3 = iVar3 + 2;
          } while (iVar3 < iVar14);
        }
        if ((param_3 & 1) == 0) {
          return;
        }
        uVar10 = puVar2[param_3 + 0x3fffffff];
        uVar9 = (uVar10 & 0xffff) >> 8;
        *(ushort *)((int)local_58 + iVar14 * 2) =
             (short)(uVar10 & 0xff) * 0x19 +
             (short)((uVar10 & 0xffffff) >> 0x10) * 0x42 +
             (short)((uVar10 & 0xffff) >> 8) + (short)(uVar9 << 7) + 0x1080U & 0xff00 |
             (ushort)((uVar10 & 0xff) * 0x70 + ((uVar10 & 0xffffff) >> 0x10) * -0x26 + uVar9 * -0x4a
                      + 0x8080 >> 8);
        return;
      }
      if (iVar3 < 0x200809) {
        if (iVar3 == 0x20079c) {
          if ((int)param_3 < 1) {
            return;
          }
          iVar8 = param_3 << 2;
LAB_00070670:
          puVar7 = puVar7 + -1;
          puVar2 = param_1;
          do {
            puVar5 = puVar2 + 1;
            uVar9 = *puVar2;
            puVar7 = puVar7 + 1;
            *puVar7 = (ushort)(uVar9 >> 9) & 0x7c00 | (ushort)(uVar9 >> 6) & 0x3e0 |
                      (ushort)((uVar9 & 0xff) >> 3);
            puVar2 = puVar5;
          } while ((uint *)((int)param_1 + iVar8) != puVar5);
          return;
        }
        if (iVar3 < 0x20079d) {
          if (iVar3 == 0x118005) {
            if ((int)param_3 < 1) {
              return;
            }
LAB_000705aa:
            param_1 = param_1 + -1;
            pbVar15 = (byte *)((int)puVar7 + -1);
            do {
              param_1 = param_1 + 1;
              pbVar15 = pbVar15 + 1;
              *pbVar15 = (byte)(*param_1 >> 0x18);
            } while ((byte *)((param_3 - 1) + (int)puVar7) != pbVar15);
            return;
          }
          if (iVar3 < 0x118006) {
            if (iVar3 == -0x7fbe73f3) {
              if ((int)param_3 < 1) {
                return;
              }
LAB_0007037c:
              param_1 = param_1 + -1;
              iVar14 = 0;
              puVar2 = (uint *)(puVar7 + -2);
              do {
                iVar14 = iVar14 + 1;
                param_1 = param_1 + 1;
                puVar2 = puVar2 + 1;
                *puVar2 = *param_1 ^ 0xff000000;
              } while (iVar14 < (int)param_3);
              return;
            }
            if (iVar3 == 0x100407) {
              if ((int)param_3 < 1) {
                return;
              }
LAB_00070196:
              param_1 = param_1 + -1;
              pbVar15 = (byte *)((int)puVar7 + -1);
              do {
                param_1 = param_1 + 1;
                uVar9 = *param_1;
                pbVar15 = pbVar15 + 1;
                *pbVar15 = (byte)(uVar9 >> 0x10) & 0xe0 | (byte)(uVar9 >> 0xb) & 0x1c |
                           (byte)((uVar9 & 0xff) >> 6);
              } while (pbVar15 != (byte *)((param_3 - 1) + (int)puVar7));
              return;
            }
          }
          else if (iVar3 == 0x20061b) {
            if ((int)param_3 < 1) {
              return;
            }
            iVar8 = param_3 << 2;
LAB_0006fee8:
            puVar7 = puVar7 + -1;
            puVar2 = param_1;
            do {
              puVar5 = puVar2 + 1;
              uVar9 = *puVar2;
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)(uVar9 >> 0xc) & 0xf00 | (ushort)(uVar9 >> 8) & 0xf0 |
                        (ushort)((uVar9 & 0xff) >> 4);
              puVar2 = puVar5;
            } while ((uint *)((int)param_1 + iVar8) != puVar5);
            return;
          }
        }
        else {
          if (iVar3 == 0x200801) {
            if ((int)param_3 < 1) {
              return;
            }
            iVar8 = param_3 << 2;
LAB_0007049a:
            puVar7 = puVar7 + -1;
            puVar2 = param_1;
            do {
              puVar5 = puVar2 + 1;
              uVar9 = *puVar2;
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)(uVar9 >> 8) & 0xf800 | (ushort)(uVar9 >> 5) & 0x7e0 |
                        (ushort)((uVar9 & 0xff) >> 3);
              puVar2 = puVar5;
            } while ((uint *)((int)param_1 + iVar8) != puVar5);
            return;
          }
          if (iVar3 == 0x200806) goto LAB_0006f600;
          if (iVar3 == 0x20079d) {
            if ((int)param_3 < 1) {
              return;
            }
            iVar8 = param_3 << 2;
LAB_0006fe92:
            puVar7 = puVar7 + -1;
            puVar2 = param_1;
            do {
              puVar5 = puVar2 + 1;
              uVar9 = *puVar2;
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)((uVar9 & 0xf8) << 7) |
                        ((ushort)(uVar9 >> 0x10) & 0xff) >> 3 | (ushort)(uVar9 >> 6) & 0x3e0;
              puVar2 = puVar5;
            } while ((uint *)((int)param_1 + iVar8) != puVar5);
            return;
          }
        }
      }
      else {
        if (iVar3 == 0x214613) {
          if ((int)param_3 < 1) {
            return;
          }
          iVar8 = param_3 << 2;
LAB_000706b4:
          puVar7 = puVar7 + -1;
          puVar2 = param_1;
          do {
            puVar5 = puVar2 + 1;
            uVar9 = *puVar2;
            puVar7 = puVar7 + 1;
            *puVar7 = (ushort)(uVar9 >> 4) & 0xf00 |
                      (ushort)uVar9 & 0xf0 | (ushort)(uVar9 >> 0x1c) | (ushort)(uVar9 >> 8) & 0xf000
            ;
            puVar2 = puVar5;
          } while ((uint *)((int)param_1 + iVar8) != puVar5);
          return;
        }
        if (iVar3 < 0x214614) {
          if (iVar3 == 0x212711) {
            if ((int)param_3 < 1) {
              return;
            }
LAB_0007055c:
            puVar7 = puVar7 + -1;
            puVar2 = param_1;
            do {
              puVar5 = puVar2 + 1;
              uVar9 = *puVar2;
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)(uVar9 >> 7) & 0x1f0 |
                        (ushort)(uVar9 >> 0x10) & 0xc000 | (ushort)(uVar9 >> 10) & 0x3e00 |
                        (ushort)((uVar9 & 0xff) >> 4);
              puVar2 = puVar5;
            } while (param_1 + param_3 != puVar5);
            return;
          }
          if (iVar3 < 0x212712) {
            if (iVar3 == 0x211780) {
              if ((int)param_3 < 1) {
                return;
              }
              iVar8 = param_3 << 2;
LAB_0007040e:
              puVar7 = puVar7 + -1;
              puVar2 = param_1;
              do {
                puVar5 = puVar2 + 1;
                uVar9 = *puVar2;
                puVar7 = puVar7 + 1;
                *puVar7 = (ushort)(uVar9 >> 6) & 0x3e0 |
                          (ushort)(uVar9 >> 0x10) & 0x8000 | (ushort)(uVar9 >> 9) & 0x7c00 |
                          (ushort)((uVar9 & 0xff) >> 3);
                puVar2 = puVar5;
              } while ((uint *)((int)param_1 + iVar8) != puVar5);
              return;
            }
            if (iVar3 == 0x21179e) {
              if ((int)param_3 < 1) {
                return;
              }
              iVar8 = param_3 << 2;
LAB_0006ffce:
              puVar7 = puVar7 + -1;
              puVar2 = param_1;
              do {
                puVar5 = puVar2 + 1;
                uVar9 = *puVar2;
                puVar7 = puVar7 + 1;
                *puVar7 = (ushort)(uVar9 >> 8) & 0xf800 | (ushort)(uVar9 >> 5) & 0x7c0 |
                          (ushort)(uVar9 >> 0x1f) | (ushort)(uVar9 >> 2) & 0x3e;
                puVar2 = puVar5;
              } while ((uint *)((int)param_1 + iVar8) != puVar5);
              return;
            }
          }
          else if (iVar3 == 0x214612) {
            if ((int)param_3 < 1) {
              return;
            }
            iVar8 = param_3 << 2;
LAB_0006ff6c:
            puVar7 = puVar7 + -1;
            puVar2 = param_1;
            do {
              puVar5 = puVar2 + 1;
              uVar9 = *puVar2;
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)(uVar9 >> 8) & 0xf0 |
                        (ushort)(uVar9 >> 0x10) & 0xf000 | (ushort)(uVar9 >> 0xc) & 0xf00 |
                        (ushort)((uVar9 & 0xff) >> 4);
              puVar2 = puVar5;
            } while ((uint *)((int)param_1 + iVar8) != puVar5);
            return;
          }
        }
        else {
          if (iVar3 == 0x300c02) {
            if ((int)param_3 < 1) {
              return;
            }
            iVar8 = param_3 << 2;
LAB_00070520:
            puVar2 = param_1;
            do {
              *(byte *)puVar7 = (byte)*puVar2;
              puVar5 = puVar2 + 1;
              *(byte *)((int)puVar7 + 1) = (byte)(*puVar2 >> 8);
              *(byte *)(puVar7 + 1) = (byte)*(undefined2 *)((int)puVar2 + 2);
              puVar2 = puVar5;
              puVar7 = (ushort *)((int)puVar7 + 3);
            } while ((uint *)((int)param_1 + iVar8) != puVar5);
            return;
          }
          if (iVar3 == 0x300c22) {
            if ((int)param_3 < 1) {
              return;
            }
            iVar8 = param_3 << 2;
LAB_0006f42c:
            puVar2 = param_1;
            do {
              puVar5 = puVar2 + 1;
              uVar10 = *puVar2;
              uVar9 = (uVar10 & 0xffff) >> 8;
              uVar11 = (uVar10 & 0xffffff) >> 0x10;
              uVar10 = uVar10 & 0xff;
              *(byte *)((int)puVar7 + 1) =
                   (byte)(uVar10 * 0x19 + uVar11 * 0x42 + uVar9 * 0x81 + 0x1080 >> 8);
              *(byte *)puVar7 = (byte)(uVar10 * 0x70 + uVar11 * -0x26 + uVar9 * -0x4a + 0x8080 >> 8)
              ;
              *(byte *)(puVar7 + 1) =
                   (byte)(uVar10 * -0x12 + uVar11 * 0x70 + uVar9 * -0x5e + 0x8080 >> 8);
              puVar7 = (ushort *)((int)puVar7 + 3);
              puVar2 = puVar5;
            } while ((uint *)((int)param_1 + iVar8) != puVar5);
            return;
          }
          if (iVar3 == 0x300919) {
            if ((int)param_3 < 1) {
              return;
            }
LAB_000700b4:
            puVar2 = param_1;
            do {
              puVar5 = puVar2 + 1;
              uVar9 = *puVar2;
              uVar10 = uVar9 >> 4 & 0xfc0;
              uVar11 = uVar9 >> 6 & 0x3f000;
              *(byte *)puVar7 = (byte)uVar10 | (byte)((uVar9 & 0xff) >> 2);
              *(byte *)((int)puVar7 + 1) = (byte)(uVar11 >> 8) | (byte)(uVar10 >> 8);
              *(byte *)(puVar7 + 1) = (byte)(uVar11 >> 0x10);
              puVar2 = puVar5;
              puVar7 = (ushort *)((int)puVar7 + 3);
            } while (param_1 + param_3 != puVar5);
            return;
          }
        }
      }
      goto LAB_0006fbf2;
    }
    if (iVar3 == 0x383100e) {
      if ((int)param_3 < 1) {
        return;
      }
LAB_00070b8e:
      uVar9 = 0;
      do {
        uVar11 = ~uVar9;
        puVar2 = param_1 + uVar9;
        bVar21 = (uVar9 & 7) == 0;
        uVar10 = (int)uVar9 >> 3;
        uVar9 = uVar9 + 1;
        if (bVar21) {
          bVar6 = (byte)(*puVar2 >> 0x18) & 0x80;
          uVar12 = uVar10;
        }
        else {
          uVar12 = (uint)*(byte *)((int)puVar7 + uVar10);
          bVar6 = (byte)((*puVar2 >> 0x1f) << (uVar11 & 7)) | *(byte *)((int)puVar7 + uVar10);
        }
        if (bVar21) {
          *(byte *)((int)puVar7 + uVar12) = bVar6;
        }
        if (!bVar21) {
          *(byte *)((int)puVar7 + uVar10) = bVar6;
        }
      } while (param_3 != uVar9);
      return;
    }
    if (iVar3 < 0x383100f) {
      if (iVar3 == 0x418c15) {
        if ((int)param_3 < 1) {
          return;
        }
        iVar8 = param_3 << 2;
LAB_000705d8:
        puVar2 = (uint *)(puVar7 + -2);
        puVar5 = param_1;
        do {
          puVar4 = puVar5 + 1;
          uVar9 = *puVar5;
          uVar10 = (uVar9 & 0xffff) >> 8;
          uVar12 = (uVar9 & 0xffffff) >> 0x10;
          uVar11 = uVar9 & 0xff;
          puVar2 = puVar2 + 1;
          *puVar2 = uVar9 & 0xff000000 |
                    (int)(uVar11 * -0x12 + uVar12 * 0x70 + uVar10 * -0x5e + 0x8080) >> 8 |
                    ((int)(uVar11 * 0x19 + uVar12 * 0x42 + uVar10 * 0x81 + 0x1080) >> 8) << 0x10 |
                    uVar11 * 0x70 + uVar12 * -0x26 + uVar10 * -0x4a + 0x8080 & 0xffffff00;
          puVar5 = puVar4;
        } while ((uint *)((int)param_1 + iVar8) != puVar4);
        return;
      }
      if (0x418c15 < iVar3) {
        if (iVar3 == 0x418c25) {
          if ((int)param_3 < 1) {
            return;
          }
          iVar8 = param_3 << 2;
LAB_000704e2:
          puVar2 = (uint *)(puVar7 + -2);
          puVar5 = param_1;
          do {
            puVar4 = puVar5 + 1;
            uVar9 = *puVar5;
            puVar2 = puVar2 + 1;
            *puVar2 = (uVar9 & 0xff) << 0x10 | (uVar9 & 0xffffff) >> 0x10 | uVar9 & 0xff00ff00;
            puVar5 = puVar4;
          } while ((uint *)((int)param_1 + iVar8) != puVar4);
          return;
        }
        if (iVar3 == 0x894016) {
          if ((int)param_3 < 1) {
            return;
          }
LAB_0006fe2c:
          iVar14 = 0;
          pbVar15 = (byte *)((int)puVar7 + -1);
          do {
            puVar2 = param_1 + iVar14;
            iVar3 = iVar14 + 1;
            iVar14 = iVar14 + 2;
            pbVar15 = pbVar15 + 1;
            *pbVar15 = (byte)(*puVar2 >> 0x18) & 0xf0 | (byte)(param_1[iVar3] >> 0x1c);
          } while (iVar14 < (int)param_3);
          return;
        }
        if (iVar3 == 0x418c21) {
          if ((int)param_3 < 1) {
            return;
          }
          iVar8 = param_3 << 2;
LAB_0007001e:
          puVar2 = (uint *)(puVar7 + -2);
          puVar5 = param_1;
          do {
            puVar4 = puVar5 + 1;
            uVar9 = *puVar5;
            uVar10 = (uVar9 & 0xffff) >> 8;
            uVar12 = (uVar9 & 0xffffff) >> 0x10;
            uVar11 = uVar9 & 0xff;
            puVar2 = puVar2 + 1;
            *puVar2 = uVar9 & 0xff000000 |
                      (int)(uVar11 * 0x70 + uVar12 * -0x26 + uVar10 * -0x4a + 0x8080) >> 8 |
                      ((int)(uVar11 * -0x12 + uVar12 * 0x70 + uVar10 * -0x5e + 0x8080) >> 8) << 0x10
                      | uVar11 * 0x19 + uVar12 * 0x42 + uVar10 * 0x81 + 0x1080 & 0xffffff00;
            puVar5 = puVar4;
          } while ((uint *)((int)param_1 + iVar8) != puVar4);
          return;
        }
        goto LAB_0006fbf2;
      }
      if (iVar3 == 0x400c03) goto LAB_0006fd14;
      if (iVar3 < 0x400c04) {
        if (iVar3 == 0x316918) {
          if ((int)param_3 < 1) {
            return;
          }
          iVar8 = param_3 << 2;
LAB_000703aa:
          puVar2 = param_1;
          do {
            puVar5 = puVar2 + 1;
            uVar9 = *puVar2;
            uVar10 = uVar9 >> 8 & 0xfc0000 | uVar9 >> 6 & 0x3f000;
            uVar9 = uVar10 | (uVar9 & 0xff) >> 2 | uVar9 >> 4 & 0xfc0;
            *(byte *)puVar7 = (byte)uVar9;
            *(byte *)((int)puVar7 + 1) = (byte)(uVar9 >> 8);
            *(byte *)(puVar7 + 1) = (byte)(uVar10 >> 0x10);
            puVar2 = puVar5;
            puVar7 = (ushort *)((int)puVar7 + 3);
          } while ((uint *)((int)param_1 + iVar8) != puVar5);
          return;
        }
        if (iVar3 == 0x318820) {
          if ((int)param_3 < 1) {
            return;
          }
          iVar8 = param_3 << 2;
LAB_0007011a:
          puVar2 = param_1;
          do {
            puVar5 = puVar2 + 1;
            uVar10 = *puVar2;
            uVar11 = uVar10 >> 8 & 0xfff800;
            uVar9 = uVar10 >> 5 & 0x7e0;
            *(byte *)puVar7 = (byte)uVar9 | (byte)((uVar10 & 0xff) >> 3);
            *(byte *)((int)puVar7 + 1) = (byte)(uVar11 >> 8) | (byte)(uVar9 >> 8);
            *(byte *)(puVar7 + 1) = (byte)(uVar11 >> 0x10);
            puVar2 = puVar5;
            puVar7 = (ushort *)((int)puVar7 + 3);
          } while ((uint *)((int)param_1 + iVar8) != puVar5);
          return;
        }
        goto LAB_0006fbf2;
      }
      if (iVar3 == 0x417c26) {
        if ((int)param_3 < 1) {
          return;
        }
        iVar8 = param_3 << 2;
LAB_0006fcdc:
        puVar2 = (uint *)(puVar7 + -2);
        puVar5 = param_1;
        do {
          puVar4 = puVar5 + 1;
          puVar2 = puVar2 + 1;
          *puVar2 = *puVar5 >> 0x18 & 0xfe | *puVar5 << 8;
          puVar5 = puVar4;
        } while ((uint *)((int)param_1 + iVar8) != puVar4);
        return;
      }
joined_r0x0006fd0c:
      if (iVar3 == 0x418c04) {
LAB_0006fd14:
                    /* WARNING: Could not recover jumptable at 0x0006fd28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*direct_memcpy)(puVar7,param_1,param_3 << 2);
        return;
      }
LAB_0006fbf2:
      if (((*direct_config & 0x20) == 0) && (DAT_000c0b43 != '\0')) {
        direct_messages_once
                  ("write_argb_span","gfx_util.c",0x268,"unimplemented destination format (0x%08x)",
                   iVar3);
        DAT_000c0b43 = '\0';
      }
      return;
    }
    if (iVar3 != 0x10100824) {
      if (0x10100824 < iVar3) {
        if (iVar3 == 0x4011040b) {
          if (iVar14 == 0) {
            return;
          }
          if ((int)param_3 < 1) {
            return;
          }
LAB_0007045c:
          param_1 = param_1 + -1;
          pbVar15 = (byte *)((int)puVar7 + -1);
          do {
            param_1 = param_1 + 1;
            uVar9 = *param_1;
            bVar6 = dfb_palette_search(iVar14,(uVar9 & 0xffffff) >> 0x10,(uVar9 & 0xffff) >> 8,
                                       uVar9 & 0xff,uVar9 >> 0x18);
            pbVar15 = pbVar15 + 1;
            *pbVar15 = bVar6;
          } while ((byte *)((param_3 - 1) + (int)puVar7) != pbVar15);
          return;
        }
        if (iVar3 == 0x4011420c) {
          if (iVar14 == 0) {
            return;
          }
          if ((int)param_3 < 1) {
            return;
          }
LAB_0006f55e:
          param_1 = param_1 + -1;
          pbVar15 = (byte *)((int)puVar7 + -1);
          do {
            param_1 = param_1 + 1;
            uVar9 = *param_1;
            cVar1 = dfb_palette_search(iVar14,(uVar9 & 0xffffff) >> 0x10,(uVar9 & 0xffff) >> 8,
                                       uVar9 & 0xff,0x80);
            pbVar15 = pbVar15 + 1;
            *pbVar15 = ((byte)(uVar9 >> 0x18) & 0xf0) + cVar1;
          } while ((byte *)((param_3 - 1) + (int)puVar7) != pbVar15);
          return;
        }
        if (iVar3 == 0x20100c1f) {
          iVar14 = param_2[1];
          iVar3 = param_2[2];
          if ((int)param_3 < 1) {
            return;
          }
LAB_0006facc:
          local_58 = param_1 + -1;
          puVar19 = (undefined1 *)(iVar14 + -1);
          pbVar15 = (byte *)((int)puVar7 + -1);
          puVar13 = (undefined1 *)(iVar3 + -1);
          do {
            local_58 = local_58 + 1;
            uVar10 = *local_58;
            uVar11 = (uVar10 & 0xffffff) >> 0x10;
            uVar9 = (uVar10 & 0xffff) >> 8;
            uVar10 = uVar10 & 0xff;
            pbVar15 = pbVar15 + 1;
            *pbVar15 = (byte)(uVar10 * 0x19 + uVar11 * 0x42 + uVar9 * 0x81 + 0x1080 >> 8);
            puVar19 = puVar19 + 1;
            *puVar19 = (char)(uVar10 * 0x70 + uVar11 * -0x26 + uVar9 * -0x4a + 0x8080 >> 8);
            puVar13 = puVar13 + 1;
            *puVar13 = (char)(uVar10 * -0x12 + uVar11 * 0x70 + uVar9 * -0x5e + 0x8080 >> 8);
          } while ((byte *)((int)puVar7 + (param_3 - 1)) != pbVar15);
          return;
        }
        goto LAB_0006fbf2;
      }
      if (iVar3 != 0x810060f) {
        if (iVar3 < 0x8100610) {
          if (iVar3 == 0x3831023) {
            if ((int)param_3 < 1) {
              return;
            }
LAB_0006fb70:
            uVar9 = 0;
            do {
              puVar2 = param_1 + uVar9;
              uVar11 = uVar9 & 7;
              bVar21 = uVar11 == 0;
              uVar10 = (int)uVar9 >> 3;
              uVar9 = uVar9 + 1;
              if (bVar21) {
                bVar6 = (byte)(*puVar2 >> 0x1f);
                uVar12 = uVar10;
              }
              else {
                uVar12 = (uint)*(byte *)((int)puVar7 + uVar10);
                bVar6 = (byte)((*puVar2 >> 0x1f) << uVar11);
              }
              if (bVar21) {
                *(byte *)((int)puVar7 + uVar12) = bVar6;
              }
              else {
                bVar6 = bVar6 | (byte)uVar12;
              }
              if (!bVar21) {
                *(byte *)((int)puVar7 + uVar10) = bVar6;
              }
            } while (param_3 != uVar9);
            return;
          }
          goto LAB_0006fbe2;
        }
LAB_0006f766:
        if (iVar3 == 0x8100614) {
          local_38 = param_2[1];
          if (0 < (int)(param_3 - 1)) {
            iVar14 = 0;
            do {
              uVar18 = param_1[iVar14];
              iVar3 = iVar14 >> 1;
              uVar11 = (uVar18 & 0xffff) >> 8;
              uVar12 = (uVar18 & 0xffffff) >> 0x10;
              uVar18 = uVar18 & 0xff;
              uVar9 = param_1[iVar14 + 1];
              uVar10 = (uVar9 & 0xffff) >> 8;
              uVar16 = (uVar9 & 0xffffff) >> 0x10;
              uVar9 = uVar9 & 0xff;
              *(byte *)((int)puVar7 + iVar14) =
                   (byte)(uVar18 * 0x19 + uVar12 * 0x42 + uVar11 * 0x81 + 0x1080 >> 8);
              *(byte *)((int)puVar7 + iVar14 + 1) =
                   (byte)(uVar9 * 0x19 + uVar16 * 0x42 + uVar10 * 0x81 + 0x1080 >> 8);
              iVar14 = iVar14 + 2;
              if ((param_5 & 1) != 0) {
                *(ushort *)(local_38 + iVar3 * 2) =
                     (ushort)((uint)(((int)(uVar9 * -0x12 + uVar16 * 0x70 + uVar10 * -0x5e + 0x8080)
                                     >> 8) + ((int)(uVar18 * -0x12 + uVar12 * 0x70 + uVar11 * -0x5e
                                                   + 0x8080) >> 8)) >> 1) |
                     (ushort)(((uint)(((int)(uVar9 * 0x70 + uVar16 * -0x26 + uVar10 * -0x4a + 0x8080
                                            ) >> 8) +
                                     ((int)(uVar18 * 0x70 + uVar12 * -0x26 + uVar11 * -0x4a + 0x8080
                                           ) >> 8)) >> 1) << 8);
              }
            } while (iVar14 < (int)(param_3 - 1));
          }
LAB_0006f878:
          local_40 = param_3 - 1;
          if ((param_3 & 1) == 0) {
            return;
          }
          uVar9 = param_1[local_40];
          uVar12 = (uVar9 & 0xffff) >> 8;
          uVar11 = (uVar9 & 0xffffff) >> 0x10;
          uVar10 = uVar9 & 0xff;
          *(byte *)((int)puVar7 + local_40) =
               (byte)(uVar10 * 0x19 + uVar11 * 0x42 + uVar12 * 0x81 + 0x1080 >> 8);
          if ((int)(param_5 << 0x1f) < 0) {
            *(ushort *)(local_38 + (local_40 >> 1) * 2) =
                 (short)uVar10 * 0x70 +
                 (short)((uVar9 & 0xffffff) >> 0x10) * -0x26 +
                 (short)((uVar9 & 0xffff) >> 8) * -0x4a + 0x8080U & 0xff00 |
                 (ushort)(uVar10 * -0x12 + uVar11 * 0x70 + uVar12 * -0x5e + 0x8080 >> 8);
            return;
          }
          return;
        }
        if (iVar3 != 0x10100810) goto LAB_0006fbf2;
      }
LAB_0006f904:
      local_30 = param_2[1];
      if (0 < (int)(param_3 - 1)) {
        iVar14 = 0;
        do {
          uVar9 = param_1[iVar14];
          iVar3 = iVar14 >> 1;
          uVar10 = (uVar9 & 0xffff) >> 8;
          uVar18 = (uVar9 & 0xffffff) >> 0x10;
          uVar9 = uVar9 & 0xff;
          uVar11 = param_1[iVar14 + 1];
          uVar16 = (uVar11 & 0xffff) >> 8;
          uVar12 = (uVar11 & 0xffffff) >> 0x10;
          uVar11 = uVar11 & 0xff;
          *(byte *)((int)puVar7 + iVar14) =
               (byte)(uVar9 * 0x19 + uVar18 * 0x42 + uVar10 * 0x81 + 0x1080 >> 8);
          *(byte *)((int)puVar7 + iVar14 + 1) =
               (byte)(uVar11 * 0x19 + uVar12 * 0x42 + uVar16 * 0x81 + 0x1080 >> 8);
          iVar14 = iVar14 + 2;
          if ((*(int *)(param_6 + 0xd8) == 0x10100810) || ((int)(param_5 << 0x1f) < 0)) {
            *(ushort *)(local_30 + iVar3 * 2) =
                 (ushort)((uint)(((int)(uVar11 * 0x70 + uVar12 * -0x26 + uVar16 * -0x4a + 0x8080) >>
                                 8) + ((int)(uVar9 * 0x70 + uVar18 * -0x26 + uVar10 * -0x4a + 0x8080
                                            ) >> 8)) >> 1) |
                 (ushort)(((uint)(((int)(uVar11 * -0x12 + uVar12 * 0x70 + uVar16 * -0x5e + 0x8080)
                                  >> 8) + ((int)(uVar9 * -0x12 + uVar18 * 0x70 + uVar10 * -0x5e +
                                                0x8080) >> 8)) >> 1) << 8);
          }
        } while (iVar14 < (int)(param_3 - 1));
      }
      goto LAB_0006fa20;
    }
  }
  else {
    if ((int)param_3 < 1) {
      iVar3 = *(int *)(param_6 + 0xd8);
      if (iVar3 == 0x300c22) {
        return;
      }
      if (iVar3 < 0x300c23) {
        if (iVar3 == 0x200806) {
LAB_0006f600:
          puVar2 = param_1;
          if (param_4 << 0x1f < 0) {
            puVar2 = param_1 + 1;
            uVar9 = *param_1;
            param_3 = param_3 - 1;
            local_58 = (uint *)(puVar7 + 1);
            *puVar7 = (short)(uVar9 & 0xff) * -0x12 +
                      (short)((uVar9 & 0xffffff) >> 0x10) * 0x70 +
                      (short)((uVar9 & 0xffff) >> 8) * -0x5e + 0x8080U & 0xff00 |
                      (ushort)((uVar9 & 0xff) * 0x19 +
                               ((uVar9 & 0xffffff) >> 0x10) * 0x42 + ((uVar9 & 0xffff) >> 8) * 0x81
                               + 0x1080 >> 8);
          }
          iVar14 = param_3 - 1;
          if (0 < iVar14) {
            iVar3 = 0;
            do {
              uVar9 = puVar2[iVar3 + 1];
              uVar11 = (uVar9 & 0xffff) >> 8;
              uVar16 = (uVar9 & 0xffffff) >> 0x10;
              uVar9 = uVar9 & 0xff;
              uVar12 = puVar2[iVar3];
              uVar10 = (uVar12 & 0xffff) >> 8;
              uVar18 = (uVar12 & 0xffffff) >> 0x10;
              uVar12 = uVar12 & 0xff;
              *(ushort *)((int)local_58 + iVar3 * 2) =
                   (ushort)(((uint)(((int)(uVar9 * 0x70 + uVar16 * -0x26 + uVar11 * -0x4a + 0x8080)
                                    >> 8) + ((int)(uVar12 * 0x70 + uVar18 * -0x26 + uVar10 * -0x4a +
                                                  0x8080) >> 8)) >> 1) << 8) |
                   (ushort)(uVar12 * 0x19 + uVar18 * 0x42 + uVar10 * 0x81 + 0x1080 >> 8);
              *(ushort *)((int)local_58 + (iVar3 + 1) * 2) =
                   (ushort)(((uint)(((int)(uVar9 * -0x12 + uVar16 * 0x70 + uVar11 * -0x5e + 0x8080)
                                    >> 8) + ((int)(uVar12 * -0x12 + uVar18 * 0x70 + uVar10 * -0x5e +
                                                  0x8080) >> 8)) >> 1) << 8) |
                   (ushort)(uVar9 * 0x19 + uVar16 * 0x42 + uVar11 * 0x81 + 0x1080 >> 8);
              iVar3 = iVar3 + 2;
            } while (iVar3 < iVar14);
          }
          if ((param_3 & 1) == 0) {
            return;
          }
          uVar9 = puVar2[param_3 + 0x3fffffff];
          *(ushort *)((int)local_58 + iVar14 * 2) =
               (short)(uVar9 & 0xff) * 0x70 +
               (short)((uVar9 & 0xffffff) >> 0x10) * -0x26 + (short)((uVar9 & 0xffff) >> 8) * -0x4a
               + 0x8080U & 0xff00 |
               (ushort)((uVar9 & 0xff) * 0x19 +
                        ((uVar9 & 0xffffff) >> 0x10) * 0x42 + ((uVar9 & 0xffff) >> 8) * 0x81 +
                        0x1080 >> 8);
          return;
        }
        if (iVar3 < 0x200807) {
          if (iVar3 == 0x20061b) {
            return;
          }
          if (iVar3 < 0x20061c) {
            if (iVar3 == 0x100407) {
              return;
            }
            if (iVar3 == 0x118005) {
              return;
            }
            if (iVar3 == -0x7fbe73f3) {
              return;
            }
          }
          else {
            if (iVar3 == 0x20079d) {
              return;
            }
            if (iVar3 == 0x200801) {
              return;
            }
            if (iVar3 == 0x20079c) {
              return;
            }
          }
        }
        else {
          if (iVar3 == 0x214612) {
            return;
          }
          if (iVar3 < 0x214613) {
            if (iVar3 == 0x21179e) {
              return;
            }
            if (iVar3 < 0x21179f) {
              if (iVar3 == 0x200808) goto LAB_00070748;
              if (iVar3 == 0x211780) {
                return;
              }
            }
            else if (iVar3 == 0x212711) {
              return;
            }
          }
          else {
            if (iVar3 == 0x300919) {
              return;
            }
            if (iVar3 == 0x300c02) {
              return;
            }
            if (iVar3 == 0x214613) {
              return;
            }
          }
        }
        goto LAB_0006fbf2;
      }
      if (iVar3 == 0x894016) {
        return;
      }
      if (iVar3 < 0x894017) {
        if (iVar3 == 0x417c26) {
          return;
        }
        if (iVar3 < 0x417c27) {
          if (iVar3 == 0x316918) {
            return;
          }
          if (iVar3 < 0x316919) {
            if (iVar3 == 0x311917) {
              return;
            }
            goto LAB_0006fbf2;
          }
          if (iVar3 == 0x318820) {
            return;
          }
          if (iVar3 != 0x400c03) goto LAB_0006fbf2;
          goto LAB_0006fd14;
        }
        if (iVar3 == 0x418c21) {
          return;
        }
        if (iVar3 < 0x418c22) {
          if (iVar3 == 0x418c04) goto LAB_0006fd14;
          if (iVar3 == 0x418c15) {
            return;
          }
        }
        else if (iVar3 == 0x418c25) {
          return;
        }
        goto LAB_0006fbf2;
      }
      if (iVar3 == 0x10100810) {
LAB_00070c2c:
        local_30 = param_2[1];
LAB_0006fa20:
        local_40 = param_3 - 1;
        if ((param_3 & 1) == 0) {
          return;
        }
        uVar11 = param_1[local_40];
        uVar9 = (uVar11 & 0xffff) >> 8;
        uVar10 = (uVar11 & 0xffffff) >> 0x10;
        uVar12 = uVar11 & 0xff;
        *(byte *)((int)puVar7 + local_40) =
             (byte)(uVar12 * 0x19 + uVar10 * 0x42 + uVar9 * 0x81 + 0x1080 >> 8);
        if ((*(int *)(param_6 + 0xd8) == 0x10100810) || ((int)(param_5 << 0x1f) < 0)) {
          *(ushort *)(local_30 + (local_40 >> 1) * 2) =
               (short)uVar12 * -0x12 +
               (short)((uVar11 & 0xffffff) >> 0x10) * 0x70 + (short)((uVar11 & 0xffff) >> 8) * -0x5e
               + 0x8080U & 0xff00 |
               (ushort)(uVar12 * 0x70 + uVar10 * -0x26 + uVar9 * -0x4a + 0x8080 >> 8);
          return;
        }
        return;
      }
      if (iVar3 < 0x10100811) {
        if (0x810060a < iVar3) {
          if (iVar3 != 0x810060f) {
            if (iVar3 != 0x8100614) goto LAB_0006fbf2;
            local_38 = param_2[1];
            goto LAB_0006f878;
          }
          goto LAB_00070c2c;
        }
        if (iVar3 < 0x8100609) {
          if (iVar3 == 0x383100e) {
            return;
          }
          if (iVar3 == 0x3831023) {
            return;
          }
          goto LAB_0006fbf2;
        }
      }
      else {
        if (iVar3 == 0x4011040b) {
          return;
        }
        if (0x4011040b < iVar3) {
          if (iVar3 == 0x4011420c) {
            return;
          }
          goto LAB_0006fbf2;
        }
        if (iVar3 != 0x10100824) {
          if (iVar3 == 0x20100c1f) {
            return;
          }
          goto LAB_0006fbf2;
        }
      }
      local_38 = param_2[1];
      local_34 = param_2[2];
      goto LAB_000702f2;
    }
    iVar8 = param_3 * 4;
    puVar2 = param_1;
    do {
      uVar9 = *puVar2;
      puVar5 = puVar2 + 1;
      *puVar2 = (uVar9 >> 0x18) * (uVar9 & 0xff00) + (uVar9 & 0xff00) >> 8 & 0xff00 |
                (uVar9 >> 0x18) * (uVar9 & 0xff00ff) + (uVar9 & 0xff00ff) >> 8 & 0xff00ff |
                uVar9 & 0xff000000;
      puVar2 = puVar5;
    } while (param_1 + param_3 != puVar5);
    iVar3 = *(int *)(param_6 + 0xd8);
    if (iVar3 == 0x311917) goto LAB_00070bd6;
    if (iVar3 < 0x311918) {
      if (iVar3 == 0x200808) goto LAB_00070748;
      if (iVar3 < 0x200809) {
        if (iVar3 == 0x20079c) goto LAB_00070670;
        if (iVar3 < 0x20079d) {
          if (iVar3 == 0x118005) goto LAB_000705aa;
          if (iVar3 < 0x118006) {
            if (iVar3 == -0x7fbe73f3) goto LAB_0007037c;
            if (iVar3 == 0x100407) goto LAB_00070196;
          }
          else if (iVar3 == 0x20061b) goto LAB_0006fee8;
        }
        else {
          if (iVar3 == 0x200801) goto LAB_0007049a;
          if (iVar3 == 0x200806) goto LAB_0006f600;
          if (iVar3 == 0x20079d) goto LAB_0006fe92;
        }
      }
      else {
        if (iVar3 == 0x214613) goto LAB_000706b4;
        if (iVar3 < 0x214614) {
          if (iVar3 == 0x212711) goto LAB_0007055c;
          if (iVar3 < 0x212712) {
            if (iVar3 == 0x211780) goto LAB_0007040e;
            if (iVar3 == 0x21179e) goto LAB_0006ffce;
          }
          else if (iVar3 == 0x214612) goto LAB_0006ff6c;
        }
        else {
          if (iVar3 == 0x300c02) goto LAB_00070520;
          if (iVar3 == 0x300c22) goto LAB_0006f42c;
          if (iVar3 == 0x300919) goto LAB_000700b4;
        }
      }
      goto LAB_0006fbf2;
    }
    if (iVar3 == 0x383100e) goto LAB_00070b8e;
    if (iVar3 < 0x383100f) {
      if (iVar3 == 0x418c15) goto LAB_000705d8;
      if (0x418c15 < iVar3) {
        if (iVar3 == 0x418c25) goto LAB_000704e2;
        if (iVar3 == 0x894016) goto LAB_0006fe2c;
        if (iVar3 == 0x418c21) goto LAB_0007001e;
        goto LAB_0006fbf2;
      }
      if (iVar3 == 0x400c03) goto LAB_0006fd14;
      if (iVar3 < 0x400c04) {
        if (iVar3 == 0x316918) goto LAB_000703aa;
        if (iVar3 == 0x318820) goto LAB_0007011a;
        goto LAB_0006fbf2;
      }
      if (iVar3 == 0x417c26) goto LAB_0006fcdc;
      goto joined_r0x0006fd0c;
    }
    if (iVar3 != 0x10100824) {
      if (0x10100824 < iVar3) {
        if (iVar3 == 0x4011040b) {
          if (iVar14 == 0) {
            return;
          }
          goto LAB_0007045c;
        }
        if (iVar3 == 0x4011420c) {
          if (iVar14 == 0) {
            return;
          }
          goto LAB_0006f55e;
        }
        if (iVar3 == 0x20100c1f) {
          iVar14 = param_2[1];
          iVar3 = param_2[2];
          goto LAB_0006facc;
        }
        goto LAB_0006fbf2;
      }
      if (iVar3 == 0x810060f) goto LAB_0006f904;
      if (0x810060f < iVar3) goto LAB_0006f766;
      if (iVar3 == 0x3831023) goto LAB_0006fb70;
LAB_0006fbe2:
      if (1 < iVar3 + 0xf7eff9f7U) goto LAB_0006fbf2;
    }
  }
  local_38 = param_2[1];
  local_34 = param_2[2];
  if (0 < (int)(param_3 - 1)) {
    iVar14 = 0;
    do {
      iVar3 = iVar14 >> 1;
      uVar9 = param_1[iVar14];
      uVar18 = param_1[iVar14 + 1];
      uVar10 = (uVar9 & 0xffff) >> 8;
      uVar12 = (uVar9 & 0xffffff) >> 0x10;
      uVar9 = uVar9 & 0xff;
      uVar11 = (uVar18 & 0xffff) >> 8;
      uVar16 = (uVar18 & 0xffffff) >> 0x10;
      uVar18 = uVar18 & 0xff;
      *(byte *)((int)puVar7 + iVar14) =
           (byte)(uVar9 * 0x19 + uVar12 * 0x42 + uVar10 * 0x81 + 0x1080 >> 8);
      *(byte *)((int)puVar7 + iVar14 + 1) =
           (byte)(uVar18 * 0x19 + uVar16 * 0x42 + uVar11 * 0x81 + 0x1080 >> 8);
      iVar14 = iVar14 + 2;
      if ((param_5 & 1) != 0) {
        *(char *)(local_38 + iVar3) =
             (char)((uint)(((int)(uVar18 * 0x70 + uVar16 * -0x26 + uVar11 * -0x4a + 0x8080) >> 8) +
                          ((int)(uVar9 * 0x70 + uVar12 * -0x26 + uVar10 * -0x4a + 0x8080) >> 8)) >>
                   1);
        *(char *)(local_34 + iVar3) =
             (char)((uint)(((int)(uVar18 * -0x12 + uVar16 * 0x70 + uVar11 * -0x5e + 0x8080) >> 8) +
                          ((int)(uVar9 * -0x12 + uVar12 * 0x70 + uVar10 * -0x5e + 0x8080) >> 8)) >>
                   1);
      }
    } while (iVar14 < (int)(param_3 - 1));
  }
LAB_000702f2:
  local_40 = param_3 - 1;
  if ((param_3 & 1) == 0) {
    return;
  }
  uVar11 = param_1[local_40];
  uVar9 = (uVar11 & 0xffff) >> 8;
  uVar10 = (uVar11 & 0xffffff) >> 0x10;
  uVar11 = uVar11 & 0xff;
  *(byte *)((int)puVar7 + local_40) =
       (byte)(uVar11 * 0x19 + uVar10 * 0x42 + uVar9 * 0x81 + 0x1080 >> 8);
  if ((int)(param_5 << 0x1f) < 0) {
    *(char *)(local_38 + (local_40 >> 1)) =
         (char)(uVar11 * 0x70 + uVar10 * -0x26 + uVar9 * -0x4a + 0x8080 >> 8);
    *(char *)(local_34 + (local_40 >> 1)) =
         (char)(uVar11 * -0x12 + uVar10 * 0x70 + uVar9 * -0x5e + 0x8080 >> 8);
    return;
  }
  return;
}
