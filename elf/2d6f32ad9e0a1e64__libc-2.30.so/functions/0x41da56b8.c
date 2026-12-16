// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__assert_fail、NAN、ABS、FUN_41da36f0，使用字符串 "*decimal != \'\\0\' && decimalwc != L\'\\0\'"，并访问全局量 UNK_41e498f8，根据条件分支处理。
// 名称：FUN_41da56b8
// 地址：0x41da56b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte * FUN_41da56b8(_IO_FILE *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  char *pcVar14;
  void *pvVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  int *piVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  uint in_fpscr;
  uint uVar31;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar32;
  double dVar33;
  int local_114;
  byte *local_110;
  byte *local_10c;
  int local_108;
  byte *local_104;
  uint local_f8;
  byte *local_f4;
  byte abStack_e7 [19];
  int local_d4 [9];
  byte abStack_b0 [76];
  int aiStack_64 [11];
  int local_38 [2];
  undefined1 auStack_30 [4];

  local_110 = (byte *)*param_2;
  uVar5 = (*(byte *)((int)param_2 + 0xd) & 7) >> 2;
  local_108 = param_2[1];
  if ((int)((uint)*(byte *)((int)param_2 + 0xd) << 0x1f) < 0) {
    piVar25 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_10c = *(byte **)(*(int *)(*piVar25 + 0x10) + 0x2c);
    local_114 = *(int *)(*(int *)(*piVar25 + 0x10) + 0xd0);
  }
  else {
    piVar25 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_10c = *(byte **)(*(int *)(*piVar25 + 4) + 0x24);
    local_114 = *(int *)(*(int *)(*piVar25 + 4) + 0x30);
  }
  if ((*local_10c == 0) || (local_114 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*decimal != \'\\0\' && decimalwc != L\'\\0\'","printf_fphex.c",0xa5,
                  "__printf_fphex");
  }
  dVar32 = *(double *)*param_3;
  uVar16 = (uint)((ulonglong)dVar32 >> 0x20);
  if (NAN(dVar32)) {
    if ((int)((uint)*(ushort *)(piVar25[5] + param_2[2] * 2) << 0x17) < 0) {
      piVar25 = (int *)&UNK_41e498f8;
      pbVar23 = &UNK_41e430a0;
    }
    else {
      piVar25 = (int *)&DAT_41e49908;
      pbVar23 = &DAT_41e42c50;
    }
  }
  else {
    dVar33 = ABS(dVar32);
    uVar7 = in_fpscr & 0xfffffff | (uint)(dVar33 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar33 == 1.79769313486232e+308) << 0x1e;
    uVar31 = uVar7 | (uint)NAN(dVar33) << 0x1c;
    bVar1 = (byte)(uVar7 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar31 >> 0x1c) & 1)) {
      local_f4 = abStack_b0;
      iVar6 = SUB84(dVar32,0);
      piVar12 = (int *)FUN_41da36f0(iVar6,uVar16 & 0xfffff,auStack_30,0x10,param_2[2] == 0x41);
      local_104 = (byte *)FUN_41da32a0(iVar6,uVar16 & 0xfffff,local_f4,0x10,param_2[2] == 0x41);
      if (aiStack_64 < piVar12) {
        uVar7 = ~(uint)aiStack_64;
        piVar3 = piVar12;
        pbVar23 = local_104;
        do {
          piVar3 = piVar3 + -1;
          *piVar3 = 0x30;
          pbVar23 = pbVar23 + -1;
          *pbVar23 = 0x30;
        } while (local_104 + ~((int)piVar12 + uVar7 >> 2) != pbVar23);
        uVar7 = uVar7 + (int)piVar12 >> 2;
        local_104 = local_104 + ~uVar7;
        piVar12 = piVar12 + -(uVar7 + 1);
      }
      uVar7 = (uVar16 & 0x7fffffff) >> 0x14;
      if ((uVar16 >> 0x10 & 0x7ff0) == 0) {
        local_f8 = 0x30;
      }
      else {
        local_f8 = 0x31;
      }
      if (uVar7 == 0) {
        if (!(iVar6 == 0 && ((ulonglong)dVar32 & 0xfffff00000000) == 0)) {
          uVar16 = 0x3fe;
          bVar30 = true;
          goto LAB_41da5bbc;
        }
        uVar16 = 0;
        bVar30 = false;
LAB_41da58d8:
        local_f4 = local_104;
        if (local_110 == (byte *)0xffffffff) {
          local_110 = (byte *)0x0;
        }
      }
      else {
        if (0x3fe < uVar7) {
          uVar16 = uVar7 - 0x3ff;
        }
        else {
          uVar16 = 0x3ff - uVar7;
        }
        bVar30 = 0x3fe >= uVar7;
        if (!(iVar6 != 0 || ((ulonglong)dVar32 & 0xfffff00000000) != 0)) goto LAB_41da58d8;
LAB_41da5bbc:
        if (local_38[1] == 0x30) {
          piVar3 = local_38;
          do {
            iVar6 = *piVar3;
            local_f4 = local_f4 + -1;
            piVar3 = piVar3 + -1;
          } while (iVar6 == 0x30);
        }
        if (local_110 == (byte *)0xffffffff) {
          local_110 = local_f4 + -(int)local_104;
        }
        else if ((int)local_110 < (int)local_f4 - (int)local_104) {
          if ((int)local_110 < 1) {
            uVar17 = (uint)local_104[(int)local_110];
            uVar7 = local_f8;
LAB_41da62c8:
            uVar7 = uVar7 - 0x30;
          }
          else {
            uVar17 = (uint)local_104[(int)local_110];
            uVar7 = (uint)local_104[(int)(local_110 + -1)];
            if (uVar7 - 0x41 < 6) {
              uVar7 = uVar7 - 0x37;
            }
            else {
              if (5 < (uVar7 - 0x61 & 0xff)) goto LAB_41da62c8;
              uVar7 = uVar7 - 0x57;
            }
          }
          if (uVar17 - 0x41 < 6) {
            iVar6 = uVar17 - 0x37;
LAB_41da6292:
            uVar17 = 1;
          }
          else {
            if (uVar17 - 0x61 < 6) {
              iVar6 = uVar17 - 0x57;
              goto LAB_41da6292;
            }
            iVar6 = uVar17 - 0x30;
            if ((uVar17 & 7) != 0) goto LAB_41da6292;
            uVar17 = (uint)((int)(local_110 + 1) < (int)local_f4 - (int)local_104);
          }
          uVar31 = uVar31 & 0xc00000;
          if (uVar31 == 0x800000) {
            if (((ulonglong)dVar32 & 0x8000000000000000) != 0) {
LAB_41da620a:
              if (!(iVar6 < 8 && uVar17 == 0)) {
LAB_41da5c74:
                pbVar23 = local_110 + -1;
                if (-1 < (int)pbVar23) {
                  piVar3 = piVar12 + (int)local_110;
                  pbVar19 = local_104 + (int)pbVar23;
                  do {
                    bVar1 = *pbVar19;
                    if (bVar1 == 0x39) {
                      iVar6 = param_2[2];
                      piVar12[(int)pbVar23] = iVar6;
                      *pbVar19 = (byte)iVar6;
                      goto LAB_41da58e6;
                    }
                    if (*(int *)(piVar25[3] + (uint)bVar1 * 4) < 0x66) {
                      *pbVar19 = bVar1 + 1;
                      piVar12[(int)pbVar23] = piVar12[(int)pbVar23] + 1;
                      goto LAB_41da58e6;
                    }
                    *pbVar19 = 0x30;
                    bVar28 = pbVar23 != (byte *)0x0;
                    piVar3 = piVar3 + -1;
                    *piVar3 = 0x30;
                    pbVar23 = pbVar23 + -1;
                    pbVar19 = pbVar19 + -1;
                  } while (bVar28);
                }
                if (*(int *)(piVar25[3] + local_f8 * 4) < 0x66) {
                  local_f8 = local_f8 + 1;
                }
                else {
                  if (bVar30) {
                    uVar7 = uVar16 - 4;
                    if ((int)(uVar16 - 4) < 1) {
                      uVar16 = 4 - uVar16;
                      bVar30 = false;
                      local_f8 = 0x31;
                      goto LAB_41da58e6;
                    }
                  }
                  else {
                    uVar7 = uVar16 + 4;
                  }
                  uVar16 = uVar7;
                  local_f8 = 0x31;
                }
              }
            }
          }
          else if (uVar31 < 0x800001) {
            if (uVar31 == 0) {
              if ((7 < iVar6) && ((int)((uVar17 | uVar7) << 0x1f) < 0)) goto LAB_41da5c74;
            }
            else {
              if (uVar31 != 0x400000) goto LAB_41da6452;
              if (((ulonglong)dVar32 & 0x8000000000000000) == 0) goto LAB_41da620a;
            }
          }
          else if (uVar31 != 0xc00000) {
LAB_41da6452:
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
      }
LAB_41da58e6:
      piVar25 = local_d4 + 1;
      pbVar23 = (byte *)FUN_41da320c(uVar16,abStack_e7,10,0);
      do {
        piVar25 = piVar25 + -1;
        *piVar25 = *(int *)(&DAT_41e3ee00 + (uVar16 % 10) * 4);
        bVar28 = 9 < uVar16;
        uVar16 = uVar16 / 10;
      } while (bVar28);
      bVar1 = *(byte *)(param_2 + 3);
      if (((ulonglong)dVar32 & 0x8000000000000000) == 0) {
        if ((bVar1 & 0x50) == 0) {
          iVar6 = 3;
        }
        else {
          iVar6 = 4;
        }
      }
      else {
        iVar6 = 4;
      }
      iVar8 = (int)abStack_e7 - (int)pbVar23;
      local_108 = local_108 - (int)(local_110 + iVar8 + iVar6 + 2);
      if ((0 < (int)local_110) || ((int)((uint)bVar1 << 0x1c) < 0)) {
        sVar2 = 1;
        if (uVar5 == 0) {
          sVar2 = strlen((char *)local_10c);
        }
        local_108 = local_108 - sVar2;
      }
      if ((int)((uint)bVar1 << 0x1a) < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = param_2[4];
        bVar28 = iVar6 == 0x30;
        iVar4 = iVar6 + -0x30;
        if (!bVar28) {
          iVar4 = local_108;
        }
        bVar29 = local_108 != 0;
        bVar26 = iVar4 < 0;
        bVar27 = bVar28 && SBORROW4(iVar6,0x30);
        if ((!bVar28 && bVar29) && bVar26 == bVar27) {
          iVar6 = 1;
        }
        if ((bVar28 || !bVar29) || bVar26 != bVar27) {
          iVar6 = 0;
        }
        if ((!bVar28 && bVar29) && bVar26 == bVar27) {
          if (uVar5 == 0) {
            iVar4 = _IO_padn(param_1,0x20,local_108);
          }
          else {
            iVar4 = FUN_41dba900();
          }
          iVar6 = local_108;
          if (iVar4 != local_108) {
            return (byte *)0xffffffff;
          }
        }
      }
      if (((ulonglong)dVar32 & 0x8000000000000000) == 0) {
        if ((int)((uint)*(byte *)(param_2 + 3) << 0x19) < 0) {
          if (uVar5 != 0) {
            pvVar15 = param_1->__pad2;
            if (pvVar15 != (void *)0x0) {
              puVar9 = *(undefined4 **)((int)pvVar15 + 0x10);
              if (puVar9 < *(undefined4 **)((int)pvVar15 + 0x14)) {
                *(undefined4 **)((int)pvVar15 + 0x10) = puVar9 + 1;
                *puVar9 = 0x2b;
                goto LAB_41da5d22;
              }
            }
            uVar10 = 0x2b;
            goto LAB_41da5fa6;
          }
          pcVar14 = param_1->_IO_write_ptr;
          if (param_1->_IO_write_end <= pcVar14) {
            iVar4 = 0x2b;
            goto LAB_41da62e2;
          }
          param_1->_IO_write_ptr = pcVar14 + 1;
          *pcVar14 = '+';
          goto LAB_41da5d22;
        }
        if ((int)((uint)*(byte *)(param_2 + 3) << 0x1b) < 0) {
          if (uVar5 != 0) {
            pvVar15 = param_1->__pad2;
            if (pvVar15 != (void *)0x0) {
              puVar9 = *(undefined4 **)((int)pvVar15 + 0x10);
              if (puVar9 < *(undefined4 **)((int)pvVar15 + 0x14)) {
                *(undefined4 **)((int)pvVar15 + 0x10) = puVar9 + 1;
                *puVar9 = 0x20;
                goto LAB_41da5d22;
              }
            }
            uVar10 = 0x20;
            goto LAB_41da5fa6;
          }
          pcVar14 = param_1->_IO_write_ptr;
          if (param_1->_IO_write_end <= pcVar14) {
            iVar4 = 0x20;
            goto LAB_41da62e2;
          }
          param_1->_IO_write_ptr = pcVar14 + 1;
          *pcVar14 = ' ';
          goto LAB_41da5d22;
        }
      }
      else {
        if (uVar5 == 0) {
          pcVar14 = param_1->_IO_write_ptr;
          if (pcVar14 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = pcVar14 + 1;
            *pcVar14 = '-';
            goto LAB_41da5d22;
          }
          iVar4 = 0x2d;
LAB_41da62e2:
          iVar4 = __overflow(param_1,iVar4);
        }
        else {
          pvVar15 = param_1->__pad2;
          if (pvVar15 != (void *)0x0) {
            puVar9 = *(undefined4 **)((int)pvVar15 + 0x10);
            if (puVar9 < *(undefined4 **)((int)pvVar15 + 0x14)) {
              *(undefined4 **)((int)pvVar15 + 0x10) = puVar9 + 1;
              *puVar9 = 0x2d;
              goto LAB_41da5d22;
            }
          }
          uVar10 = 0x2d;
LAB_41da5fa6:
          iVar4 = __woverflow(param_1,uVar10);
        }
        if (iVar4 == -1) {
          return (byte *)0xffffffff;
        }
LAB_41da5d22:
        iVar6 = iVar6 + 1;
      }
      if (uVar5 == 0) {
        pcVar14 = param_1->_IO_write_ptr;
        if (pcVar14 < param_1->_IO_write_end) {
          param_1->_IO_write_ptr = pcVar14 + 1;
          *pcVar14 = '0';
          iVar4 = param_2[2];
        }
        else {
          iVar4 = __overflow(param_1,0x30);
          if (iVar4 == -1) {
            return (byte *)0xffffffff;
          }
          iVar4 = param_2[2];
        }
        pcVar14 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar14) {
          iVar4 = __overflow(param_1,iVar4 + 0x17U & 0xff);
          bVar28 = iVar4 == -1;
          goto LAB_41da5d62;
        }
        param_1->_IO_write_ptr = pcVar14 + 1;
        *pcVar14 = (char)(iVar4 + 0x17U);
        iVar4 = iVar6 + 2;
        if ((-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1a)) &&
           (0 < local_108 && param_2[4] == 0x30)) goto LAB_41da6356;
LAB_41da607c:
        pcVar14 = param_1->_IO_write_ptr;
        if (pcVar14 < param_1->_IO_write_end) {
          param_1->_IO_write_ptr = pcVar14 + 1;
          *pcVar14 = (char)local_f8;
        }
        else {
          iVar6 = __overflow(param_1,local_f8);
joined_r0x41da63a4:
          if (iVar6 == -1) {
            return (byte *)0xffffffff;
          }
        }
        pbVar19 = (byte *)(iVar4 + 1);
        if ((0 < (int)local_110) || ((int)((uint)*(byte *)(param_2 + 3) << 0x1c) < 0)) {
          if (uVar5 == 0) {
            sVar2 = strlen((char *)local_10c);
            pbVar24 = pbVar19;
            if (sVar2 != 0) {
              pbVar22 = local_10c;
              do {
                pbVar24 = (byte *)param_1->_IO_write_ptr;
                pbVar20 = pbVar22 + 1;
                bVar1 = *pbVar22;
                if (pbVar24 < param_1->_IO_write_end) {
                  param_1->_IO_write_ptr = (char *)(pbVar24 + 1);
                  *pbVar24 = bVar1;
                }
                else {
                  iVar6 = __overflow(param_1,(uint)bVar1);
                  if (iVar6 == -1) {
                    return (byte *)0xffffffff;
                  }
                }
                pbVar24 = pbVar20 + ((int)pbVar19 - (int)local_10c);
                pbVar22 = pbVar20;
              } while (local_10c + sVar2 != pbVar20);
            }
            pbVar22 = pbVar24;
            if (0 < (int)local_110) {
              local_f4 = local_f4 + -(int)local_104;
              pbVar19 = local_110;
              if ((int)local_f4 <= (int)local_110) {
                pbVar19 = local_f4;
              }
              local_114 = (int)local_110 - (int)local_f4;
              if (pbVar19 != (byte *)0x0) {
                pbVar20 = local_104;
                do {
                  pbVar22 = (byte *)param_1->_IO_write_ptr;
                  pbVar21 = pbVar20 + 1;
                  bVar1 = *pbVar20;
                  if (pbVar22 < param_1->_IO_write_end) {
                    param_1->_IO_write_ptr = (char *)(pbVar22 + 1);
                    *pbVar22 = bVar1;
                  }
                  else {
                    iVar6 = __overflow(param_1,(uint)bVar1);
                    if (iVar6 == -1) {
                      return (byte *)0xffffffff;
                    }
                  }
                  pbVar22 = pbVar21 + ((int)pbVar24 - (int)local_104);
                  pbVar20 = pbVar21;
                } while (local_104 + ((int)pbVar19 - (int)pbVar21) != (byte *)0x0);
              }
              if (local_114 < 1) goto LAB_41da6152;
              iVar6 = _IO_padn(param_1,0x30,local_114);
LAB_41da5e4e:
              if (iVar6 != local_114) {
                return (byte *)0xffffffff;
              }
              pbVar19 = pbVar22 + iVar6;
              goto LAB_41da5e58;
            }
LAB_41da6152:
            uVar16 = param_2[2] + 0xf;
            pbVar19 = pbVar22;
            goto LAB_41da6158;
          }
          pvVar15 = param_1->__pad2;
LAB_41da6000:
          if (pvVar15 == (void *)0x0) {
LAB_41da6006:
            local_114 = __woverflow(param_1,local_114);
          }
          else {
LAB_41da5dbc:
            piVar3 = *(int **)((int)pvVar15 + 0x10);
            if (*(int **)((int)pvVar15 + 0x14) <= piVar3) goto LAB_41da6006;
            *(int **)((int)pvVar15 + 0x10) = piVar3 + 1;
            *piVar3 = local_114;
          }
          if (local_114 == -1) {
            return (byte *)0xffffffff;
          }
          pbVar22 = pbVar19 + 1;
          if (0 < (int)local_110) {
            local_f4 = local_f4 + -(int)local_104;
            pbVar24 = local_110;
            pbVar20 = local_110;
            if ((int)local_f4 <= (int)local_110) {
              pbVar24 = local_f4;
              pbVar20 = local_f4;
            }
            while (pbVar24 != (byte *)0x0) {
              pvVar15 = param_1->__pad2;
              iVar6 = *piVar12;
              if ((pvVar15 == (void *)0x0) ||
                 (piVar3 = *(int **)((int)pvVar15 + 0x10), *(int **)((int)pvVar15 + 0x14) <= piVar3)
                 ) {
                iVar6 = __woverflow(param_1);
              }
              else {
                *(int **)((int)pvVar15 + 0x10) = piVar3 + 1;
                *piVar3 = iVar6;
              }
              if (iVar6 == -1) {
                return (byte *)0xffffffff;
              }
              iVar6 = (int)pbVar20 - (int)pbVar22;
              pbVar22 = pbVar22 + 1;
              piVar12 = piVar12 + 1;
              pbVar24 = pbVar19 + iVar6;
            }
            local_114 = (int)local_110 - (int)local_f4;
            if (0 < local_114) {
              iVar6 = FUN_41dba900(param_1,0x30,local_114);
              goto LAB_41da5e4e;
            }
          }
          pbVar19 = pbVar22;
          pvVar15 = param_1->__pad2;
          uVar16 = param_2[2] + 0xf;
          goto LAB_41da5e68;
        }
LAB_41da5e58:
        uVar16 = param_2[2] + 0xf;
        if (uVar5 != 0) {
          pvVar15 = param_1->__pad2;
          goto LAB_41da5e68;
        }
LAB_41da6158:
        pcVar14 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar14) {
          iVar6 = __overflow(param_1,uVar16 & 0xff);
          bVar28 = iVar6 == -1;
          goto LAB_41da5e88;
        }
        param_1->_IO_write_ptr = pcVar14 + 1;
        if (bVar30) {
          iVar6 = 0x2d;
        }
        else {
          iVar6 = 0x2b;
        }
        *pcVar14 = (char)uVar16;
      }
      else {
        pvVar15 = param_1->__pad2;
        if (pvVar15 == (void *)0x0) {
LAB_41da6258:
          iVar4 = __woverflow(param_1,0x30);
          if (iVar4 == -1) {
            return (byte *)0xffffffff;
          }
          pvVar15 = param_1->__pad2;
          iVar4 = param_2[2];
          if (pvVar15 != (void *)0x0) {
            piVar13 = *(int **)((int)pvVar15 + 0x10);
            piVar3 = *(int **)((int)pvVar15 + 0x14);
            goto LAB_41da5d4c;
          }
        }
        else {
          piVar11 = *(int **)((int)pvVar15 + 0x10);
          piVar3 = *(int **)((int)pvVar15 + 0x14);
          if (piVar3 <= piVar11) goto LAB_41da6258;
          piVar13 = piVar11 + 1;
          *(int **)((int)pvVar15 + 0x10) = piVar13;
          *piVar11 = 0x30;
          iVar4 = param_2[2];
LAB_41da5d4c:
          if (piVar13 < piVar3) {
            *(int **)((int)pvVar15 + 0x10) = piVar13 + 1;
            *piVar13 = iVar4 + 0x17;
            bVar28 = iVar4 + 0x17 == -1;
            goto LAB_41da5d62;
          }
        }
        iVar4 = __woverflow(param_1);
        bVar28 = iVar4 == -1;
LAB_41da5d62:
        if (bVar28) {
          return (byte *)0xffffffff;
        }
        iVar4 = iVar6 + 2;
        if ((-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1a)) &&
           (0 < local_108 && param_2[4] == 0x30)) {
          if (uVar5 == 0) {
LAB_41da6356:
            iVar4 = _IO_padn(param_1,0x30,local_108);
          }
          else {
            iVar4 = FUN_41dba900(param_1,0x30);
          }
          if (local_108 != iVar4) {
            return (byte *)0xffffffff;
          }
          iVar4 = iVar6 + 2 + local_108;
        }
        if (uVar5 == 0) goto LAB_41da607c;
        pvVar15 = param_1->__pad2;
        if ((pvVar15 == (void *)0x0) ||
           (puVar18 = *(uint **)((int)pvVar15 + 0x10), *(uint **)((int)pvVar15 + 0x14) <= puVar18))
        {
          iVar6 = __woverflow(param_1,local_f8);
          goto joined_r0x41da63a4;
        }
        *(uint **)((int)pvVar15 + 0x10) = puVar18 + 1;
        pbVar19 = (byte *)(iVar4 + 1);
        *puVar18 = local_f8;
        if (0 < (int)local_110) goto LAB_41da5dbc;
        if ((int)((uint)*(byte *)(param_2 + 3) << 0x1c) < 0) goto LAB_41da6000;
        uVar16 = param_2[2] + 0xf;
