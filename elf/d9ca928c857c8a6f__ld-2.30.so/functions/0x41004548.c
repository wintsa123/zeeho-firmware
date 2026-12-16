// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4100bb1c、FUN_41011bc0、FUN_41011cd4、free、FUN_41004468，使用字符串 "cannot create shared object descriptor"，并访问全局量 LAB_41004a02，按多分支选择处理路径。
// 名称：FUN_41004548
// 地址：0x41004548
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_41004548(undefined4 param_1,int param_2,int param_3,uint *param_4,void *param_5,
                  undefined4 param_6,undefined4 param_7,uint param_8,undefined4 param_9,int param_10
                  )

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  size_t __size;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint auStack_3800d8 [917500];
  uint local_e8;
  int *local_e4;
  int local_e0;
  int local_dc;
  uint local_d8;
  int local_d4;
  uint *local_d0;
  uint local_cc;
  int local_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  uint local_b8;
  uint local_b4;
  undefined4 *local_b0;
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  uint local_a0;
  undefined4 *local_9c;
  uint *local_98;
  uint local_94;
  int local_90;
  int iStack_8c;
  int local_30;
  int iStack_2c;

  puVar21 = auStack_3800d8 + 0xdfff2;
  puVar14 = auStack_3800d8 + 0xdfff2;
  puVar23 = auStack_3800d8 + 0xdfff2;
  local_dc = param_2;
  local_d0 = param_4;
  local_ac = param_3;
  local_a8 = param_1;
  local_a4 = FUN_4100bb1c(0,param_10);
  iVar3 = FUN_41011bc0(3,param_3,&local_90);
  puVar8 = auStack_3800d8 + 0xdfff2;
  if (iVar3 < 0) goto LAB_41004a02;
  local_c0 = local_90;
  iStack_bc = iStack_8c;
  piVar12 = *(int **)(_rtld_global + param_10 * 0x4c);
  local_c8 = local_30;
  iStack_c4 = iStack_2c;
  for (; piVar12 != (int *)0x0; piVar12 = (int *)piVar12[3]) {
    if (((-1 < (int)((uint)*(byte *)((int)piVar12 + 0x199) << 0x1a)) &&
        (piVar12[0x79] == iStack_8c && piVar12[0x78] == local_90)) &&
       (piVar12[0x7b] == iStack_2c && piVar12[0x7a] == local_30)) {
      FUN_41011cd4(local_ac);
      free(param_5);
      FUN_41004468(piVar12[7],local_a8);
      return piVar12;
    }
  }
  if ((param_10 != 0) &&
     (((_rtld_global._1788_4_ == iStack_8c && _rtld_global._1784_4_ == local_90 &&
       (_rtld_global._1796_4_ == iStack_2c && _rtld_global._1792_4_ == local_30)) ||
      (iVar3 = FUN_4100bf14(local_a8,0x41029578), iVar3 != 0)))) {
    auStack_3800d8[0xdfff3] = param_10;
    auStack_3800d8[0xdfff2] = param_8;
    piVar12 = (int *)FUN_41008290(param_5,local_a8,param_7,param_6);
    if (piVar12 != (int *)0x0) {
      piVar12[5] = 0x41029578;
      FUN_41011cd4(local_ac);
      FUN_41008224(piVar12,param_10);
      return piVar12;
    }
    pcVar7 = "cannot create shared object descriptor";
    local_d8 = DAT_41029954;
    piVar12 = (int *)0x0;
    local_a4 = 0;
    goto LAB_410049ec;
  }
  local_d8 = param_8 & 4;
  if (local_d8 != 0) {
    free(param_5);
    FUN_41011cd4(local_ac);
    return (int *)0x0;
  }
  if (_rtld_global_ro << 0x19 < 0) {
    FUN_4100bea0("file=%s [%lu];  generating link map\n",local_a8,param_10);
  }
  if (*(int *)(local_a4 + 0xc) == 0) {
    if (((-1 < (int)(param_8 << 4)) && (DAT_41028ab0 != 0)) &&
       (iVar3 = *(int *)(_rtld_global + param_10 * 0x4c),
       -1 < (int)((uint)*(byte *)(iVar3 + 0x199) << 0x1c))) {
      uVar24 = 0;
      puVar11 = DAT_41028aac;
      do {
        if ((code *)*puVar11 != (code *)0x0) {
          (*(code *)*puVar11)(iVar3 + 0x260 + uVar24 * 8,1);
        }
        uVar24 = uVar24 + 1;
        puVar11 = (undefined4 *)puVar11[8];
      } while (uVar24 < DAT_41028ab0);
    }
    *(undefined4 *)(local_a4 + 0xc) = 1;
    _dl_debug_state();
    local_e0 = 1;
  }
  else {
    if (*(int *)(local_a4 + 0xc) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("r->r_state == RT_ADD","dl-load.c",0x3d7,"_dl_map_object_from_fd");
    }
    local_e0 = 0;
  }
  auStack_3800d8[0xdfff3] = param_10;
  auStack_3800d8[0xdfff2] = param_8;
  piVar12 = (int *)FUN_41008290(param_5,local_a8,param_7,param_6);
  iVar3 = local_ac;
  if (piVar12 == (int *)0x0) {
    pcVar7 = "cannot create shared object descriptor";
    goto LAB_41004dfa;
  }
  uVar24 = local_d0[0xc];
  uVar10 = (uint)(ushort)uVar24;
  uVar5 = local_d0[8];
  uVar22 = *local_d0;
  iVar13 = uVar10 * 0x20;
  piVar12[0x56] = local_d0[7];
  uVar20 = local_d0[5];
  *(ushort *)(piVar12 + 0x57) = (ushort)uVar24;
  local_e8 = (uint)(ushort)uVar20;
  if (uVar22 < uVar5 + iVar13) {
    puVar23 = auStack_3800d8 + uVar10 * -8 + 0xdfff2;
    puVar14 = auStack_3800d8 + uVar10 * -8 + 0xdfff2;
    puVar21 = auStack_3800d8 + uVar10 * -8 + 0xdfffc;
    FUN_41011c18(local_ac,uVar5,0);
    iVar3 = FUN_41011e98(iVar3,puVar21,iVar13);
    if (iVar3 != iVar13) {
      pcVar7 = "cannot read file data";
      goto LAB_41004dfa;
    }
  }
  else {
    puVar21 = (uint *)((int)local_d0 + uVar5 + 4);
  }
  uVar24 = (uint)*(ushort *)(piVar12 + 0x57);
  local_e4 = (int *)puVar23;
  piVar19 = (int *)(puVar23 + uVar24 * -6);
  local_98 = (uint *)(piVar19 + 10);
  if (puVar21 < puVar21 + uVar24 * 8) {
    local_b8 = 0;
    local_94 = 0;
    local_d4 = 0x73516240;
    local_cc = 7;
    puVar14 = puVar21;
LAB_410046c6:
    do {
      uVar20 = local_94;
      uVar5 = *puVar14;
      if (uVar5 < 8) {
        if (uVar5 != 0) {
          switch(uVar5) {
          case 1:
            if ((puVar14[7] & _DAT_41028910 - 1U) != 0) {
              pcVar7 = "ELF load command alignment not page-aligned";
              goto LAB_410049e4;
            }
            uVar5 = puVar14[2];
            if ((uVar5 - puVar14[1] & puVar14[7] - 1) != 0) {
              pcVar7 = "ELF load command address/offset not properly aligned";
              goto LAB_410049e4;
            }
            uVar10 = -_DAT_41028910;
            uVar22 = puVar14[1] & uVar10;
            local_b4 = uVar22;
            local_9c = (undefined4 *)(local_94 * 0x18);
            uVar6 = puVar14[4] + uVar5;
            local_a0 = uVar6;
            puVar11 = (undefined4 *)puVar14[5];
            local_b0 = puVar11;
            local_98[local_94 * 6] = uVar5 & uVar10;
            local_98[local_94 * 6 + 1] = (_DAT_41028910 - 1U) + uVar6 & uVar10;
            local_98[local_94 * 6 + 4] = uVar22;
            local_98[local_94 * 6 + 2] = uVar6;
            local_98[local_94 * 6 + 3] = (int)puVar11 + uVar5;
            if (1 < local_94 + 1) {
              if (local_98[local_94 * 6 + -5] != local_98[local_94 * 6]) {
                local_b8 = 1;
              }
            }
            local_94 = local_94 + 1;
            local_98[uVar20 * 6 + 5] = local_d4 >> ((puVar14[6] & 7) << 2) & 0xf;
            break;
          case 2:
            if (puVar14[4] != 0) {
              puVar8 = puVar14 + 8;
              uVar20 = puVar14[2];
              *(short *)((int)piVar12 + 0x15e) = (short)(puVar14[5] >> 3);
              piVar12[2] = uVar20;
              puVar14 = puVar8;
              if (puVar21 + uVar24 * 8 <= puVar8) goto LAB_41004798;
              goto LAB_410046c6;
            }
            break;
          case 6:
            puVar8 = puVar14 + 8;
            piVar12[0x55] = puVar14[2];
            puVar14 = puVar8;
            if (puVar21 + uVar24 * 8 <= puVar8) goto LAB_41004798;
            goto LAB_410046c6;
          case 7:
            if (puVar14[5] != 0) {
              piVar12[0x8e] = puVar14[5];
              uVar10 = puVar14[7];
              piVar12[0x8f] = uVar10;
              uVar5 = puVar14[2];
              uVar20 = 0;
              if (uVar10 != 0) {
                uVar20 = uVar10 - 1 & uVar5;
              }
              piVar12[0x90] = uVar20;
              uVar20 = puVar14[4];
              piVar12[0x8c] = uVar5;
              piVar12[0x8d] = uVar20;
              if (((*(byte *)(piVar12 + 0x66) & 3) == 1) || (_rtld_global._2064_4_ != 0)) {
                iVar3 = FUN_4100d004();
                uVar24 = (uint)*(ushort *)(piVar12 + 0x57);
                puVar14 = puVar14 + 8;
                piVar12[0x92] = iVar3;
                if (puVar21 + uVar24 * 8 <= puVar14) goto LAB_41004798;
                goto LAB_410046c6;
              }
              if ((piVar12[4] != 0) && (-1 < (int)(param_8 << 4))) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("l->l_prev == NULL || (mode & __RTLD_AUDIT) != 0","dl-load.c",0x468,
                             "_dl_map_object_from_fd");
              }
            }
          }
        }
switchD_410046d8_caseD_3:
        puVar14 = puVar14 + 8;
        if (puVar21 + uVar24 * 8 <= puVar14) break;
        goto LAB_410046c6;
      }
      if (uVar5 != 0x6474e551) {
        if (uVar5 != 0x6474e552) goto switchD_410046d8_caseD_3;
        puVar8 = puVar14 + 8;
        piVar12[0x94] = puVar14[2];
        piVar12[0x95] = puVar14[5];
        puVar14 = puVar8;
        if (puVar21 + uVar24 * 8 <= puVar8) break;
        goto LAB_410046c6;
      }
      puVar8 = puVar14 + 8;
      local_cc = puVar14[6];
      puVar14 = puVar8;
    } while (puVar8 < puVar21 + uVar24 * 8);
