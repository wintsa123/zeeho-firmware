// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_00099df8、LZCOUNT、memcpy，操作全局量 DAT_000c5e24、LAB_00078d8c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000784dc
// 地址：0x784dc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00078a82) */
/* WARNING: Removing unreachable block (ram,0x00078ca0) */
/* WARNING: Removing unreachable block (ram,0x00078e0c) */
/* WARNING: Removing unreachable block (ram,0x00078cb0) */
/* WARNING: Removing unreachable block (ram,0x00078e00) */

undefined4 FUN_000784dc(uint *param_1,int param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  void *__dest;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  undefined1 local_50;
  uint local_48;
  byte local_44;
  int local_40;
  uint local_38;
  uint local_34;

  uVar13 = param_4 & 1;
  bVar15 = *(byte *)(param_2 + 6);
  uVar5 = (uint)bVar15;
  if (uVar13 == 0) {
    uVar12 = param_1[1];
    uVar11 = 2 - uVar12;
    uVar6 = 0;
    if ((int)uVar11 < 1) {
      uVar11 = *param_1;
    }
    else {
      if (uVar11 != 0x20) {
        uVar6 = *param_1 << (uVar11 & 0xff);
      }
      uVar11 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar11;
    }
    param_1[1] = uVar12 - 2;
    uVar6 = (uVar11 >> (uVar12 - 2 & 0xff) | uVar6) & 3;
  }
  else {
    uVar6 = param_1[1];
    uVar11 = 1 - uVar6;
    if ((int)uVar11 < 1) {
      uVar11 = *param_1;
      uVar12 = 0;
    }
    else {
      if (uVar11 == 0x20) {
        uVar12 = 0;
      }
      else {
        uVar12 = *param_1 << (uVar11 & 0xff);
      }
      uVar11 = FUN_00099df8(param_1 + 2);
      uVar6 = param_1[1] + 0x20;
      *param_1 = uVar11;
    }
    param_1[1] = uVar6 - 1;
    uVar6 = (uVar11 >> (uVar6 - 1 & 0xff) | uVar12) & 1;
    if (uVar6 == 1) {
      *(undefined1 *)(param_3 + 4) = 1;
      puVar3 = (uint *)0x0;
      bVar15 = *(byte *)(param_2 + 6);
      uVar13 = (uint)bVar15;
      *(undefined1 *)(param_3 + 4) = 0;
      if (uVar5 == 8) {
        uVar6 = param_1[1];
        uVar11 = 3 - uVar6;
        if ((int)uVar11 < 1) {
          uVar11 = *param_1;
          puVar3 = (uint *)0x0;
        }
        else {
          if (uVar11 != 0x20) {
            puVar3 = (uint *)(*param_1 << (uVar11 & 0xff));
          }
          uVar11 = FUN_00099df8(param_1 + 2);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        param_1[1] = uVar6 - 3;
        uVar6 = (uVar11 >> (uVar6 - 3 & 0xff) | (uint)puVar3) & 7;
      }
      else {
        if (1 < uVar5 - 0xf) {
          return 0;
        }
        uVar6 = param_1[1];
        uVar11 = 4 - uVar6;
        if ((int)uVar11 < 1) {
          uVar11 = *param_1;
          puVar3 = (uint *)0x0;
        }
        else {
          if (uVar11 != 0x20) {
            puVar3 = (uint *)(*param_1 << (uVar11 & 0xff));
          }
          uVar11 = FUN_00099df8(param_1 + 2);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        param_1[1] = uVar6 - 4;
        uVar6 = (uVar11 >> (uVar6 - 4 & 0xff) | (uint)puVar3) & 0xf;
      }
      if (uVar5 <= uVar6) {
        return 0;
      }
      if (uVar13 == 0xf) {
        iVar7 = 0x4c4;
        iVar17 = 0x18;
      }
      else if (uVar13 == 0x10) {
        iVar7 = 0x224;
        iVar17 = 0x18;
      }
      else {
        iVar7 = 0x2c8;
        iVar17 = 0x14;
        if (uVar13 != 8) {
          return 0;
        }
      }
      iVar19 = iVar17 * uVar6 + *(int *)((int)&__DT_PLTGOT + iVar7);
      uVar5 = *(uint *)(iVar17 * uVar6 + *(int *)((int)&__DT_PLTGOT + iVar7));
      if (1 < (int)uVar5) {
        puVar8 = (undefined4 *)(iVar19 + 8);
        puVar14 = (undefined1 *)(param_3 + 7);
        do {
          puVar8 = puVar8 + 1;
          *puVar14 = (char)*puVar8;
          puVar14 = puVar14 + 1;
        } while (puVar8 != (undefined4 *)(iVar19 + 4 + uVar5 * 4));
      }
      *(undefined1 *)(param_3 + 6) = 0;
      *(byte *)(param_3 + uVar5 + 6) = bVar15;
      *(char *)(param_3 + 5) = (char)uVar5;
      cVar4 = *(char *)(iVar19 + 4);
      iVar7 = (int)cVar4;
      *(undefined1 *)(param_3 + 0x19) = 0;
      *(char *)(param_3 + 0x17) = cVar4;
      if (iVar7 == 0) {
        iVar7 = 1;
      }
      bVar20 = (uVar5 & 0xff) != 0;
      if (bVar20) {
        puVar3 = param_1 + 2;
      }
      uVar1 = *(undefined1 *)(iVar7 + param_3 + 6);
      *(byte *)(param_3 + 0x1b) = bVar15;
      if (bVar20) {
        uVar13 = param_3 + 0xe;
      }
      *(undefined1 *)(param_3 + 0x18) = 2;
      *(undefined1 *)(param_3 + 0x1a) = uVar1;
      if (bVar20) {
        do {
          uVar5 = param_1[1];
          bVar15 = 0;
          uVar6 = 1 - uVar5;
          if ((int)uVar6 < 1) {
            uVar6 = *param_1;
          }
          else {
            if (uVar6 != 0x20) {
              uVar5 = *param_1;
            }
            bVar15 = 0;
            if (uVar6 != 0x20) {
              bVar15 = (byte)(uVar5 << (uVar6 & 0xff));
            }
            uVar6 = FUN_00099df8(puVar3);
            uVar5 = param_1[1] + 0x20;
            *param_1 = uVar6;
          }
          param_1[1] = uVar5 - 1;
          iVar7 = uVar13 - 0xd;
          *(byte *)(uVar13 + 1) = ((byte)(uVar6 >> (uVar5 - 1 & 0xff)) | bVar15) & 1;
          uVar13 = uVar13 + 1;
        } while (iVar7 - param_3 < (int)(uint)*(byte *)(param_3 + 5));
        return 1;
      }
      return 1;
    }
  }
  if (uVar6 != 0) {
    if ((uVar6 - 1 & 0xff) < 2) {
      uVar13 = param_1[1];
      uVar11 = 2 - uVar13;
      if ((int)uVar11 < 1) {
        uVar11 = *param_1;
        uVar12 = 0;
      }
      else {
        if (uVar11 == 0x20) {
          uVar12 = 0;
        }
        else {
          uVar12 = *param_1 << (uVar11 & 0xff);
        }
        uVar11 = FUN_00099df8(param_1 + 2);
        uVar13 = param_1[1] + 0x20;
        *param_1 = uVar11;
      }
      uVar13 = uVar13 - 2;
      uVar9 = 2 - uVar13;
      uVar12 = (uVar11 >> (uVar13 & 0xff) | uVar12) & 3;
      param_1[1] = uVar13;
      if ((int)uVar9 < 1) {
        uVar9 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar11 << (uVar9 & 0xff);
        }
        uVar11 = FUN_00099df8(param_1 + 2);
        uVar13 = param_1[1] + 0x20;
        *param_1 = uVar11;
      }
      param_1[1] = uVar13 - 2;
      uVar13 = (uVar11 >> (uVar13 - 2 & 0xff) | uVar9) & 3;
      local_40 = uVar13 + 1;
      if (uVar6 == 2) {
        *(char *)(param_3 + 6) = (char)uVar12;
        if (uVar13 == 0) {
          *(byte *)(param_3 + 7) = bVar15;
        }
        else {
          puVar14 = (undefined1 *)(param_3 + 6);
          puVar10 = puVar14 + uVar13;
          do {
            uVar5 = param_1[1];
            uVar9 = 0;
            uVar11 = 2 - uVar5;
            if ((int)uVar11 < 1) {
              uVar11 = *param_1;
            }
            else {
              if (uVar11 != 0x20) {
                uVar5 = *param_1;
              }
              uVar9 = 0;
              if (uVar11 != 0x20) {
                uVar9 = uVar5 << (uVar11 & 0xff);
              }
              uVar11 = FUN_00099df8(param_1 + 2);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar11;
            }
            param_1[1] = uVar5 - 2;
            uVar12 = uVar12 + (((uVar11 >> (uVar5 - 2 & 0xff) | uVar9) & 3) + 1) * 2;
            puVar14 = puVar14 + 1;
            *puVar14 = (char)uVar12;
          } while (puVar10 != puVar14);
          *(byte *)(param_3 + uVar13 + 7) = bVar15;
        }
        iVar7 = 0x20 - LZCOUNT(local_40);
        uVar5 = param_1[1];
        uVar11 = iVar7 - uVar5;
        if ((int)uVar11 < 1) {
          uVar11 = *param_1;
          uVar12 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            uVar12 = 0;
          }
          else {
            uVar12 = *param_1 << (uVar11 & 0xff);
          }
          uVar11 = FUN_00099df8(param_1 + 2);
          uVar5 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar9 = (&DAT_000c5e24)[iVar7];
        param_1[1] = uVar5 - iVar7;
        uVar9 = (uVar11 >> (uVar5 - iVar7 & 0xff) | uVar12) & uVar9;
        if (local_40 < (int)uVar9) {
          return 0;
        }
        if (uVar9 < 2) {
          *(undefined1 *)(param_3 + 0x17) = 0xff;
          if (-1 < (int)uVar13) goto LAB_00078d8c;
        }
        else {
          *(char *)(param_3 + 0x17) = (char)uVar9 + -1;
LAB_00078d8c:
          puVar14 = (undefined1 *)(param_3 + 0xe);
          do {
            uVar12 = param_1[1];
            uVar16 = 0;
            uVar5 = 1 - uVar12;
            if ((int)uVar5 < 1) {
              uVar5 = *param_1;
            }
            else {
              if (uVar5 != 0x20) {
                uVar11 = *param_1;
              }
              uVar16 = 0;
              if (uVar5 != 0x20) {
                uVar16 = uVar11 << (uVar5 & 0xff);
              }
              uVar5 = FUN_00099df8(param_1 + 2);
              uVar12 = param_1[1] + 0x20;
              *param_1 = uVar5;
            }
            param_1[1] = uVar12 - 1;
            uVar11 = (uVar5 >> (uVar12 - 1 & 0xff) | uVar16) & 1;
            puVar14 = puVar14 + 1;
            *puVar14 = (char)uVar11;
          } while ((undefined1 *)(param_3 + 0xf + uVar13) != puVar14);
        }
        if (uVar9 == 0) {
          *(undefined1 *)(param_3 + 0x1a) = *(undefined1 *)(param_3 + 7);
        }
        else {
          if (uVar9 != 1) goto LAB_00078736;
          *(undefined1 *)(param_3 + 0x1a) = *(undefined1 *)(uVar13 + param_3 + 6);
        }
      }
      else {
        iVar7 = uVar5 + uVar12;
        *(undefined1 *)(param_3 + 6) = 0;
        *(char *)(param_3 + uVar13 + 7) = (char)iVar7;
        if (uVar13 == 0) {
          iVar7 = 1;
        }
        else {
          puVar14 = (undefined1 *)(param_3 + uVar13 + 6);
          do {
            uVar5 = param_1[1];
            uVar12 = 0;
            uVar11 = 2 - uVar5;
            if ((int)uVar11 < 1) {
              uVar11 = *param_1;
            }
            else {
              if (uVar11 != 0x20) {
                uVar5 = *param_1;
              }
              uVar12 = 0;
              if (uVar11 != 0x20) {
                uVar12 = uVar5 << (uVar11 & 0xff);
              }
              uVar11 = FUN_00099df8(param_1 + 2);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar11;
            }
            param_1[1] = uVar5 - 2;
            iVar7 = iVar7 + (((uVar11 >> (uVar5 - 2 & 0xff) | uVar12) & 3) + 1) * -2;
            puVar10 = puVar14 + -1;
            *puVar14 = (char)iVar7;
            puVar14 = puVar10;
          } while ((undefined1 *)(param_3 + 6) != puVar10);
          iVar7 = local_40;
        }
        iVar17 = 0x20 - LZCOUNT(iVar7);
        uVar5 = param_1[1];
        uVar11 = iVar17 - uVar5;
        if ((int)uVar11 < 1) {
          uVar11 = *param_1;
          uVar12 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            uVar12 = 0;
          }
          else {
            uVar12 = *param_1 << (uVar11 & 0xff);
          }
          uVar11 = FUN_00099df8(param_1 + 2);
          uVar5 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar9 = (&DAT_000c5e24)[iVar17];
        param_1[1] = uVar5 - iVar17;
        uVar9 = (uVar11 >> (uVar5 - iVar17 & 0xff) | uVar12) & uVar9;
        if (iVar7 < (int)uVar9) {
          return 0;
        }
        if (uVar9 == 0) {
          *(undefined1 *)(param_3 + 0x17) = 0xff;
          if (-1 < (int)uVar13) goto LAB_000786d4;
        }
        else {
          *(char *)(param_3 + 0x17) = ((char)uVar13 + '\x02') - (char)uVar9;
          if (-1 < (int)uVar13) {
LAB_000786d4:
            puVar14 = (undefined1 *)(uVar13 + 0xf + param_3);
            do {
              uVar12 = param_1[1];
              uVar16 = 0;
              uVar5 = 1 - uVar12;
              if ((int)uVar5 < 1) {
                uVar5 = *param_1;
              }
              else {
                if (uVar5 != 0x20) {
                  uVar11 = *param_1;
                }
                uVar16 = 0;
                if (uVar5 != 0x20) {
                  uVar16 = uVar11 << (uVar5 & 0xff);
                }
                uVar5 = FUN_00099df8(param_1 + 2);
                uVar12 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              param_1[1] = uVar12 - 1;
              uVar11 = (uVar5 >> (uVar12 - 1 & 0xff) | uVar16) & 1;
              puVar10 = puVar14 + -1;
              *puVar14 = (char)uVar11;
              puVar14 = puVar10;
            } while (-1 < (int)(puVar10 + (-0xf - param_3)));
          }
          if (1 < uVar9) {
LAB_00078736:
            *(undefined1 *)(param_3 + 0x1a) =
                 *(undefined1 *)(*(char *)(param_3 + 0x17) + param_3 + 6);
            goto LAB_00078740;
          }
        }
        *(undefined1 *)(param_3 + 0x1a) = *(undefined1 *)(param_3 + uVar13 + 6);
      }
LAB_00078740:
      *(char *)(param_3 + 5) = (char)local_40;
      if (local_40 != 1) {
        iVar7 = 2;
        *(undefined1 *)(param_3 + 0x18) = 2;
        *(char *)(param_3 + 4) = (char)uVar6;
        goto LAB_00078752;
      }
      iVar7 = 1;
    }
    else {
      if (uVar6 == 3) {
        uVar6 = param_1[1];
        uVar13 = 2 - uVar6;
        if ((int)uVar13 < 1) {
          uVar13 = *param_1;
          local_34 = 0;
        }
        else {
          if (uVar13 == 0x20) {
            local_34 = 0;
          }
          else {
            local_34 = *param_1 << (uVar13 & 0xff);
          }
          uVar13 = FUN_00099df8(param_1 + 2);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar13;
        }
        uVar6 = uVar6 - 2;
        uVar11 = 2 - uVar6;
        param_1[1] = uVar6;
        if ((int)uVar11 < 1) {
          local_38 = 0;
          uVar11 = uVar6;
          local_48 = uVar13;
        }
        else {
          if (uVar11 == 0x20) {
            local_38 = 0;
          }
          else {
            local_38 = uVar13 << (uVar11 & 0xff);
          }
          local_48 = FUN_00099df8(param_1 + 2);
          *param_1 = local_48;
          uVar11 = param_1[1] + 0x20;
        }
        uVar11 = uVar11 - 2;
        uVar12 = 2 - uVar11;
        param_1[1] = uVar11;
        if ((int)uVar12 < 1) {
          uVar16 = 0;
          uVar12 = local_48;
          uVar9 = uVar11;
        }
        else {
          if (uVar12 == 0x20) {
            uVar16 = 0;
          }
          else {
            uVar16 = local_48 << (uVar12 & 0xff);
          }
          uVar12 = FUN_00099df8(param_1 + 2);
          *param_1 = uVar12;
          uVar9 = param_1[1] + 0x20;
        }
        uVar9 = uVar9 - 2;
        param_1[1] = uVar9;
        uVar18 = 2 - uVar9;
        uVar16 = (uVar12 >> (uVar9 & 0xff) | uVar16) & 3;
        if ((int)uVar18 < 1) {
          uVar18 = 0;
        }
        else {
          if (uVar18 == 0x20) {
            uVar18 = 0;
          }
          else {
            uVar18 = uVar12 << (uVar18 & 0xff);
          }
          uVar12 = FUN_00099df8(param_1 + 2);
          uVar9 = param_1[1] + 0x20;
          *param_1 = uVar12;
        }
        param_1[1] = uVar9 - 2;
        uVar9 = (uVar12 >> (uVar9 - 2 & 0xff) | uVar18) & 3;
        iVar7 = uVar9 + uVar16;
        uVar12 = iVar7 + 1;
        if (8 < uVar12) {
          return 0;
        }
        uVar13 = (uVar13 >> (uVar6 & 0xff) | local_34) & 3;
        uVar1 = (undefined1)uVar13;
        *(undefined1 *)(param_3 + 6) = uVar1;
        if (uVar16 != 0) {
          puVar14 = (undefined1 *)(param_3 + 6);
          puVar10 = puVar14 + uVar16;
          do {
            uVar6 = param_1[1];
            uVar18 = 0;
            uVar16 = 2 - uVar6;
            if ((int)uVar16 < 1) {
              uVar16 = *param_1;
            }
            else {
              if (uVar16 != 0x20) {
                uVar6 = *param_1;
              }
              uVar18 = 0;
              if (uVar16 != 0x20) {
                uVar18 = uVar6 << (uVar16 & 0xff);
              }
              uVar16 = FUN_00099df8(param_1 + 2);
              uVar6 = param_1[1] + 0x20;
              *param_1 = uVar16;
            }
            param_1[1] = uVar6 - 2;
            uVar13 = uVar13 + (((uVar16 >> (uVar6 - 2 & 0xff) | uVar18) & 3) + 1) * 2;
            puVar14 = puVar14 + 1;
            *puVar14 = (char)uVar13;
          } while (puVar10 != puVar14);
        }
        iVar17 = ((local_48 >> (uVar11 & 0xff) | local_38) & 3) + uVar5;
        uVar2 = (undefined1)iVar17;
        *(undefined1 *)(param_3 + uVar12 + 6) = uVar2;
        if (uVar9 != 0) {
          puVar14 = (undefined1 *)(iVar7 + 6 + param_3);
          do {
            uVar5 = param_1[1];
            uVar6 = 0;
            uVar13 = 2 - uVar5;
            if ((int)uVar13 < 1) {
              uVar13 = *param_1;
            }
            else {
              if (uVar13 != 0x20) {
                uVar5 = *param_1;
              }
              uVar6 = 0;
              if (uVar13 != 0x20) {
                uVar6 = uVar5 << (uVar13 & 0xff);
              }
              uVar13 = FUN_00099df8(param_1 + 2);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar13;
            }
            param_1[1] = uVar5 - 2;
            iVar17 = iVar17 + (((uVar13 >> (uVar5 - 2 & 0xff) | uVar6) & 3) + 1) * -2;
            puVar10 = puVar14 + -1;
            *puVar14 = (char)iVar17;
            puVar14 = puVar10;
          } while ((undefined1 *)(((param_3 + 6) - uVar9) + iVar7) != puVar10);
        }
        if (uVar12 == 0) {
          iVar17 = 0x1f;
        }
        else {
          iVar17 = 0x20 - LZCOUNT(uVar12);
        }
        uVar5 = param_1[1];
        uVar13 = iVar17 - uVar5;
        if ((int)uVar13 < 1) {
          uVar13 = *param_1;
          uVar6 = 0;
        }
        else {
          if (uVar13 == 0x20) {
            uVar6 = 0;
          }
          else {
            uVar6 = *param_1 << (uVar13 & 0xff);
          }
          uVar13 = FUN_00099df8(param_1 + 2);
          uVar5 = param_1[1] + 0x20;
          *param_1 = uVar13;
        }
        uVar11 = (&DAT_000c5e24)[iVar17];
        uVar13 = uVar13 >> (uVar5 - iVar17 & 0xff);
        param_1[1] = uVar5 - iVar17;
        uVar11 = uVar11 & (uVar13 | uVar6);
        if ((int)uVar12 < (int)uVar11) {
          return 0;
        }
        cVar4 = -1;
        if (uVar11 != 0) {
          cVar4 = ((char)iVar7 + '\x02') - (char)uVar11;
        }
        *(char *)(param_3 + 0x17) = cVar4;
        if (uVar12 != 0) {
          puVar14 = (undefined1 *)(param_3 + 0xf);
          do {
            uVar6 = param_1[1];
            uVar9 = 0;
            uVar5 = 1 - uVar6;
            if ((int)uVar5 < 1) {
              uVar5 = *param_1;
            }
            else {
              if (uVar5 != 0x20) {
                uVar13 = *param_1;
              }
              uVar9 = 0;
              if (uVar5 != 0x20) {
                uVar9 = uVar13 << (uVar5 & 0xff);
              }
              uVar5 = FUN_00099df8(param_1 + 2);
              uVar6 = param_1[1] + 0x20;
              *param_1 = uVar5;
            }
            param_1[1] = uVar6 - 1;
            uVar13 = (uVar5 >> (uVar6 - 1 & 0xff) | uVar9) & 1;
            puVar10 = puVar14 + 1;
            *puVar14 = (char)uVar13;
            puVar14 = puVar10;
          } while ((undefined1 *)(param_3 + 0x10 + iVar7) != puVar10);
        }
        *(undefined1 *)(param_3 + 0x19) = uVar1;
        if (uVar12 == 1) {
          *(undefined1 *)(param_3 + 5) = 1;
          *(undefined1 *)(param_3 + 0x18) = 1;
          *(undefined1 *)(param_3 + 0x1a) = uVar2;
          *(undefined1 *)(param_3 + 4) = 3;
          return 1;
        }
        if (1 < uVar11) {
          iVar7 = (int)*(char *)(param_3 + 0x17);
        }
        uVar1 = *(undefined1 *)(iVar7 + param_3 + 6);
        *(char *)(param_3 + 5) = (char)uVar12;
        *(undefined1 *)(param_3 + 0x1a) = uVar1;
        *(undefined1 *)(param_3 + 0x1b) = uVar2;
        local_50 = 3;
        goto LAB_00078b58;
      }
      iVar7 = 2;
      *(undefined1 *)(param_3 + 5) = 0;
      local_40 = 0;
    }
    local_44 = (byte)(uVar6 - 1);
    *(char *)(param_3 + 0x18) = (char)iVar7;
    *(char *)(param_3 + 4) = (char)uVar6;
    if (1 < local_44) {
      return 1;
    }
LAB_00078752:
    *(undefined1 *)(param_3 + 0x19) = *(undefined1 *)(param_3 + 6);
    *(undefined1 *)(iVar7 + param_3 + 0x19) = *(undefined1 *)(local_40 + param_3 + 6);
    return 1;
  }
  uVar12 = param_1[1];
  uVar11 = 2 - uVar12;
  uVar6 = 0;
  if ((int)uVar11 < 1) {
    uVar11 = *param_1;
  }
  else {
    if (uVar11 != 0x20) {
      uVar6 = *param_1 << (uVar11 & 0xff);
    }
    uVar11 = FUN_00099df8(param_1 + 2);
    uVar12 = param_1[1] + 0x20;
    *param_1 = uVar11;
  }
  uVar12 = uVar12 - 2;
  param_1[1] = uVar12;
  uVar6 = (uVar6 | uVar11 >> (uVar12 & 0xff)) & 3;
  __dest = (void *)(param_3 + 4);
  if (uVar6 != 0) {
    uVar13 = 0;
  }
  iVar7 = 1 << uVar6;
  if (uVar13 == 0) {
    uVar13 = 1 - uVar12;
    uVar9 = 0;
    if (0 < (int)uVar13) goto LAB_00078816;
LAB_00078836:
    bVar20 = (param_4 & 0xc) == 0;
    param_1[1] = uVar12 - 1;
    uVar13 = (uVar11 >> (uVar12 - 1 & 0xff) | uVar9) & 1;
    if ((!bVar20 && iVar7 != 8) && (bVar20 || 7 < iVar7)) {
      return 0;
    }
    if (iVar7 - 1U < 8) {
      switch(uVar6) {
      case 0:
        goto switchD_0007885e_caseD_0;
      case 1:
        if (uVar5 == 0xf) {
          memcpy(__dest,&DAT_000c1340,0x1d);
        }
        else if (uVar5 == 0x10) {
          memcpy(__dest,&DAT_000c12c0,0x1d);
        }
        break;
      case 2:
        if (uVar5 == 0xf) {
          memcpy(__dest,&DAT_000c1320,0x1d);
        }
        else if (uVar5 == 0x10) {
          memcpy(__dest,&DAT_000c12a0,0x1d);
        }
        break;
      case 3:
        if (uVar5 == 0xf) {
          memcpy(__dest,&DAT_000c1300,0x1d);
        }
        else if (uVar5 == 0x10) {
          memcpy(__dest,&DAT_000c1280,0x1d);
        }
      }
      goto LAB_00078b78;
    }
LAB_00078c34:
    if ((uVar13 == 0) && (0 < iVar7)) goto LAB_00078b7a;
  }
  else {
    uVar13 = 1 - uVar12;
    if ((int)uVar13 < 1) {
      uVar13 = 0;
    }
    else {
      if (uVar13 == 0x20) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar11 << (uVar13 & 0xff);
      }
      uVar11 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar11;
    }
    param_1[1] = uVar12 - 1;
    *(uint *)(param_3 + 0x44) = (uVar11 >> (uVar12 - 1 & 0xff) | uVar13) & 1;
    uVar13 = 1 - param_1[1];
    if (0 < (int)uVar13) {
LAB_00078816:
      if (uVar13 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = *param_1 << (uVar13 & 0xff);
      }
      uVar11 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar11;
      goto LAB_00078836;
    }
    uVar13 = param_1[1] - 1;
    param_1[1] = uVar13;
    uVar13 = *param_1 >> (uVar13 & 0xff) & 1;
switchD_0007885e_caseD_0:
    if (uVar5 == 0xf) {
      memcpy(__dest,&DAT_000c1360,0x1d);
    }
    else {
      if (uVar5 != 0x10) goto LAB_00078c34;
      memcpy(__dest,&DAT_000c12e0,0x1d);
    }
LAB_00078b78:
    if (uVar13 == 0) {
LAB_00078b7a:
      puVar14 = (undefined1 *)(param_3 + 0xf);
      do {
        puVar10 = puVar14 + 1;
        *puVar14 = 0;
        puVar14 = puVar10;
      } while ((int)(puVar10 + (-0xf - param_3)) < iVar7);
    }
  }
  *(char *)(param_3 + 5) = (char)iVar7;
  local_50 = 0;
  if (uVar6 == 0) {
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined1 *)(param_3 + 0x18) = 1;
    return 1;
  }
LAB_00078b58:
  *(undefined1 *)(param_3 + 4) = local_50;
  *(undefined1 *)(param_3 + 0x18) = 2;
  return 1;
}