LAB_41da5e68:
        if ((pvVar15 == (void *)0x0) ||
           (puVar18 = *(uint **)((int)pvVar15 + 0x10), *(uint **)((int)pvVar15 + 0x14) <= puVar18))
        {
          iVar6 = __woverflow(param_1,uVar16);
          bVar28 = iVar6 == -1;
        }
        else {
          *(uint **)((int)pvVar15 + 0x10) = puVar18 + 1;
          *puVar18 = uVar16;
          bVar28 = uVar16 == 0xffffffff;
        }
LAB_41da5e88:
        if (bVar28) {
          return (byte *)0xffffffff;
        }
        if (bVar30) {
          iVar6 = 0x2d;
        }
        else {
          iVar6 = 0x2b;
        }
        if (uVar5 != 0) {
          pvVar15 = param_1->__pad2;
          if (pvVar15 == (void *)0x0) {
LAB_41da6310:
            iVar6 = __woverflow(param_1);
            if (iVar6 == -1) {
              return (byte *)0xffffffff;
            }
          }
          else {
            piVar12 = *(int **)((int)pvVar15 + 0x10);
            if (*(int **)((int)pvVar15 + 0x14) <= piVar12) goto LAB_41da6310;
            *(int **)((int)pvVar15 + 0x10) = piVar12 + 1;
            *piVar12 = iVar6;
          }
          pbVar19 = pbVar19 + 2;
          pbVar24 = pbVar19;
          if (iVar8 != 0) {
            pbVar24 = pbVar19 + iVar8;
            do {
              pvVar15 = param_1->__pad2;
              iVar6 = *piVar25;
              if ((pvVar15 == (void *)0x0) ||
                 (piVar12 = *(int **)((int)pvVar15 + 0x10),
                 *(int **)((int)pvVar15 + 0x14) <= piVar12)) {
                iVar6 = __woverflow(param_1);
              }
              else {
                *(int **)((int)pvVar15 + 0x10) = piVar12 + 1;
                *piVar12 = iVar6;
              }
              if (iVar6 == -1) {
                return (byte *)0xffffffff;
              }
              pbVar19 = pbVar19 + 1;
              piVar25 = piVar25 + 1;
            } while (pbVar24 != pbVar19);
          }
          goto LAB_41da5efe;
        }
      }
      pcVar14 = param_1->_IO_write_ptr;
      if (pcVar14 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = pcVar14 + 1;
        *pcVar14 = (char)iVar6;
      }
      else {
        iVar6 = __overflow(param_1,iVar6);
        if (iVar6 == -1) {
          return (byte *)0xffffffff;
        }
      }
      if (iVar8 == 0) {
        pbVar24 = pbVar19 + 2;
      }
      else {
        pbVar22 = pbVar23;
        do {
          pbVar24 = (byte *)param_1->_IO_write_ptr;
          pbVar20 = pbVar22 + 1;
          bVar1 = *pbVar22;
          if (pbVar24 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = (char *)(pbVar24 + 1);
            *pbVar24 = bVar1;
          }
          else {
            iVar6 = __overflow(param_1,(uint)bVar1);
            if (iVar6 == -1) {
              return (byte *)0xffffffff;
            }
          }
          pbVar22 = pbVar20;
          pbVar24 = pbVar20 + ((int)(pbVar19 + 2) - (int)pbVar23);
        } while (pbVar23 + iVar8 != pbVar20);
      }