LAB_41004798:
    if (local_94 == 0) goto LAB_41004f2e;
    if (local_e8 == 3) {
      uVar24 = *local_98;
      uVar20 = local_98[5];
      uVar5 = local_98[(local_94 - 1) * 6 + 3];
      piVar19[1] = local_98[4];
      iVar3 = uVar5 - uVar24;
      *piVar19 = local_ac;
      iVar13 = FUN_41011f68(_DAT_41028a64 & uVar24,iVar3,uVar20,0x802);
      piVar12[0x6c] = iVar13;
      if (iVar13 != -1) {
        *piVar12 = iVar13 - uVar24;
        piVar12[0x6d] = iVar13 + iVar3;
        if ((local_b8 != 0) &&
           (iVar13 = FUN_41011fe0((iVar13 - uVar24) + local_98[1],
                                  local_98[local_94 * 6 + -6] - local_98[1],0), iVar13 < 0)) {
LAB_41004f60:
          pcVar7 = "cannot change memory protections";
          goto LAB_410049e4;
        }
        *(byte *)((int)piVar12 + 0x199) = *(byte *)((int)piVar12 + 0x199) | 0x40;
        puVar8 = local_98;
        do {
          do {
            if ((uVar20 & 4) != 0) {
              piVar12[0x6e] = *piVar12 + puVar8[1];
            }
            if (piVar12[0x55] == 0) {
              uVar24 = puVar8[4];
              uVar5 = local_d0[8];
              if ((uVar24 <= uVar5) &&
                 (uVar5 + (uint)(ushort)local_d0[0xc] * 0x20 <= (puVar8[1] + uVar24) - *puVar8)) {
                piVar12[0x55] = (uVar5 + *puVar8) - uVar24;
              }
            }
            if (puVar8[2] < puVar8[3]) {
              local_9c = &_rtld_global_ro;
              puVar18 = (undefined4 *)(puVar8[2] + *piVar12);
              puVar11 = (undefined4 *)(puVar8[3] + *piVar12);
              puVar17 = (undefined4 *)(_DAT_41028910 + -1 + (int)puVar18 & -_DAT_41028910);
              if (puVar11 <= puVar17) {
                puVar17 = puVar11;
              }
              if (puVar18 < puVar17) {
                local_a0 = uVar20 & 2;
                if (local_a0 == 0) {
                  local_b0 = puVar11;
                  iVar13 = FUN_41011fe0((uint)puVar18 & -_DAT_41028910,_DAT_41028910,uVar20 | 2);
                  if (iVar13 < 0) goto LAB_41004f60;
                  FUN_410131d0(puVar18,local_a0,(int)puVar17 - (int)puVar18);
                  FUN_41011fe0(-local_9c[4] & (uint)puVar18,local_9c[4],uVar20);
                  puVar11 = local_b0;
                }
                else {
                  local_9c = puVar11;
                  FUN_410131d0(puVar18,0,(int)puVar17 - (int)puVar18);
                  puVar11 = local_9c;
                }
              }
              if (puVar17 < puVar11) {
                *piVar19 = -1;
                piVar19[1] = 0;
                iVar13 = FUN_41011f68(puVar17,(int)puVar11 - (int)puVar17,uVar20,0x32);
                if (iVar13 == -1) {
                  pcVar7 = "cannot map zero-fill pages";
                  goto LAB_410049e4;
                }
              }
            }
            puVar8 = puVar8 + 6;
LAB_41004878:
            puVar14 = (uint *)local_e4;
            if (local_98 + local_94 * 6 <= puVar8) {
              iVar13 = piVar12[2];
              if (iVar13 == 0) {
                if (local_e8 == 3) {
                  pcVar7 = "object file has no dynamic section";
                  goto LAB_410049e8;
                }
              }
              else {
                iVar15 = *piVar12;
                puVar8 = (uint *)(iVar13 + iVar15);
                piVar12[2] = (int)puVar8;
                if (puVar8 != (uint *)0x0) {
                  uVar24 = *(uint *)(iVar13 + iVar15);
                  if (uVar24 == 0) goto LAB_41004ac2;
                  local_94 = 0x6fffff41;
                  goto LAB_41004a70;
                }
              }
              uVar24 = piVar12[0x83];
              goto LAB_41004be6;
            }
            uVar24 = *puVar8;
            uVar5 = puVar8[1];
            uVar20 = puVar8[5];
          } while (uVar5 <= uVar24);
          uVar10 = puVar8[4];
          iVar13 = *piVar12;
          *piVar19 = local_ac;
          piVar19[1] = uVar10;
          iVar13 = FUN_41011f68(uVar24 + iVar13,uVar5 - uVar24,uVar20,0x812);
        } while (iVar13 != -1);
      }
      pcVar7 = "failed to map segment from shared object";
    }
    else {
      if ((int)(param_8 << 2) < 0) {
        uVar20 = *local_98;
        piVar12[0x6c] = *piVar12 + uVar20;
        uVar24 = local_98[(local_94 - 1) * 6 + 3];
        *(byte *)((int)piVar12 + 0x199) =
             *(byte *)((int)piVar12 + 0x199) & 0xbf | (byte)(((local_b8 ^ 1) & 1) << 6);
        iVar3 = uVar24 - uVar20;
        piVar12[0x6d] = *piVar12 + uVar24;
        puVar8 = local_98;
        goto LAB_41004878;
      }
      pcVar7 = "cannot dynamically load executable";
    }
  }
  else {
LAB_41004f2e:
    pcVar7 = "object file has no loadable segments";
  }
