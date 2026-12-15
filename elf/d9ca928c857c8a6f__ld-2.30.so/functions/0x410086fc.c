// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4100bea0、FUN_41011fe0、_dl_signal_error、FUN_4100bf14、FUN_4100fffc，使用字符串 "<main program>"，并访问全局量 DAT_41028aac，按多分支选择处理路径。
// 名称：FUN_410086fc
// 地址：0x410086fc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_410086fc(code **param_1,undefined4 param_2,code **param_3,uint param_4)

{
  code cVar1;
  ushort uVar2;
  code *pcVar3;
  code **ppcVar4;
  code **ppcVar5;
  code *pcVar6;
  undefined4 uVar7;
  size_t __size;
  code *pcVar8;
  int iVar9;
  code **ppcVar10;
  code **ppcVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  code *extraout_r3;
  char *pcVar16;
  code **ppcVar17;
  code *pcVar18;
  code **ppcVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  int local_b0 [5];
  undefined1 *local_9c;
  char *local_98;
  code **local_94;
  char *local_90;
  code **local_8c;
  code *local_88;
  uint local_84;
  code **local_80;
  code **local_7c;
  code **local_78;
  code **local_74;
  uint local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  code **local_60;
  code **local_5c;
  code **local_58;
  code **local_54;
  code **local_4c;
  code *local_48;
  code **ppcStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  code *local_38;
  code **ppcStack_34;
  undefined4 local_30;
  code **ppcStack_2c;

  local_74 = (code **)((uint)param_3 & 1);
  local_70 = param_4;
  if (-1 < (int)param_3 << 4) {
    if (DAT_41028aac != 0) {
      param_4 = param_4 | 1;
    }
    local_70 = param_4;
  }
  if ((int)((uint)(byte)*(code *)(param_1 + 0x66) << 0x1d) < 0) {
    return;
  }
  if ((local_70 == 0) && (param_1[0x20] != (code *)0x0)) {
    local_74 = (code **)0x0;
  }
  local_68 = param_2;
  if (_rtld_global_ro << 0x1a < 0) {
    pcVar16 = (char *)param_1[1];
    if (((code)*pcVar16 == (code)0x0) &&
       (pcVar16 = (char *)*_dl_argv, (code *)pcVar16 == (code *)0x0)) {
      pcVar16 = "<main program>";
    }
    if (local_74 == (code **)0x0) {
      pcVar12 = "";
    }
    else {
      pcVar12 = " (lazy)";
    }
    FUN_4100bea0("\nrelocation processing: %s%s\n",pcVar16,pcVar12);
  }
  local_88 = param_1[0x1e];
  piVar22 = local_b0;
  if (local_88 != (code *)0x0) {
    uVar14 = (uint)*(ushort *)(param_1 + 0x57);
    pcVar8 = param_1[0x55];
    if (pcVar8 < pcVar8 + uVar14 * 0x20) {
      pcVar18 = (code *)0x0;
      pcVar3 = pcVar8;
      pcVar15 = (code *)local_b0;
      do {
        pcVar6 = pcVar15;
        if (*(int *)pcVar3 == 1) {
          uVar21 = *(uint *)(pcVar3 + 0x18);
          if ((uVar21 & 2) == 0) {
            pcVar6 = pcVar15 + -0x10;
            uVar14 = *(uint *)(pcVar3 + 8) & -_DAT_41028910;
            pcVar8 = *param_1;
            iVar9 = (_DAT_41028910 + -1 + *(uint *)(pcVar3 + 8) + *(int *)(pcVar3 + 0x14) &
                    -_DAT_41028910) - uVar14;
            bVar25 = (uVar21 & 4) == 0;
            if (bVar25) {
              *(int *)(pcVar15 + 8) = 0;
            }
            else {
              *(int *)(pcVar15 + 8) = 1;
            }
            uVar13 = (uint)!bVar25;
            bVar25 = (uVar21 & 1) != 0;
            if (bVar25) {
              uVar13 = uVar13 | 4;
            }
            *(code **)pcVar15 = pcVar8 + uVar14;
            *(int *)(pcVar15 + 4) = iVar9;
            if (bVar25) {
              *(uint *)(pcVar15 + 8) = uVar13;
            }
            iVar9 = FUN_41011fe0(pcVar8 + uVar14,iVar9,uVar13 | 2);
            if (iVar9 < 0) {
              pcVar16 = "cannot make segment writable for relocation";
LAB_41009ed6:
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(DAT_41029954,param_1[1],0,pcVar16);
            }
            *(code **)(pcVar15 + 0xc) = pcVar18;
            pcVar8 = param_1[0x55];
            uVar14 = (uint)*(ushort *)(param_1 + 0x57);
            pcVar18 = pcVar15;
          }
        }
        pcVar3 = pcVar3 + 0x20;
        pcVar15 = pcVar6;
      } while (pcVar3 < pcVar8 + uVar14 * 0x20);
      piVar22 = (int *)pcVar6;
      local_88 = pcVar18;
    }
    else {
      local_88 = (code *)0x0;
      piVar22 = local_b0;
    }
  }
  local_6c = *(int *)(param_1[0xd] + 4);
  uVar14 = (uint)local_74 & 1;
  if (param_1[0x1f] == (code *)0x0) {
    uVar14 = 0;
  }
  if (uVar14 != 0) {
    iVar9 = *(int *)(param_1[0xb] + 4);
    if (*(int *)(iVar9 + 4) != 0) {
      param_1[0x86] = *param_1 + *(int *)(iVar9 + 4);
    }
    *(code ***)(iVar9 + 4) = param_1;
    iVar20 = DAT_41028a68;
    if (local_70 == 0) {
      *(undefined1 **)(iVar9 + 8) = &LAB_4100f11c;
    }
    else {
      *(undefined1 **)(iVar9 + 8) = &LAB_4100f140;
      if ((iVar20 != 0) && (iVar9 = FUN_4100bf14(iVar20,param_1), iVar9 != 0)) {
        _rtld_global._1284_4_ = param_1;
      }
    }
  }
  ppcStack_44 = *(code ***)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80 = &local_48;
  local_48 = (code *)0x0;
  local_30 = 0;
  local_38 = (code *)0x0;
  if (param_1[0x19] == (code *)0x0) {
    pcVar3 = (code *)0x0;
    pcVar8 = (code *)0x0;
    ppcVar17 = (code **)0x0;
    pcVar18 = (code *)0x0;
  }
  else {
    ppcVar17 = *(code ***)(param_1[0x19] + 4);
    pcVar8 = *(code **)(param_1[0x1a] + 4);
    pcVar3 = (code *)((int)ppcVar17 + (int)pcVar8);
    pcVar18 = (code *)0x0;
    if (param_1[0x30] != (code *)0x0) {
      pcVar18 = *(code **)(param_1[0x30] + 4);
      pcVar3 = (code *)((int)ppcVar17 + (int)pcVar8);
    }
  }
  ppcStack_34 = ppcStack_44;
  ppcStack_2c = ppcStack_44;
  if ((param_1[0x1c] != (code *)0x0) && (*(int *)(param_1[0x1c] + 4) == 0x11)) {
    ppcStack_34 = *(code ***)(param_1[10] + 4);
    pcVar15 = *(code **)(param_1[0x1f] + 4);
    if (pcVar15 + (int)ppcStack_34 == pcVar3) {
      pcVar8 = pcVar8 + -(int)ppcStack_34;
      pcVar3 = pcVar8 + (int)ppcVar17;
    }
    if ((local_74 == (code **)0x0) && (pcVar15 == pcVar3)) {
      pcVar8 = pcVar8 + (int)ppcStack_34;
      ppcStack_34 = ppcStack_44;
    }
    else {
      ppcStack_2c = local_74;
      local_38 = pcVar15;
    }
  }
  local_84 = (uint)param_3 & 0x2000000;
  local_78 = &local_38;
  ppcVar4 = (code **)*param_1;
  local_98 = _rtld_global;
  local_8c = (code **)(_rtld_global + 0x518);
  local_94 = (code **)(_rtld_global + 0x518);
  local_9c = _rtld_global;
  pcVar3 = (code *)0x0;
  local_7c = local_80;
  do {
    ppcVar11 = (code **)((int)ppcVar17 + (int)pcVar8);
    local_5c = ppcVar11;
    if (pcVar3 == (code *)0x0) {
      ppcVar19 = ppcVar17 + (int)pcVar18 * 2;
      local_58 = *(code ***)(param_1[0xe] + 4);
      if ((ppcVar4 == (code **)0x0 || param_1 == (code **)(_rtld_global + 0x518)) ||
         (ppcVar19 <= ppcVar17)) {
        pcVar8 = param_1[0x3a];
      }
      else {
        do {
          ppcVar5 = ppcVar17 + 2;
          *(code **)((int)ppcVar4 + (int)*ppcVar17) =
               (code *)((int)ppcVar4 + *(int *)((int)ppcVar4 + (int)*ppcVar17));
          ppcVar17 = ppcVar5;
        } while (ppcVar5 < ppcVar19);
        pcVar8 = param_1[0x3a];
      }
      if (pcVar8 == (code *)0x0) {
        if (ppcVar19 < ppcVar11) {
          local_64 = &_rtld_global_ro;
          local_60 = ppcVar4;
          goto LAB_41009768;
        }
      }
      else {
        local_64 = *(undefined4 **)(pcVar8 + 4);
        if (ppcVar19 < ppcVar11) {
          local_90 = (char *)&_rtld_global_ro;
          local_60 = ppcVar4;
LAB_41008de0:
          pcVar8 = *ppcVar19;
          uVar14 = (uint)ppcVar19[1] >> 8;
          pcVar3 = (code *)((uint)ppcVar19[1] & 0xff);
          ppcVar4 = (code **)(uVar14 * 0x10);
          pcVar18 = (code *)((int)local_60 + (int)pcVar8);
          uVar2 = *(ushort *)((int)local_64 + uVar14 * 2);
          param_3 = local_58 + uVar14 * 4;
          local_4c = param_3;
          if (pcVar3 == (code *)0x17) {
            *(code **)((int)local_60 + (int)pcVar8) =
                 *param_1 + *(int *)((int)local_60 + (int)pcVar8);
          }
          else if (pcVar3 != (code *)0x0) {
            cVar1 = *(code *)(param_3 + 3);
            if (((byte)cVar1 >> 4 == 0) || (((byte)*(code *)((int)param_3 + 0xd) & 3) - 1 < 2)) {
              ppcVar17 = param_1;
LAB_41008f64:
              if (*(short *)((int)local_4c + 0xe) == -0xf) {
                pcVar8 = (code *)0x0;
              }
              else {
                pcVar8 = *ppcVar17;
              }
              pcVar8 = pcVar8 + (int)local_4c[1];
              if ((((byte)cVar1 & 0xf) == 10) &&
                 (local_84 == 0 && *(short *)((int)local_4c + 0xe) != 0)) {
                local_54 = ppcVar17;
                pcVar8 = (code *)(*pcVar8)(DAT_41028940);
                if (pcVar3 < (code *)0x17) {
                  ppcVar17 = local_54;
                  switch(pcVar3) {
                  case (code *)0x1:
                    goto switchD_41008f9a_caseD_1;
                  case (code *)0x2:
                    goto switchD_41008f9a_caseD_2;
                  default:
                    goto switchD_41008ec2_caseD_3;
                  case (code *)0xd:
                    if (local_4c == (code **)0x0) goto switchD_41008ec2_caseD_d;
                    goto LAB_4100905e;
                  case (code *)0x11:
                    goto switchD_41008ec2_caseD_11;
                  case (code *)0x12:
                    goto switchD_41008f9a_caseD_12;
                  case (code *)0x13:
                    goto switchD_41008f9a_caseD_13;
                  case (code *)0x14:
                    goto switchD_41008f9a_caseD_14;
                  case (code *)0x15:
                  case (code *)0x16:
                    goto switchD_41008f9a_caseD_15;
                  }
                }
                goto LAB_41008f42;
              }
              if (pcVar3 < (code *)0x17) {
                switch(pcVar3) {
                case (code *)0x1:
                  goto switchD_41008f9a_caseD_1;
                case (code *)0x2:
switchD_41008f9a_caseD_2:
                  if (param_1 == local_8c) {
                    if (*(short *)((int)param_3 + 0xe) == -0xf) {
                      iVar9 = 0;
                    }
                    else {
                      iVar9 = *(int *)(local_98 + 0x518);
                    }
                    pcVar8 = pcVar8 + (-iVar9 - (int)param_3[1]);
                  }
                  *(code **)pcVar18 = pcVar8 + *(int *)pcVar18;
                  break;
                default:
                  goto switchD_41008ec2_caseD_3;
                case (code *)0xd:
LAB_4100905e:
                  pcVar8 = ppcVar17[0x91];
                  if ((uint)ppcVar19[1] >> 8 == 0) {
                    pcVar3 = *(code **)pcVar18;
                  }
                  else {
                    pcVar3 = local_4c[1];
                  }
                  if (pcVar8 == (code *)0xffffffff) {
LAB_41009d20:
                    uVar7 = FUN_4100fffc(ppcVar17,pcVar3);
                    *(undefined4 *)pcVar18 = uVar7;
                    *(undefined4 *)(pcVar18 + 4) = 0x4101027d;
                  }
                  else {
                    if (pcVar8 == (code *)0x0) {
                      local_54 = ppcVar17;
                      iVar9 = FUN_41008574(ppcVar17);
                      ppcVar17 = local_54;
                      if (iVar9 != 0) goto LAB_41009d20;
                      pcVar8 = local_54[0x91];
                    }
                    *(code **)pcVar18 = pcVar8 + (int)pcVar3;
                    *(undefined1 **)(pcVar18 + 4) = &LAB_4101026c_1;
                  }
                  break;
                case (code *)0x11:
switchD_41008ec2_caseD_11:
                  if (ppcVar17 != (code **)0x0) {
                    *(code **)pcVar18 = ppcVar17[0x92];
                  }
                  break;
                case (code *)0x12:
switchD_41008f9a_caseD_12:
                  if (local_4c != (code **)0x0) {
                    *(code **)pcVar18 = local_4c[1] + *(int *)pcVar18;
                  }
                  break;
                case (code *)0x13:
switchD_41008f9a_caseD_13:
                  if (local_4c != (code **)0x0) {
                    pcVar8 = ppcVar17[0x91];
                    if (pcVar8 + 1 < (code *)0x2) {
                      local_54 = ppcVar17;
                      FUN_4100860c(ppcVar17);
                      pcVar8 = local_54[0x91];
                    }
                    *(code **)pcVar18 = pcVar8 + *(int *)pcVar18 + (int)local_4c[1];
                  }
                  break;
                case (code *)0x14:
switchD_41008f9a_caseD_14:
                  if (local_4c != (code **)0x0) {
                    pcVar15 = local_4c[2];
                    pcVar3 = param_3[2];
                    if ((pcVar3 < pcVar15) || (_DAT_41028924 != 0 && pcVar15 < pcVar3)) {
                      pcVar16 = (char *)*_dl_argv;
                      if (pcVar16 == (char *)0x0) {
                        pcVar16 = "<program name unknown>";
                      }
                      FUN_4100bef4(2,
                                   "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
                                   ,pcVar16,local_58[uVar14 * 4] + *(int *)(param_1[0xd] + 4));
                      pcVar3 = param_3[2];
                      if (local_4c[2] <= param_3[2]) {
                        pcVar3 = local_4c[2];
                      }
                      FUN_41013380(pcVar18,pcVar8,pcVar3);
                    }
                    else {
                      if (pcVar15 <= pcVar3) {
                        pcVar3 = pcVar15;
                      }
                      FUN_41013380(pcVar18,pcVar8,pcVar3);
                    }
                  }
                  break;
                case (code *)0x15:
                case (code *)0x16:
switchD_41008f9a_caseD_15:
                  *(code **)pcVar18 = pcVar8;
                }
              }
              else {
LAB_41008f42:
                if (pcVar3 != (code *)0xa0) goto switchD_41008ec2_caseD_3;
                uVar7 = (*(*param_1 + *(int *)pcVar18))(*(undefined4 *)(local_90 + 0x40));
                *(undefined4 *)pcVar18 = uVar7;
              }
            }
            else {
              if (param_3 == (code **)param_1[0x88]) {
                if (pcVar3 + -0xd < (code *)0xa) {
                  pcVar8 = (code *)(0x271U >> ((uint)(pcVar3 + -0xd) & 0xff) & 1);
                }
                else {
                  pcVar8 = (code *)0x0;
                }
                if (pcVar3 == (code *)0x14) {
                  if (pcVar8 == (code *)0x0) {
                    pcVar8 = (code *)0x2;
                  }
                  else {
                    pcVar8 = (code *)0x3;
                  }
                  if (pcVar8 != param_1[0x89]) goto LAB_41008e44;
                }
                else if (pcVar3 == (code *)0x15) {
                  if (pcVar8 == (code *)0x0) {
                    pcVar8 = (code *)0x4;
                  }
                  else {
                    pcVar8 = (code *)0x5;
                  }
                  if (param_1[0x89] != pcVar8) goto LAB_41008e44;
                }
                else if (pcVar8 != param_1[0x89]) goto LAB_41008e34;
                local_4c = (code **)param_1[0x8b];
                _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
                ppcVar17 = (code **)param_1[0x8a];
              }
              else {
LAB_41008e34:
                if (pcVar3 == (code *)0x11 || pcVar3 == (code *)0x16) {
                  pcVar8 = (code *)0x1;
                }
                else {
LAB_41008e44:
                  pcVar8 = pcVar3 + -0x12;
                  bVar25 = (code *)0xc < pcVar3;
                  bVar23 = pcVar3 == (code *)0xd;
                  if (!bVar23) {
                    bVar25 = pcVar8 != (code *)0x0;
                  }
                  bVar24 = pcVar8 == (code *)0x1;
                  if (!bVar25 || (bVar23 || bVar24)) {
                    pcVar8 = (code *)0x1;
                  }
                  if (bVar25 && (!bVar23 && !bVar24)) {
                    pcVar8 = (code *)0x0;
                  }
                }
                if (pcVar3 == (code *)0x14) {
                  pcVar8 = (code *)((uint)pcVar8 | 2);
                }
                else if (pcVar3 == (code *)0x15) {
                  pcVar8 = (code *)((uint)pcVar8 | 4);
                }
                param_1[0x88] = (code *)param_3;
                param_1[0x89] = pcVar8;
                pcVar15 = param_1[0x5d] + (uVar2 & 0x7fff) * 0x10;
                if ((pcVar15 != (code *)0x0) && (*(int *)(pcVar15 + 4) == 0)) {
                  pcVar15 = (code *)0x0;
                }
                pcVar6 = local_58[uVar14 * 4];
                piVar22[1] = (int)pcVar8;
                iVar9 = local_6c;
                *piVar22 = (int)pcVar15;
                piVar22[2] = 1;
                uVar7 = local_68;
                piVar22[3] = 0;
                ppcVar17 = (code **)FUN_410075f0(pcVar6 + iVar9,param_1,&local_4c,uVar7);
                param_1[0x8a] = (code *)ppcVar17;
                param_1[0x8b] = (code *)local_4c;
              }
              if (local_4c != (code **)0x0) {
                cVar1 = *(code *)(local_4c + 3);
                goto LAB_41008f64;
              }
              if ((code *)0x16 < pcVar3) goto LAB_41008f42;
              switch(pcVar3) {
              case (code *)0x1:
                pcVar8 = (code *)0x0;
                goto switchD_41008f9a_caseD_1;
              case (code *)0x2:
                pcVar8 = (code *)0x0;
                goto switchD_41008f9a_caseD_2;
              default:
                goto switchD_41008ec2_caseD_3;
              case (code *)0xd:
switchD_41008ec2_caseD_d:
                *(undefined **)(pcVar18 + 4) = &DAT_41010271;
                break;
              case (code *)0x11:
                goto switchD_41008ec2_caseD_11;
              case (code *)0x12:
              case (code *)0x13:
              case (code *)0x14:
                break;
              case (code *)0x15:
              case (code *)0x16:
                pcVar8 = (code *)0x0;
                goto switchD_41008f9a_caseD_15;
              }
            }
          }
          goto switchD_41008ec2_caseD_12;
        }
      }
    }
    else {
      if (ppcVar11 <= ppcVar17) goto LAB_410088f0;
      param_3 = (code **)&LAB_4101026c_1;
      local_54 = (code **)(FUN_4101027c + 1);
      pcVar3 = (code *)&_rtld_global_ro;
      do {
        while( true ) {
          ppcVar19 = (code **)((int)ppcVar4 + (int)*ppcVar17);
          uVar14 = (uint)ppcVar17[1] & 0xff;
          if (uVar14 != 0x16) break;
          if (param_1[0x86] == (code *)0x0) {
            *ppcVar19 = (code *)((int)ppcVar4 + (int)*ppcVar19);
          }
          else {
            *ppcVar19 = param_1[0x86];
          }
LAB_4100882e:
          ppcVar17 = ppcVar17 + 2;
          if (ppcVar11 <= ppcVar17) goto LAB_410088ec;
        }
        if (uVar14 != 0xd) {
          FUN_410086b0(param_1,uVar14,1);
          goto LAB_41009b68;
        }
        uVar14 = (uint)ppcVar17[1] >> 8;
        iVar9 = uVar14 * 0x10;
        iVar20 = *(int *)(param_1[0xe] + 4);
        local_4c = (code **)(iVar9 + iVar20);
        pcVar8 = (code *)0x0;
        if (param_1[0x3a] != (code *)0x0) {
          pcVar8 = param_1[0x5d] +
                   (*(ushort *)(*(int *)(param_1[0x3a] + 4) + uVar14 * 2) & 0x7fff) * 0x10;
        }
        cVar1 = *(code *)(local_4c + 3);
        if (((byte)cVar1 >> 4 == 0) || (((byte)*(code *)((int)local_4c + 0xd) & 3) - 1 < 2)) {
          ppcVar5 = param_1;
LAB_410090d8:
          if (*(short *)((int)local_4c + 0xe) == -0xf) {
            pcVar8 = (code *)0x0;
          }
          else {
            pcVar8 = *ppcVar5;
          }
          if ((((byte)cVar1 & 0xf) == 10) && (*(short *)((int)local_4c + 0xe) != 0 && local_84 == 0)
             ) {
            local_58 = ppcVar5;
            (*(local_4c[1] + (int)pcVar8))(DAT_41028940);
            ppcVar5 = local_58;
            if (local_4c == (code **)0x0) goto LAB_410088de;
          }
          else {
          }
          bVar25 = (uint)ppcVar17[1] >> 8 != 0;
          ppcVar10 = (code **)0x0;
          if (bVar25) {
            ppcVar10 = (code **)local_4c[1];
          }
          pcVar8 = ppcVar5[0x91];
          if (!bVar25) {
            ppcVar10 = (code **)*ppcVar19;
          }
          if (pcVar8 == (code *)0xffffffff) {
LAB_41009de8:
            pcVar8 = (code *)FUN_4100fffc(ppcVar5);
            *ppcVar19 = pcVar8;
            ppcVar19[1] = (code *)local_54;
          }
          else {
            if (pcVar8 == (code *)0x0) {
              local_5c = ppcVar10;
              local_58 = ppcVar5;
              iVar9 = FUN_41008574(ppcVar5);
              ppcVar5 = local_58;
              if (iVar9 != 0) goto LAB_41009de8;
              pcVar8 = local_58[0x91];
              ppcVar10 = local_5c;
            }
            *ppcVar19 = (code *)((int)ppcVar10 + (int)pcVar8);
            ppcVar19[1] = (code *)&LAB_4101026c_1;
          }
          goto LAB_4100882e;
        }
        if ((local_4c == (code **)param_1[0x88]) && (param_1[0x89] == (code *)0x1)) {
          local_4c = (code **)param_1[0x8b];
          _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
          ppcVar5 = (code **)param_1[0x8a];
        }
        else {
          param_1[0x88] = (code *)local_4c;
          param_1[0x89] = (code *)0x1;
          if ((pcVar8 != (code *)0x0) && (*(int *)(pcVar8 + 4) == 0)) {
            pcVar8 = (code *)0x0;
          }
          iVar20 = *(int *)(iVar9 + iVar20);
          *piVar22 = (int)pcVar8;
          iVar9 = local_6c;
          piVar22[2] = 1;
          piVar22[3] = 0;
          piVar22[1] = 1;
          ppcVar5 = (code **)FUN_410075f0(iVar20 + iVar9,param_1,&local_4c,local_68);
          param_1[0x8a] = (code *)ppcVar5;
          param_1[0x8b] = (code *)local_4c;
        }
        if (local_4c != (code **)0x0) {
          cVar1 = *(code *)(local_4c + 3);
          goto LAB_410090d8;
        }
LAB_410088de:
        ppcVar17 = ppcVar17 + 2;
        ppcVar19[1] = (code *)&DAT_41010271;
      } while (ppcVar17 < ppcVar11);
    }
LAB_410088ec:
    ppcVar4 = (code **)*param_1;
LAB_410088f0:
    if (local_7c == local_78) {
      pcVar8 = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pcVar3 = param_1[0xf];
      *local_80 = (code *)0x0;
      local_80[1] = pcVar8;
      local_80[2] = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_80[3] = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_80[4] = (code *)0x0;
      local_80[5] = pcVar8;
      local_80[6] = (code *)0x0;
      local_80[7] = pcVar8;
      if (pcVar3 == (code *)0x0) {
        pcVar8 = (code *)0x0;
        ppcVar17 = (code **)0x0;
        pcVar3 = (code *)0x0;
        ppcVar19 = (code **)0x0;
      }
      else {
        ppcVar17 = *(code ***)(pcVar3 + 4);
        ppcVar19 = *(code ***)(param_1[0x10] + 4);
        pcVar8 = (code *)0x0;
        if (param_1[0x31] != (code *)0x0) {
          pcVar8 = *(code **)(param_1[0x31] + 4);
        }
        pcVar3 = (code *)((int)ppcVar17 + (int)ppcVar19);
      }
      if (param_1[0x1c] != (code *)0x0) {
        if (*(int *)(param_1[0x1c] + 4) == 7) {
          pcVar18 = *(code **)(param_1[0x1f] + 4);
          ppcVar11 = *(code ***)(param_1[10] + 4);
          if (pcVar18 + (int)ppcVar11 == pcVar3) {
            ppcVar19 = (code **)((int)ppcVar19 - (int)ppcVar11);
            pcVar3 = (code *)((int)ppcVar19 + (int)ppcVar17);
          }
          param_3 = local_74;
          if ((local_74 == (code **)0x0) && (pcVar18 == pcVar3)) {
            ppcVar19 = (code **)((int)ppcVar19 + (int)ppcVar11);
          }
          else {
            local_38 = pcVar18;
            ppcStack_34 = ppcVar11;
          }
        }
      }
      local_74 = local_80;
      local_80 = (code **)(_rtld_global + 0x518);
      local_7c = (code **)&_rtld_global_ro;
      local_90 = "%s: Symbol `%s\' has different size in shared object, consider re-linking\n";
      local_8c = (code **)&_dl_argv;
      local_58 = ppcVar4;
      do {
        ppcVar11 = ppcVar17 + (int)pcVar8 * 3;
        local_5c = (code **)((int)ppcVar19 + (int)ppcVar17);
        local_54 = *(code ***)(param_1[0xe] + 4);
        if ((param_1 == local_80) ||
           (((local_58 == (code **)0x0 && (param_1[0x48] != (code *)0x0)) || (ppcVar11 <= ppcVar17))
           )) {
          pcVar8 = param_1[0x3a];
          if (pcVar8 == (code *)0x0) goto LAB_41009140;
LAB_41008998:
          local_64 = *(undefined4 **)(pcVar8 + 4);
          if (ppcVar11 < local_5c) {
            do {
              uVar14 = (uint)ppcVar11[1] >> 8;
              pcVar18 = (code *)((uint)ppcVar11[1] & 0xff);
              ppcVar4 = (code **)(uVar14 * 0x10);
              pcVar3 = (code *)((int)local_58 + (int)*ppcVar11);
              uVar2 = *(ushort *)((int)local_64 + uVar14 * 2);
              ppcVar19 = local_54 + uVar14 * 4;
              local_4c = ppcVar19;
              if (pcVar18 == (code *)0x17) {
                *(code **)((int)local_58 + (int)*ppcVar11) = *param_1 + (int)ppcVar11[2];
              }
              else if (pcVar18 != (code *)0x0) {
                cVar1 = *(code *)(ppcVar19 + 3);
                if (((byte)cVar1 >> 4 == 0) || (((byte)*(code *)((int)ppcVar19 + 0xd) & 3) - 1 < 2))
                {
                  ppcVar17 = param_1;
LAB_41008bd2:
                  if (*(short *)((int)local_4c + 0xe) == -0xf) {
                    pcVar8 = (code *)0x0;
                  }
                  else {
                    pcVar8 = *ppcVar17;
                  }
                  param_3 = (code **)(pcVar8 + (int)local_4c[1]);
                  if ((((byte)cVar1 & 0xf) == 10) &&
                     (local_84 == 0 && *(short *)((int)local_4c + 0xe) != 0)) {
                    local_60 = ppcVar17;
                    param_3 = (code **)(*(code *)param_3)(DAT_41028940);
                    if ((code *)0x16 < pcVar18) goto LAB_41008bb2;
                    ppcVar17 = local_60;
                    switch(pcVar18) {
                    case (code *)0x1:
                      goto switchD_41008c06_caseD_1;
                    case (code *)0x2:
                    case (code *)0x15:
                    case (code *)0x16:
                      goto switchD_41008c06_caseD_2;
                    default:
switchD_41008a8a_caseD_3:
                      FUN_410086b0(param_1,pcVar18,0);
switchD_41008ec2_caseD_3:
                      FUN_410086b0(param_1,pcVar3,0);
                      pcVar8 = extraout_r3;
LAB_41009dd6:
                      if (param_1[0x89] != pcVar8) goto LAB_410097b4;
LAB_41009be2:
                      local_4c = (code **)param_1[0x8b];
                      _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
                      ppcVar11 = (code **)param_1[0x8a];
LAB_4100981e:
                      if (local_4c != (code **)0x0) {
                        cVar1 = *(code *)(local_4c + 3);
                        goto LAB_41009908;
                      }
                      if ((code *)0x16 < pcVar18) goto LAB_410098e6;
                      switch(pcVar18) {
                      case (code *)0x1:
                        ppcVar17 = (code **)0x0;
switchD_4100993e_caseD_1:
                        FUN_41008480(param_1 + 1,ppcVar17,pcVar3,((*(int *)pcVar3 << 8) >> 8) << 2);
switchD_41009834_caseD_12:
                        do {
                          while( true ) {
                            ppcVar19 = ppcVar19 + 2;
                            if (local_5c <= ppcVar19) goto LAB_410088ec;
LAB_41009768:
                            pcVar8 = *ppcVar19;
                            uVar14 = (uint)ppcVar19[1] >> 8;
                            pcVar18 = (code *)((uint)ppcVar19[1] & 0xff);
                            ppcVar4 = (code **)(uVar14 * 0x10);
                            pcVar3 = (code *)((int)local_60 + (int)pcVar8);
                            param_3 = local_58 + uVar14 * 4;
                            local_4c = param_3;
                            if (pcVar18 != (code *)0x17) break;
                            *(code **)((int)local_60 + (int)pcVar8) =
                                 *param_1 + *(int *)((int)local_60 + (int)pcVar8);
                          }
                        } while (pcVar18 == (code *)0x0);
                        cVar1 = *(code *)(param_3 + 3);
                        if (((byte)cVar1 >> 4 != 0) &&
                           (1 < ((byte)*(code *)((int)param_3 + 0xd) & 3) - 1)) {
                          if (param_3 != (code **)param_1[0x88]) goto LAB_410097b4;
                          if (pcVar18 + -0xd < (code *)0xa) {
                            pcVar8 = (code *)(0x271U >> ((uint)(pcVar18 + -0xd) & 0xff) & 1);
                          }
                          else {
                            pcVar8 = (code *)0x0;
                          }
                          if (pcVar18 == (code *)0x14) {
                            if (pcVar8 == (code *)0x0) {
                              pcVar8 = (code *)0x2;
                            }
                            else {
                              pcVar8 = (code *)0x3;
                            }
                            if (pcVar8 == param_1[0x89]) goto LAB_41009be2;
                            goto LAB_410097c4;
                          }
                          if (pcVar18 != (code *)0x15) goto LAB_41009dd6;
                          if (pcVar8 == (code *)0x0) {
                            pcVar8 = (code *)0x4;
                          }
                          else {
                            pcVar8 = (code *)0x5;
                          }
                          if (pcVar8 != param_1[0x89]) goto LAB_410097c4;
                          goto LAB_41009be2;
                        }
                        ppcVar11 = param_1;
LAB_41009908:
                        if (*(short *)((int)local_4c + 0xe) == -0xf) {
                          pcVar8 = (code *)0x0;
                        }
                        else {
                          pcVar8 = *ppcVar11;
                        }
                        ppcVar17 = (code **)(pcVar8 + (int)local_4c[1]);
                        if ((((byte)cVar1 & 0xf) == 10) &&
                           (*(short *)((int)local_4c + 0xe) != 0 && local_84 == 0)) {
                          local_54 = ppcVar11;
                          ppcVar17 = (code **)(*(code *)ppcVar17)(DAT_41028940);
                          if (pcVar18 < (code *)0x17) {
                            ppcVar11 = local_54;
                            switch(pcVar18) {
                            case (code *)0x1:
                              goto switchD_4100993e_caseD_1;
                            case (code *)0x2:
switchD_4100993e_caseD_2:
                              if (param_1 == local_94) {
                                if (*(short *)((int)param_3 + 0xe) == -0xf) {
                                  iVar9 = 0;
                                }
                                else {
                                  iVar9 = *(int *)(local_9c + 0x518);
                                }
                                ppcVar17 = (code **)((int)ppcVar17 + (-iVar9 - (int)param_3[1]));
                              }
                              *(code **)pcVar3 = (code *)((int)ppcVar17 + *(int *)pcVar3);
                              goto switchD_41009834_caseD_12;
                            default:
                              goto switchD_41008a8a_caseD_3;
                            case (code *)0xd:
                              if (local_4c != (code **)0x0) goto LAB_41009a08;
switchD_41009834_caseD_d:
                              *(undefined **)(pcVar3 + 4) = &DAT_41010271;
                              goto switchD_41009834_caseD_12;
                            case (code *)0x11:
                              goto switchD_41009834_caseD_11;
                            case (code *)0x12:
                              goto switchD_4100993e_caseD_12;
                            case (code *)0x13:
                              goto switchD_4100993e_caseD_13;
                            case (code *)0x14:
                              goto switchD_4100993e_caseD_14;
                            case (code *)0x15:
                            case (code *)0x16:
                              goto switchD_4100993e_caseD_15;
                            }
                          }
                        }
                        else if (pcVar18 < (code *)0x17) {
                          switch(pcVar18) {
                          case (code *)0x1:
                            goto switchD_4100993e_caseD_1;
                          case (code *)0x2:
                            goto switchD_4100993e_caseD_2;
                          default:
                            goto switchD_41008a8a_caseD_3;
                          case (code *)0xd:
LAB_41009a08:
                            pcVar8 = ppcVar11[0x91];
                            if ((uint)ppcVar19[1] >> 8 == 0) {
                              pcVar18 = *(code **)pcVar3;
                            }
                            else {
                              pcVar18 = local_4c[1];
                            }
                            if (pcVar8 == (code *)0xffffffff) {
LAB_41009e78:
                              uVar7 = FUN_4100fffc(ppcVar11,pcVar18);
                              *(undefined4 *)pcVar3 = uVar7;
                              *(undefined4 *)(pcVar3 + 4) = 0x4101027d;
                            }
                            else {
                              if (pcVar8 == (code *)0x0) {
                                local_54 = ppcVar11;
                                iVar9 = FUN_41008574(ppcVar11);
                                ppcVar11 = local_54;
                                if (iVar9 != 0) goto LAB_41009e78;
                                pcVar8 = local_54[0x91];
                              }
                              *(code **)pcVar3 = pcVar8 + (int)pcVar18;
                              *(undefined1 **)(pcVar3 + 4) = &LAB_4101026c_1;
                            }
                            break;
                          case (code *)0x11:
switchD_41009834_caseD_11:
                            if (ppcVar11 != (code **)0x0) {
                              *(code **)pcVar3 = ppcVar11[0x92];
                            }
                            break;
                          case (code *)0x12:
switchD_4100993e_caseD_12:
                            if (local_4c != (code **)0x0) {
                              *(code **)pcVar3 = local_4c[1] + *(int *)pcVar3;
                            }
                            break;
                          case (code *)0x13:
switchD_4100993e_caseD_13:
                            if (local_4c != (code **)0x0) {
                              pcVar8 = ppcVar11[0x91];
                              if (pcVar8 + 1 < (code *)0x2) {
                                local_54 = ppcVar11;
                                FUN_4100860c(ppcVar11);
                                pcVar8 = local_54[0x91];
                              }
                              *(code **)pcVar3 = pcVar8 + *(int *)pcVar3 + (int)local_4c[1];
                            }
                            break;
                          case (code *)0x14:
switchD_4100993e_caseD_14:
                            if (local_4c != (code **)0x0) {
                              pcVar18 = local_4c[2];
                              pcVar8 = param_3[2];
                              if ((pcVar8 < pcVar18) || (_DAT_41028924 != 0 && pcVar18 < pcVar8)) {
LAB_41009b68:
                                pcVar16 = (char *)*_dl_argv;
                                if (pcVar16 == (char *)0x0) {
                                  pcVar16 = "<program name unknown>";
                                }
                                FUN_4100bef4(2,
                                             "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
                                             ,pcVar16,*(int *)((int)local_58 + (int)ppcVar4) +
                                                      *(int *)(param_1[0xd] + 4));
                                pcVar8 = param_3[2];
                                pcVar18 = local_4c[2];
                              }
                              if (pcVar18 <= pcVar8) {
                                pcVar8 = pcVar18;
                              }
                              FUN_41013380(pcVar3,ppcVar17,pcVar8);
                            }
                            break;
                          case (code *)0x15:
                          case (code *)0x16:
switchD_4100993e_caseD_15:
                            *(code ***)pcVar3 = ppcVar17;
                          }
                          goto switchD_41009834_caseD_12;
                        }
LAB_410098e6:
                        if (pcVar18 != (code *)0xa0) break;
                        uVar7 = (*(*param_1 + *(int *)pcVar3))(local_64[0x10]);
                        *(undefined4 *)pcVar3 = uVar7;
                        goto switchD_41009834_caseD_12;
                      case (code *)0x2:
                        ppcVar17 = (code **)0x0;
                        goto switchD_4100993e_caseD_2;
                      case (code *)0xd:
                        goto switchD_41009834_caseD_d;
                      case (code *)0x11:
                        goto switchD_41009834_caseD_11;
                      case (code *)0x12:
                      case (code *)0x13:
                      case (code *)0x14:
                        goto switchD_41009834_caseD_12;
                      case (code *)0x15:
                      case (code *)0x16:
                        ppcVar17 = (code **)0x0;
                        goto switchD_4100993e_caseD_15;
                      }
                      goto switchD_41008a8a_caseD_3;
                    case (code *)0x11:
                      goto switchD_41008a8a_caseD_11;
                    case (code *)0x12:
                      goto switchD_41008c06_caseD_12;
                    case (code *)0x13:
                      if (local_4c != (code **)0x0) goto switchD_41008c06_caseD_13;
                      break;
                    case (code *)0x14:
                      goto switchD_41008c06_caseD_14;
                    }
                  }
                  else if (pcVar18 < (code *)0x17) {
                    switch(pcVar18) {
                    case (code *)0x1:
switchD_41008c06_caseD_1:
                      FUN_41008480(param_1 + 1,param_3,pcVar3,ppcVar11[2]);
                      break;
                    case (code *)0x2:
                    case (code *)0x15:
                    case (code *)0x16:
switchD_41008c06_caseD_2:
                      *(code **)pcVar3 = (code *)((int)param_3 + (int)ppcVar11[2]);
                      break;
                    default:
                      goto switchD_41008a8a_caseD_3;
                    case (code *)0x11:
switchD_41008a8a_caseD_11:
                      if (ppcVar17 != (code **)0x0) {
                        *(code **)pcVar3 = ppcVar17[0x92];
                      }
                      break;
                    case (code *)0x12:
switchD_41008c06_caseD_12:
                      pcVar8 = (code *)0x0;
                      if (local_4c != (code **)0x0) {
                        pcVar8 = local_4c[1];
                      }
                      goto LAB_41008b58;
                    case (code *)0x13:
switchD_41008c06_caseD_13:
                      pcVar8 = ppcVar17[0x91];
                      if (pcVar8 + 1 < (code *)0x2) {
                        local_60 = ppcVar17;
                        FUN_4100860c(ppcVar17);
                        pcVar8 = local_60[0x91];
                      }
                      *(code **)pcVar3 = local_4c[1] + (int)ppcVar11[2] + (int)pcVar8;
                      break;
                    case (code *)0x14:
switchD_41008c06_caseD_14:
                      if (local_4c != (code **)0x0) {
                        pcVar8 = local_4c[2];
                        pcVar18 = ppcVar19[2];
                        if ((pcVar18 < pcVar8) || (_DAT_41028924 != 0 && pcVar8 < pcVar18)) {
                          pcVar16 = *(char **)*local_8c;
                          if (pcVar16 == (char *)0x0) {
                            pcVar16 = "<program name unknown>";
                          }
                          FUN_4100bef4(2,local_90,pcVar16,
                                       local_54[uVar14 * 4] + *(int *)(param_1[0xd] + 4));
                          pcVar18 = ppcVar19[2];
                          pcVar8 = local_4c[2];
                        }
                        if (pcVar18 <= pcVar8) {
                          pcVar8 = pcVar18;
                        }
                        FUN_41013380(pcVar3,param_3,pcVar8);
                      }
                    }
                  }
                  else {
LAB_41008bb2:
                    if (pcVar18 != (code *)0xa0) goto switchD_41008a8a_caseD_3;
                    uVar7 = (*(*param_1 + (int)ppcVar11[2]))(local_7c[0x10]);
                    *(undefined4 *)pcVar3 = uVar7;
                  }
                }
                else {
                  if (ppcVar19 == (code **)param_1[0x88]) {
                    if (pcVar18 + -0xd < (code *)0xa) {
                      pcVar8 = (code *)(0x271U >> ((uint)(pcVar18 + -0xd) & 0xff) & 1);
                    }
                    else {
                      pcVar8 = (code *)0x0;
                    }
                    if (pcVar18 == (code *)0x14) {
                      if (pcVar8 == (code *)0x0) {
                        pcVar8 = (code *)0x2;
                      }
                      else {
                        pcVar8 = (code *)0x3;
                      }
                      if (param_1[0x89] != pcVar8) goto LAB_41008a0a;
                    }
                    else if (pcVar18 == (code *)0x15) {
                      if (pcVar8 == (code *)0x0) {
                        pcVar8 = (code *)0x4;
                      }
                      else {
                        pcVar8 = (code *)0x5;
                      }
                      if (pcVar8 != param_1[0x89]) goto LAB_41008a0a;
                    }
                    else if (param_1[0x89] != pcVar8) goto LAB_410089fa;
                    local_4c = (code **)param_1[0x8b];
                    _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
                    ppcVar17 = (code **)param_1[0x8a];
                  }
                  else {
LAB_410089fa:
                    if (pcVar18 == (code *)0x11 || pcVar18 == (code *)0x16) {
                      pcVar8 = (code *)0x1;
                    }
                    else {
LAB_41008a0a:
                      pcVar8 = pcVar18 + -0x12;
                      bVar25 = (code *)0xc < pcVar18;
                      bVar23 = pcVar18 == (code *)0xd;
                      if (!bVar23) {
                        bVar25 = pcVar8 != (code *)0x0;
                      }
                      bVar24 = pcVar8 == (code *)0x1;
                      if (!bVar25 || (bVar23 || bVar24)) {
                        pcVar8 = (code *)0x1;
                      }
                      if (bVar25 && (!bVar23 && !bVar24)) {
                        pcVar8 = (code *)0x0;
                      }
                    }
                    if (pcVar18 == (code *)0x14) {
                      pcVar8 = (code *)((uint)pcVar8 | 2);
                    }
                    else if (pcVar18 == (code *)0x15) {
                      pcVar8 = (code *)((uint)pcVar8 | 4);
                    }
                    param_1[0x88] = (code *)ppcVar19;
                    param_1[0x89] = pcVar8;
                    pcVar15 = param_1[0x5d] + (uVar2 & 0x7fff) * 0x10;
                    if ((pcVar15 != (code *)0x0) && (*(int *)(pcVar15 + 4) == 0)) {
                      pcVar15 = (code *)0x0;
                    }
                    param_3 = (code **)0x0;
                    pcVar6 = local_54[uVar14 * 4];
                    piVar22[1] = (int)pcVar8;
                    iVar9 = local_6c;
                    *piVar22 = (int)pcVar15;
                    piVar22[2] = 1;
                    uVar7 = local_68;
                    piVar22[3] = 0;
                    ppcVar17 = (code **)FUN_410075f0(pcVar6 + iVar9,param_1,&local_4c,uVar7);
                    param_1[0x8a] = (code *)ppcVar17;
                    param_1[0x8b] = (code *)local_4c;
                  }
                  if (local_4c != (code **)0x0) {
                    cVar1 = *(code *)(local_4c + 3);
                    goto LAB_41008bd2;
                  }
                  if ((code *)0x16 < pcVar18) goto LAB_41008bb2;
                  switch(pcVar18) {
                  case (code *)0x1:
                    param_3 = (code **)0x0;
                    goto switchD_41008c06_caseD_1;
                  case (code *)0x2:
                  case (code *)0x15:
                  case (code *)0x16:
                    param_3 = (code **)0x0;
                    goto switchD_41008c06_caseD_2;
                  default:
                    goto switchD_41008a8a_caseD_3;
                  case (code *)0x11:
                    goto switchD_41008a8a_caseD_11;
                  case (code *)0x12:
                    pcVar8 = (code *)0x0;
LAB_41008b58:
                    *(code **)pcVar3 = pcVar8 + (int)ppcVar11[2];
                    break;
                  case (code *)0x13:
                  case (code *)0x14:
                    break;
                  }
                }
              }
              ppcVar11 = ppcVar11 + 3;
            } while (ppcVar11 < local_5c);
          }
        }
        else {
          do {
            ppcVar4 = ppcVar17 + 3;
            *(code **)((int)local_58 + (int)*ppcVar17) = (code *)((int)local_58 + (int)ppcVar17[2]);
            ppcVar17 = ppcVar4;
          } while (ppcVar4 < ppcVar11);
          pcVar8 = param_1[0x3a];
          if (pcVar8 != (code *)0x0) goto LAB_41008998;
LAB_41009140:
          if (ppcVar11 < local_5c) {
            local_64 = &_rtld_global_ro;
            local_94 = (code **)&_dl_argv;
            local_98 = "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
            ;
            do {
              uVar14 = (uint)ppcVar11[1] >> 8;
              pcVar18 = (code *)((uint)ppcVar11[1] & 0xff);
              ppcVar4 = (code **)(uVar14 * 0x10);
              pcVar3 = (code *)((int)local_58 + (int)*ppcVar11);
              param_3 = local_54 + uVar14 * 4;
              local_4c = param_3;
              if (pcVar18 == (code *)0x17) {
                *(code **)((int)local_58 + (int)*ppcVar11) = *param_1 + (int)ppcVar11[2];
              }
              else if (pcVar18 != (code *)0x0) {
                cVar1 = *(code *)(param_3 + 3);
                if (((byte)cVar1 >> 4 == 0) || (((byte)*(code *)((int)param_3 + 0xd) & 3) - 1 < 2))
                {
                  ppcVar17 = param_1;
LAB_41009434:
                  if (*(short *)((int)local_4c + 0xe) == -0xf) {
                    pcVar8 = (code *)0x0;
                  }
                  else {
                    pcVar8 = *ppcVar17;
                  }
                  ppcVar19 = (code **)(pcVar8 + (int)local_4c[1]);
                  if ((((byte)cVar1 & 0xf) == 10) &&
                     (local_84 == 0 && *(short *)((int)local_4c + 0xe) != 0)) {
                    local_60 = ppcVar17;
                    ppcVar19 = (code **)(*(code *)ppcVar19)(DAT_41028940);
                    if ((code *)0x16 < pcVar18) goto LAB_41009414;
                    ppcVar17 = local_60;
                    switch(pcVar18) {
                    case (code *)0x1:
switchD_4100946a_caseD_1:
                      FUN_41008480(param_1 + 1,ppcVar19,pcVar3,ppcVar11[2]);
                      break;
                    case (code *)0x2:
                    case (code *)0x15:
                    case (code *)0x16:
                      goto switchD_4100946a_caseD_2;
                    default:
                      goto switchD_41008a8a_caseD_3;
                    case (code *)0x11:
                      goto switchD_4100922a_caseD_11;
                    case (code *)0x12:
                      if (local_4c == (code **)0x0) {
                        pcVar8 = (code *)0x0;
                        goto LAB_410093d2;
                      }
                      goto LAB_41009516;
                    case (code *)0x13:
                      goto switchD_4100946a_caseD_13;
                    case (code *)0x14:
                      goto switchD_4100946a_caseD_14;
                    }
                  }
                  else if (pcVar18 < (code *)0x17) {
                    switch(pcVar18) {
                    case (code *)0x1:
                      goto switchD_4100946a_caseD_1;
                    case (code *)0x2:
                    case (code *)0x15:
                    case (code *)0x16:
switchD_4100946a_caseD_2:
                      ppcVar19 = (code **)((int)ppcVar19 + (int)ppcVar11[2]);
                      *(code ***)pcVar3 = ppcVar19;
                      break;
                    default:
                      goto switchD_41008a8a_caseD_3;
                    case (code *)0x11:
switchD_4100922a_caseD_11:
                      if (ppcVar17 != (code **)0x0) {
                        *(code **)pcVar3 = ppcVar17[0x92];
                      }
                      break;
                    case (code *)0x12:
LAB_41009516:
                      pcVar8 = local_4c[1];
                      goto LAB_410093d2;
                    case (code *)0x13:
switchD_4100946a_caseD_13:
                      if (local_4c != (code **)0x0) {
                        pcVar8 = ppcVar17[0x91];
                        if (pcVar8 + 1 < (code *)0x2) {
                          local_60 = ppcVar17;
                          FUN_4100860c(ppcVar17);
                          pcVar8 = local_60[0x91];
                        }
                        *(code **)pcVar3 = pcVar8 + (int)ppcVar11[2] + (int)local_4c[1];
                      }
                      break;
                    case (code *)0x14:
switchD_4100946a_caseD_14:
                      if (local_4c != (code **)0x0) {
                        pcVar8 = local_4c[2];
                        pcVar18 = param_3[2];
                        if ((pcVar18 < pcVar8) || (_DAT_41028924 != 0 && pcVar8 < pcVar18)) {
                          pcVar16 = *(char **)*local_94;
                          if (pcVar16 == (char *)0x0) {
                            pcVar16 = "<program name unknown>";
                          }
                          FUN_4100bef4(2,local_98,pcVar16,
                                       local_54[uVar14 * 4] + *(int *)(param_1[0xd] + 4));
                          pcVar8 = local_4c[2];
                          if (param_3[2] <= local_4c[2]) {
                            pcVar8 = param_3[2];
                          }
                          FUN_41013380(pcVar3,ppcVar19,pcVar8);
                        }
                        else {
                          if (pcVar18 <= pcVar8) {
                            pcVar8 = pcVar18;
                          }
                          FUN_41013380(pcVar3,ppcVar19,pcVar8);
                        }
                      }
                    }
                  }
                  else {
LAB_41009414:
                    if (pcVar18 != (code *)0xa0) goto switchD_41008a8a_caseD_3;
                    uVar7 = (*(*param_1 + (int)ppcVar11[2]))(local_64[0x10]);
                    *(undefined4 *)pcVar3 = uVar7;
                  }
                }
                else {
                  if (param_3 == (code **)param_1[0x88]) {
                    if (pcVar18 + -0xd < (code *)0xa) {
                      pcVar8 = (code *)(0x271U >> ((uint)(pcVar18 + -0xd) & 0xff) & 1);
                    }
                    else {
                      pcVar8 = (code *)0x0;
                    }
                    if (pcVar18 == (code *)0x14) {
                      if (pcVar8 == (code *)0x0) {
                        pcVar8 = (code *)0x2;
                      }
                      else {
                        pcVar8 = (code *)0x3;
                      }
                      if (pcVar8 != param_1[0x89]) goto LAB_410091b8;
                    }
                    else if (pcVar18 == (code *)0x15) {
                      if (pcVar8 == (code *)0x0) {
                        pcVar8 = (code *)0x4;
                      }
                      else {
                        pcVar8 = (code *)0x5;
                      }
                      if (pcVar8 != param_1[0x89]) goto LAB_410091b8;
                    }
                    else if (pcVar8 != param_1[0x89]) goto LAB_410091a8;
                    local_4c = (code **)param_1[0x8b];
                    _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
                    ppcVar17 = (code **)param_1[0x8a];
                  }
                  else {
LAB_410091a8:
                    if (pcVar18 == (code *)0x11 || pcVar18 == (code *)0x16) {
                      pcVar8 = (code *)0x1;
                    }
                    else {
LAB_410091b8:
                      pcVar8 = pcVar18 + -0x12;
                      bVar25 = (code *)0xc < pcVar18;
                      bVar23 = pcVar18 == (code *)0xd;
                      if (!bVar23) {
                        bVar25 = pcVar8 != (code *)0x0;
                      }
                      bVar24 = pcVar8 == (code *)0x1;
                      if (!bVar25 || (bVar23 || bVar24)) {
                        pcVar8 = (code *)0x1;
                      }
                      if (bVar25 && (!bVar23 && !bVar24)) {
                        pcVar8 = (code *)0x0;
                      }
                    }
                    if (pcVar18 == (code *)0x14) {
                      pcVar8 = (code *)((uint)pcVar8 | 2);
                    }
                    else if (pcVar18 == (code *)0x15) {
                      pcVar8 = (code *)((uint)pcVar8 | 4);
                    }
                    ppcVar19 = (code **)0x1;
                    pcVar15 = local_54[uVar14 * 4];
                    param_1[0x89] = pcVar8;
                    param_1[0x88] = (code *)param_3;
                    pcVar15 = pcVar15 + local_6c;
                    piVar22[1] = (int)pcVar8;
                    piVar22[3] = 0;
                    *piVar22 = 0;
                    uVar7 = local_68;
                    piVar22[2] = 1;
                    ppcVar17 = (code **)FUN_410075f0(pcVar15,param_1,&local_4c,uVar7);
                    param_1[0x8a] = (code *)ppcVar17;
                    param_1[0x8b] = (code *)local_4c;
                  }
                  if (local_4c != (code **)0x0) {
                    cVar1 = *(code *)(local_4c + 3);
                    goto LAB_41009434;
                  }
                  if ((code *)0x16 < pcVar18) goto LAB_41009414;
                  switch(pcVar18) {
                  case (code *)0x1:
                    ppcVar19 = (code **)0x0;
                    goto switchD_4100946a_caseD_1;
                  case (code *)0x2:
                  case (code *)0x15:
                  case (code *)0x16:
                    ppcVar19 = (code **)0x0;
                    goto switchD_4100946a_caseD_2;
                  default:
                    goto switchD_41008a8a_caseD_3;
                  case (code *)0x11:
                    goto switchD_4100922a_caseD_11;
                  case (code *)0x12:
                    pcVar8 = (code *)0x0;
LAB_410093d2:
                    *(code **)pcVar3 = pcVar8 + (int)ppcVar11[2];
                    break;
                  case (code *)0x13:
                  case (code *)0x14:
                    break;
                  }
                }
              }
              ppcVar11 = ppcVar11 + 3;
            } while (ppcVar11 < local_5c);
          }
        }
        if (local_74 == local_78) {
          if ((local_70 != 0) && (param_1[10] != (code *)0x0)) {
            if (*(int *)(param_1[0x1c] + 4) == 7) {
              uVar7 = 0xc;
            }
            else {
              uVar7 = 8;
            }
            __size = FUN_41013978(*(undefined4 *)(param_1[10] + 4),uVar7);
            pcVar8 = calloc(0x18,__size);
            param_1[0x69] = pcVar8;
            if (pcVar8 == (code *)0x0) {
              pcVar16 = (char *)*_dl_argv;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = "<program name unknown>";
              }
              FUN_4100bef4(2,"%s: out of memory to store relocation results for %s\n",pcVar16,
                           param_1[1]);
                    /* WARNING: Subroutine does not return */
              FUN_41012038(0x7f);
            }
          }
          *(byte *)(param_1 + 0x66) = (byte)*(code *)(param_1 + 0x66) | 4;
          pcVar8 = local_88;
          while( true ) {
            if (pcVar8 == (code *)0x0) {
              if (param_1[0x95] == (code *)0x0) {
                return;
              }
              FUN_41008660(param_1);
              return;
            }
            iVar9 = FUN_41011fe0(*(int *)pcVar8,*(int *)(pcVar8 + 4),*(int *)(pcVar8 + 8));
            if (iVar9 < 0) break;
            FUN_41011190(*(int *)pcVar8,*(int *)(pcVar8 + 4) + *(int *)pcVar8,0);
            pcVar8 = *(code **)(pcVar8 + 0xc);
          }
          pcVar16 = "cannot restore segment prot after reloc";
          goto LAB_41009ed6;
        }
        ppcVar17 = (code **)local_74[4];
        ppcVar19 = (code **)local_74[5];
        pcVar8 = local_74[6];
        local_74 = local_74 + 4;
        local_58 = (code **)*param_1;
      } while( true );
    }
    ppcVar17 = (code **)local_7c[4];
    pcVar8 = local_7c[5];
    pcVar18 = local_7c[6];
    pcVar3 = local_7c[7];
    local_7c = local_7c + 4;
  } while( true );