LAB_41da5efe:
      if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1a)) {
        return pbVar24;
      }
      iVar8 = param_2[4];
      bVar30 = iVar8 == 0x30;
      iVar6 = iVar8 + -0x30;
      if (!bVar30) {
        iVar6 = local_108;
      }
      if (!((bVar30 || local_108 == 0) || iVar6 < 0 != (bVar30 && SBORROW4(iVar8,0x30)))) {
        if (uVar5 == 0) {
          iVar6 = _IO_padn(param_1,iVar8,local_108);
        }
        else {
          iVar6 = FUN_41dba900();
        }
        if (local_108 == iVar6) {
          return pbVar24 + local_108;
        }
        return (byte *)0xffffffff;
      }
      return pbVar24;
    }
    if ((int)((uint)*(ushort *)(piVar25[5] + param_2[2] * 2) << 0x17) < 0) {
      piVar25 = (int *)&UNK_41e49918;
      pbVar23 = &UNK_41e430a4;
    }
    else {
      piVar25 = &DAT_41e49928;
      pbVar23 = &DAT_41e42c44;
    }
  }
  pbVar19 = (byte *)(uVar16 & 0x80000000);
  if (((ulonglong)dVar32 & 0x8000000000000000) == 0) {
    bVar1 = *(byte *)(param_2 + 3);
    uVar16 = (uint)bVar1;
    if ((bVar1 & 0x50) == 0) {
      pbVar24 = (byte *)(local_108 + -3);
      if ((-1 < (int)(uVar16 << 0x1a)) && (0 < (int)pbVar24)) goto LAB_41da5778;
    }
    else {
      pbVar24 = (byte *)(local_108 + -4);
      if ((bVar1 & 0x20) == 0) {
        if (0 < (int)pbVar24) goto LAB_41da5778;
        pbVar19 = (byte *)(uVar16 & 0x20);
      }
    }
LAB_41da5a38:
    if ((int)(uVar16 << 0x19) < 0) {
      if (uVar5 != 0) {
        pvVar15 = param_1->__pad2;
        if (pvVar15 != (void *)0x0) {
          puVar9 = *(undefined4 **)((int)pvVar15 + 0x10);
          if (puVar9 < *(undefined4 **)((int)pvVar15 + 0x14)) {
            *(undefined4 **)((int)pvVar15 + 0x10) = puVar9 + 1;
            *puVar9 = 0x2b;
            goto LAB_41da57b6;
          }
        }
        uVar10 = 0x2b;
        goto LAB_41da5aa6;
      }
      pcVar14 = param_1->_IO_write_ptr;
      if (param_1->_IO_write_end <= pcVar14) {
        iVar6 = 0x2b;
        goto LAB_41da5f52;
      }
      param_1->_IO_write_ptr = pcVar14 + 1;
      *pcVar14 = '+';
    }
    else {
      if (-1 < (int)(uVar16 << 0x1b)) goto LAB_41da57b8;
      if (uVar5 != 0) {
        pvVar15 = param_1->__pad2;
        if (pvVar15 != (void *)0x0) {
          puVar9 = *(undefined4 **)((int)pvVar15 + 0x10);
          if (puVar9 < *(undefined4 **)((int)pvVar15 + 0x14)) {
            *(undefined4 **)((int)pvVar15 + 0x10) = puVar9 + 1;
            *puVar9 = 0x20;
            goto LAB_41da57b6;
          }
        }
        uVar10 = 0x20;
        goto LAB_41da5aa6;
      }
      pcVar14 = param_1->_IO_write_ptr;
      if (param_1->_IO_write_end <= pcVar14) {
        iVar6 = 0x20;
        goto LAB_41da5f52;
      }
      param_1->_IO_write_ptr = pcVar14 + 1;
      *pcVar14 = ' ';
    }
  }
  else {
    pbVar24 = (byte *)(local_108 + -4);
    if (((*(byte *)(param_2 + 3) & 0x20) == 0) && (0 < (int)pbVar24)) {
LAB_41da5778:
      if (uVar5 == 0) {
        pbVar19 = (byte *)_IO_padn(param_1,0x20,(__ssize_t)pbVar24);
      }
      else {
        pbVar19 = (byte *)FUN_41dba900();
      }
      if (pbVar19 != pbVar24) {
        return (byte *)0xffffffff;
      }
      pbVar19 = pbVar24;
      if (((ulonglong)dVar32 & 0x8000000000000000) == 0) {
        uVar16 = (uint)*(byte *)(param_2 + 3);
        goto LAB_41da5a38;
      }
    }
    else {
      pbVar19 = (byte *)0x0;
    }
    if (uVar5 == 0) {
      pcVar14 = param_1->_IO_write_ptr;
      if (pcVar14 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = pcVar14 + 1;
        *pcVar14 = '-';
        goto LAB_41da57b6;
      }
      iVar6 = 0x2d;
LAB_41da5f52:
      iVar6 = __overflow(param_1,iVar6);
    }
    else {
      pvVar15 = param_1->__pad2;
      if (pvVar15 != (void *)0x0) {
        puVar9 = *(undefined4 **)((int)pvVar15 + 0x10);
        if (puVar9 < *(undefined4 **)((int)pvVar15 + 0x14)) {
          *(undefined4 **)((int)pvVar15 + 0x10) = puVar9 + 1;
          *puVar9 = 0x2d;
          goto LAB_41da57b6;
        }
      }
      uVar10 = 0x2d;
LAB_41da5aa6:
      iVar6 = __woverflow(param_1,uVar10);
    }
    if (iVar6 == -1) {
      return (byte *)0xffffffff;
    }
  }