LAB_410049e4:
  puVar14 = (uint *)local_e4;
  goto LAB_410049e8;
LAB_41004a70:
  do {
    if (uVar24 < 0x23) {
LAB_41004ab6:
      piVar12[uVar24 + 8] = (int)puVar8;
    }
    else if (0x6fffffff - uVar24 < 0x10) {
      piVar12[0x7000002a - uVar24] = (int)puVar8;
    }
    else {
      uVar20 = (int)(uVar24 << 1) >> 1;
      if (uVar20 < 0xfffffffd) {
        if (0x6ffffdff - uVar24 < 0xc) {
          piVar12[0x6ffffe3d - uVar24] = (int)puVar8;
        }
        else if (0x6ffffeff - uVar24 < 0xb) {
          uVar24 = 0x6fffff41 - uVar24;
          goto LAB_41004ab6;
        }
      }
      else {
        piVar12[0x3a - uVar20] = (int)puVar8;
      }
    }
    puVar8 = puVar8 + 2;
    uVar24 = *puVar8;
  } while (uVar24 != 0);
LAB_41004ac2:
  if (iVar15 != 0) {
    iVar13 = piVar12[0xc];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0xb];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0xd];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0xe];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0xf];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0x19];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0x1f];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0x3a];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0x54];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
  }
  if ((piVar12[0x1c] != 0) && (iVar13 = *(int *)(piVar12[0x1c] + 4), iVar13 != 7 && iVar13 != 0x11))
  {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_PLTREL]->d_un.d_val == DT_REL || info[DT_PLTREL]->d_un.d_val == DT_RELA",
                 "get-dynamic-info.h",0x7d,"elf_get_dynamic_info");
  }
  if ((piVar12[0xf] != 0) && (*(int *)(piVar12[0x11] + 4) != 0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RELAENT]->d_un.d_val == sizeof (ElfW(Rela))","get-dynamic-info.h",0x83,
                 "elf_get_dynamic_info");
  }
  if ((piVar12[0x19] != 0) && (*(int *)(piVar12[0x1b] + 4) != 8)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RELENT]->d_un.d_val == sizeof (ElfW(Rel))","get-dynamic-info.h",0x87,
                 "elf_get_dynamic_info");
  }
  iVar13 = piVar12[0x26];
  if (iVar13 != 0) {
    iVar15 = *(int *)(iVar13 + 4);
    if (iVar15 << 0x1e < 0) {
      piVar12[0x18] = iVar13;
    }
    piVar12[0x84] = iVar15;
    if (iVar15 << 0x1d < 0) {
      piVar12[0x1e] = iVar13;
    }
    if (iVar15 << 0x1c < 0) {
      piVar12[0x20] = iVar13;
    }
  }
  iVar13 = _rtld_global_ro;
  if (piVar12[0x2f] == 0) {
    uVar24 = piVar12[0x83];
  }
  else {
    uVar24 = *(uint *)(piVar12[0x2f] + 4);
    piVar12[0x83] = uVar24;
    if ((iVar13 << 0x19 < 0) && ((uVar24 & 0xf7fff716) != 0)) {
      FUN_4100bea0("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n");
      uVar24 = piVar12[0x83];
    }
    if ((int)(uVar24 << 0x1f) < 0) {
      piVar12[0x20] = piVar12[0x2f];
    }
  }
  if (piVar12[0x25] != 0) {
    piVar12[0x17] = 0;
  }