switchD_41008f9a_caseD_1:
  FUN_41008480(param_1 + 1,pcVar8,pcVar18,((*(int *)pcVar18 << 8) >> 8) << 2);
switchD_41008ec2_caseD_12:
  ppcVar19 = ppcVar19 + 2;
  if (local_5c <= ppcVar19) goto LAB_410088ec;
  goto LAB_41008de0;
LAB_410097b4:
  if (pcVar18 == (code *)0x11 || pcVar18 == (code *)0x16) {
    pcVar8 = (code *)0x1;
  }
  else {
LAB_410097c4:
    pcVar8 = pcVar18 + -0x12;
    bVar25 = (code *)0xc < pcVar18;
    bVar23 = pcVar18 == (code *)0xd;
    if (!bVar23) {
      bVar25 = pcVar8 != (code *)0x0;
    }
    bVar24 = pcVar8 == (code *)0x1;
    if (!bVar25 || (bVar23 || bVar24)) {
      pcVar8 = (code *)0x1;
    }
    if (bVar25 && (!bVar23 && !bVar24)) {
      pcVar8 = (code *)0x0;
    }
  }
  if (pcVar18 == (code *)0x14) {
    pcVar8 = (code *)((uint)pcVar8 | 2);
  }
  else if (pcVar18 == (code *)0x15) {
    pcVar8 = (code *)((uint)pcVar8 | 4);
  }
  iVar9 = *(int *)((int)local_58 + (int)ppcVar4);
  param_1[0x89] = pcVar8;
  param_1[0x88] = (code *)param_3;
  iVar9 = iVar9 + local_6c;
  piVar22[1] = (int)pcVar8;
  piVar22[3] = 0;
  *piVar22 = 0;
  uVar7 = local_68;
  piVar22[2] = 1;
  ppcVar11 = (code **)FUN_410075f0(iVar9,param_1,&local_4c,uVar7);
  param_1[0x8a] = (code *)ppcVar11;
  param_1[0x8b] = (code *)local_4c;
  goto LAB_4100981e;
}