LAB_41da57b6:
  pbVar19 = pbVar19 + 1;
LAB_41da57b8:
  if (uVar5 == 0) {
    pbVar22 = pbVar23;
    do {
      pbVar20 = (byte *)param_1->_IO_write_ptr;
      pbVar21 = pbVar22 + 1;
      bVar1 = *pbVar22;
      if (pbVar20 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = (char *)(pbVar20 + 1);
        *pbVar20 = bVar1;
      }
      else {
        iVar6 = __overflow(param_1,(uint)bVar1);
        if (iVar6 == -1) {
          return (byte *)0xffffffff;
        }
      }
      pbVar20 = pbVar21 + ((int)pbVar19 - (int)pbVar23);
      pbVar22 = pbVar21;
    } while (pbVar23 + 3 != pbVar21);
    if ((0 < (int)pbVar24 & *(byte *)(param_2 + 3) >> 5) == 0) {
      return pbVar20;
    }
    pbVar23 = (byte *)_IO_padn(param_1,0x20,(__ssize_t)pbVar24);
  }
  else {
    pbVar20 = pbVar19;
    piVar12 = piVar25;
    do {
      pvVar15 = param_1->__pad2;
      piVar3 = piVar12 + 1;
      iVar6 = *piVar12;
      if ((pvVar15 == (void *)0x0) ||
         (piVar12 = *(int **)((int)pvVar15 + 0x10), *(int **)((int)pvVar15 + 0x14) <= piVar12)) {
        iVar6 = __woverflow(param_1);
      }
      else {
        *(int **)((int)pvVar15 + 0x10) = piVar12 + 1;
        *piVar12 = iVar6;
      }
      if (iVar6 == -1) {
        return (byte *)0xffffffff;
      }
      pbVar20 = pbVar20 + 1;
      piVar12 = piVar3;
    } while (piVar25 + 3 != piVar3);
    if ((0 < (int)pbVar24 & *(byte *)(param_2 + 3) >> 5) == 0) {
      return pbVar20;
    }
    pbVar23 = (byte *)FUN_41dba900(param_1,0x20,pbVar24);
  }
  if (pbVar23 == pbVar24) {
    return pbVar20 + (int)pbVar23;
  }
  return (byte *)0xffffffff;
}