LAB_41004be6:
  if (((param_8 >> 0x1f & uVar24 >> 6) == 0) &&
     ((-1 < (int)(uVar24 << 4) || ((int)(param_8 << 2) < 0)))) {
    if (piVar12[0x55] == 0) {
      __size = (uint)(ushort)local_d0[0xc] << 5;
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) {
        pcVar7 = "cannot allocate memory for program header";
        goto LAB_41004dfa;
      }
      iVar13 = FUN_41013380(pvVar4,puVar21,__size);
      *(byte *)(piVar12 + 0x66) = *(byte *)(piVar12 + 0x66) | 0x80;
      piVar12[0x55] = iVar13;
    }
    else {
      piVar12[0x55] = piVar12[0x55] + *piVar12;
    }
    if ((int)((local_cc & ~_rtld_global._2052_4_) << 0x1f) < 0) {
      if ((param_8 & 0x88000000) == 0x80000000) {
        uVar24 = -_DAT_41028910 & 0x41028ab8;
        if ((undefined4 *)
            (_rtld_global._1304_4_ + _rtld_global._1896_4_ + _rtld_global._1900_4_ & -_DAT_41028910)
            < &DAT_41028abc) goto LAB_41004f7c;
        iVar13 = FUN_41011fe0(uVar24,(int)&DAT_41028abc - uVar24,3);
        if (iVar13 < 0) {
          pcVar7 = "cannot change memory protections";
          goto LAB_41004dfa;
        }
        DAT_41028ab8 = DAT_41028ab8 | 7;
        FUN_41011fe0(uVar24,(int)&DAT_41028abc - uVar24,1);
      }
      else {
LAB_41004f7c:
        DAT_41028ab8 = DAT_41028ab8 | 7;
      }
      local_d8 = (*(code *)_rtld_global._2048_4_)(param_9);
      if (local_d8 != 0) {
        pcVar7 = "cannot enable executable stack as shared object requires";
        goto LAB_410049e8;
      }
    }
    if (piVar12[0x8c] != 0) {
      piVar12[0x8c] = piVar12[0x8c] + *piVar12;
    }
    iVar15 = FUN_41011cd4(local_ac);
    iVar13 = _rtld_global_ro;
    if (iVar15 == 0) {
      if ((local_e8 == 2) && ((*(byte *)(piVar12 + 0x66) & 3) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("type != ET_EXEC || l->l_type == lt_executable","dl-load.c",0x51a,
                     "_dl_map_object_from_fd");
      }
      iVar15 = *piVar12;
      iVar16 = piVar12[0x56] + iVar15;
      piVar12[0x56] = iVar16;
      if (iVar13 << 0x19 < 0) {
        uVar1 = *(ushort *)(piVar12 + 0x57);
        iVar9 = piVar12[2];
        puVar14[7] = 8;
        puVar14[8] = (uint)uVar1;
        iVar13 = piVar12[0x55];
        *puVar14 = iVar15;
        puVar14[6] = iVar13;
        puVar14[5] = 8;
        puVar14[3] = 8;
        puVar14[1] = 8;
        puVar14[4] = iVar16;
        puVar14[2] = iVar3;
        FUN_4100bea0("  dynamic: 0x%0*lx  base: 0x%0*lx   size: 0x%0*Zx\n    entry: 0x%0*lx  phdr: 0x%0*lx  phnum:   %*u\n\n"
                     ,8,iVar9);
      }
      FUN_410081ac(piVar12);
      if (((-1 < (int)(param_8 << 0x1c)) && (piVar12[0x18] != 0)) &&
         (puVar11 = (undefined4 *)piVar12[0x74], (int *)*puVar11 != piVar12 + 0x58)) {
        iVar3 = piVar12[0x73];
        *(int **)piVar12[0x5a] = piVar12;
        piVar12[0x5b] = 1;
        FUN_41012e90(puVar11 + 1,puVar11,(iVar3 + -1) * 4);
        *(int **)piVar12[0x74] = piVar12 + 0x5a;
      }
      if (piVar12[0x83] << 0x1a < 0) {
        _rtld_global._1280_4_ = piVar12;
      }
      piVar12[0x78] = local_c0;
      piVar12[0x79] = iStack_bc;
      piVar12[0x7a] = local_c8;
      piVar12[0x7b] = iStack_c4;
      if (local_dc != 0) {
        FUN_41004468(piVar12[7],local_dc);
      }
      if ((DAT_41028a68 != 0) && (piVar12[0x16] != 0)) {
        FUN_41004468(piVar12[7],*(int *)(piVar12[0xd] + 4) + *(int *)(piVar12[0x16] + 4));
      }
      FUN_41008224(piVar12,param_10);
      if ((DAT_41028ab0 != 0) &&
         (uVar24 = *(byte *)(*(int *)(_rtld_global + piVar12[6] * 0x4c) + 0x199) & 8,
         (*(byte *)(*(int *)(_rtld_global + piVar12[6] * 0x4c) + 0x199) & 8) == 0)) {
        piVar19 = piVar12 + 0x98;
        puVar11 = DAT_41028aac;
        do {
          if ((code *)puVar11[2] != (code *)0x0) {
            iVar3 = (*(code *)puVar11[2])(piVar12,param_10,piVar19);
            piVar19[1] = iVar3;
            uVar20 = (*(byte *)((int)piVar12 + 0x199) & 0x1f) >> 4;
            if (iVar3 != 0) {
              uVar20 = 1;
            }
            *(byte *)((int)piVar12 + 0x199) =
                 *(byte *)((int)piVar12 + 0x199) & 0xef | (byte)(uVar20 << 4);
          }
          uVar24 = uVar24 + 1;
          puVar11 = (undefined4 *)puVar11[8];
          piVar19 = piVar19 + 2;
        } while (uVar24 < DAT_41028ab0);
      }
      return piVar12;
    }
    pcVar7 = "cannot close file descriptor";
LAB_41004dfa:
    local_d8 = DAT_41029954;
  }
  else {
    FUN_41011fb0(piVar12[0x6c],piVar12[0x6d] - piVar12[0x6c]);
    if (*(int *)(piVar12[7] + 8) == 0) {
      free((void *)piVar12[7]);
    }
    if ((char)piVar12[0x66] < '\0') {
      free((void *)piVar12[0x55]);
    }
    if (piVar12[0x83] << 4 < 0) {
      pcVar7 = "cannot dynamically load position-independent executable";
    }
    else {
      pcVar7 = "shared object cannot be dlopen()ed";
    }
  }
LAB_410049e8:
  puVar21 = puVar14;
  if (local_e0 == 0) goto LAB_41004a14;
LAB_410049ec:
  do {
    puVar21[2] = local_a4;
    puVar21[1] = (uint)pcVar7;
    uVar2 = local_a8;
    *puVar21 = (uint)piVar12;
    FUN_410044f8(local_d8,local_ac,uVar2,param_5);
    puVar8 = puVar21;
LAB_41004a02:
    puVar21 = puVar8;
    piVar12 = (int *)0x0;
    pcVar7 = "cannot stat shared object";
    local_d8 = DAT_41029954;
LAB_41004a14:
    local_a4 = 0;
  } while( true );
}
