// 功能：功能未能确认；可见对 fputs、strcmp 的调用。
// rea decompile_all
// name: FUN_004096ec
// address: 0x4096ec
// body: available
// range: 0x4096ec-0x40a063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004096ec(long param_1,uint *param_2,int *param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  FILE *__stream;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined *puVar10;
  long lVar11;
  char *pcVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  undefined8 *puVar18;
  uint uVar19;
  int local_24;
  undefined8 local_20;
  undefined8 local_10;
  ulong uStack_8;
  
  iVar1 = *(int *)(param_1 + 0x38);
  puVar18 = *(undefined8 **)(param_1 + 0x40);
  if (iVar1 < 1) {
LAB_0040a050:
    pcVar12 = "Add rule, invalid syntax\n";
LAB_004099a0:
    fputs(pcVar12,stderr);
    return 0xffffffff;
  }
  pcVar12 = (char *)*puVar18;
  iVar3 = strcmp(pcVar12,"tcp4");
  if (iVar3 == 0) {
    uVar15 = 1;
  }
  else {
    iVar3 = strcmp(pcVar12,"udp4");
    if (iVar3 == 0) {
      uVar15 = 2;
    }
    else {
      iVar3 = strcmp(pcVar12,"sctp4");
      if (iVar3 != 0) {
        iVar3 = strcmp(pcVar12,"ah4");
        if (iVar3 == 0) {
          uVar15 = 9;
        }
        else {
          iVar3 = strcmp(pcVar12,"esp4");
          if (iVar3 != 0) {
            iVar3 = strcmp(pcVar12,"ip4");
            if (iVar3 == 0) {
              uVar15 = 0xd;
              iVar3 = 0x10;
              ppuVar13 = (undefined **)&UNK_0041e828;
            }
            else {
              iVar3 = strcmp(pcVar12,"tcp6");
              if (iVar3 == 0) {
                uVar15 = 5;
              }
              else {
                iVar3 = strcmp(pcVar12,"udp6");
                if (iVar3 == 0) {
                  uVar15 = 6;
                }
                else {
                  iVar3 = strcmp(pcVar12,"sctp6");
                  if (iVar3 != 0) {
                    iVar3 = strcmp(pcVar12,"ah6");
                    if (iVar3 == 0) {
                      uVar15 = 0xb;
                    }
                    else {
                      iVar3 = strcmp(pcVar12,"esp6");
                      if (iVar3 != 0) {
                        iVar3 = strcmp(pcVar12,"ip6");
                        if (iVar3 == 0) {
                          uVar15 = 0xe;
                          iVar3 = 0x10;
                          ppuVar13 = (undefined **)&UNK_0041ec00;
                        }
                        else {
                          iVar3 = strcmp(pcVar12,"ether");
                          if (iVar3 != 0) goto LAB_0040a050;
                          ppuVar13 = &PTR_DAT_0041ed80;
                          uVar15 = 0x12;
                          iVar3 = 10;
                        }
                        goto LAB_0040983c;
                      }
                      uVar15 = 0xc;
                    }
                    iVar3 = 0xc;
                    ppuVar13 = (undefined **)&UNK_0041eae0;
                    goto LAB_0040983c;
                  }
                  uVar15 = 7;
                }
              }
              iVar3 = 0xd;
              ppuVar13 = (undefined **)&UNK_0041e9a8;
            }
            goto LAB_0040983c;
          }
          uVar15 = 10;
        }
        iVar3 = 0xc;
        ppuVar13 = (undefined **)&UNK_0041e708;
        goto LAB_0040983c;
      }
      uVar15 = 3;
    }
  }
  ppuVar13 = (undefined **)&UNK_0041e5d0;
  iVar3 = 0xd;
LAB_0040983c:
  memset(param_2 + 1,0,0xa4);
  param_2[0x28] = 0xffffffff;
  uVar19 = 0;
  uVar17 = 1;
  *param_2 = uVar15;
LAB_0040987c:
  while( true ) {
    iVar16 = (int)uVar17;
    if (iVar1 <= iVar16) {
      if (((uVar19 ^ 0xffffffff) & 0x2001) == 0) {
        pcVar12 = "action and queue are not compatible\n";
      }
      else {
        if (((uVar19 ^ 0xffffffff) & 0x1001) != 0) {
          if (uVar15 == 0xd) {
            *(undefined1 *)((long)param_2 + 0x11) = 1;
          }
          if ((uVar19 & 0x700) != 0) {
            *param_2 = *param_2 | 0x80000000;
          }
          if ((uVar19 >> 0xb & 1) != 0) {
            *param_2 = *param_2 | 0x40000000;
          }
          return 0;
        }
        pcVar12 = "action and vf are not compatible\n";
      }
      goto LAB_004099a0;
    }
    uVar6 = -(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3;
    iVar4 = strcmp(*(char **)((long)puVar18 + (-(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3)
                             ),"context");
    if (iVar4 != 0) break;
    if (iVar1 <= iVar16 + 1) {
      pcVar12 = "\'context\' missing value\n";
      goto LAB_004099a0;
    }
    lVar8 = (-(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3) + 8;
    iVar4 = FUN_0040903c(*(undefined8 *)((long)puVar18 + lVar8),&local_10,0x20);
    if (iVar4 != 0) {
      uVar9 = *(undefined8 *)((long)puVar18 + lVar8);
      pcVar12 = "Invalid context value[%s]\n";
      __stream = stderr;
      goto LAB_004099dc;
    }
    if ((int)local_10 == -1) {
      fprintf(stderr,"Bad context value %x\n",0xffffffff);
      return 0xffffffff;
    }
    uVar17 = (ulong)(iVar16 + 2);
    *param_3 = (int)local_10;
    *param_2 = *param_2 | 0x20000000;
  }
  local_24 = 0;
  ppuVar14 = ppuVar13;
  while (iVar4 = strcmp(*(char **)((long)puVar18 + uVar6),*ppuVar14), iVar4 != 0) {
    ppuVar14 = ppuVar14 + 3;
    local_24 = local_24 + 1;
    if (iVar3 == local_24) goto LAB_00409a7c;
  }
  uVar17 = (ulong)(iVar16 + 1U);
  if (iVar1 <= (int)(iVar16 + 1U)) goto LAB_00409e58;
  pcVar12 = *(char **)((long)puVar18 + uVar6 + 8);
  local_20 = 0xffffffffffffffff;
  if ((*(uint *)((long)ppuVar14 + 0xc) & uVar19) != 0) goto switchD_00409aec_default;
  uVar19 = uVar19 | *(uint *)((long)ppuVar14 + 0xc);
  switch(*(undefined4 *)(ppuVar14 + 1)) {
  case 1:
    iVar4 = FUN_004091ac(pcVar12,&local_10);
    goto LAB_00409af8;
  case 2:
    iVar4 = FUN_0040903c(pcVar12,&local_10,8);
    if (iVar4 != 0) break;
    *(char *)((long)param_2 + (long)*(int *)(ppuVar14 + 2)) = (char)local_10;
    if (-1 < *(int *)((long)ppuVar14 + 0x14)) {
      *(char *)((long)param_2 + (long)*(int *)((long)ppuVar14 + 0x14)) = (char)local_20;
    }
    goto LAB_00409b38;
  case 3:
    iVar4 = FUN_0040903c(pcVar12,&local_10,0x10);
    if (iVar4 == 0) {
      *(short *)((long)param_2 + (long)*(int *)(ppuVar14 + 2)) = (short)local_10;
LAB_00409c00:
      if (-1 < *(int *)((long)ppuVar14 + 0x14)) {
        *(short *)((long)param_2 + (long)*(int *)((long)ppuVar14 + 0x14)) = (short)local_20;
      }
      goto LAB_00409b38;
    }
    break;
  case 4:
    iVar4 = FUN_0040903c(pcVar12,&local_10,0x20);
LAB_00409af8:
    if (iVar4 != 0) break;
    iVar4 = *(int *)(ppuVar14 + 2);
LAB_00409b04:
    *(uint *)((long)param_2 + (long)iVar4) = (uint)local_10;
LAB_00409cfc:
    if (-1 < *(int *)((long)ppuVar14 + 0x14)) {
      *(int *)((long)param_2 + (long)*(int *)((long)ppuVar14 + 0x14)) = (int)local_20;
    }
LAB_00409b38:
    uVar5 = iVar16 + 2;
    uVar17 = (ulong)uVar5;
    if (iVar1 <= (int)uVar5) goto LAB_00409e58;
    sprintf((char *)&local_20,"%s-mask",*ppuVar14);
    pcVar12 = (char *)((undefined8 *)((long)puVar18 + uVar6))[2];
    iVar4 = strcmp(pcVar12,"m");
    if (iVar4 != 0) {
      iVar4 = strcmp(pcVar12,(char *)&local_20);
      uVar17 = (ulong)uVar5;
      if (iVar4 != 0) goto LAB_00409e58;
    }
    if (iVar1 <= iVar16 + 3) goto LAB_0040a050;
    pcVar12 = *(char **)((long)puVar18 + uVar6 + 0x18);
    if (*(int *)((long)ppuVar14 + 0x14) < 0) goto switchD_00409be0_caseD_6;
    switch(*(undefined4 *)(ppuVar14 + 1)) {
    case 1:
      iVar4 = FUN_004091ac(pcVar12,&local_10);
      goto LAB_00409e1c;
    case 2:
      iVar4 = FUN_0040903c(pcVar12,&local_10,8);
      if (iVar4 != 0) break;
      *(byte *)((long)param_2 + (long)*(int *)((long)ppuVar14 + 0x14)) = ~(byte)local_10;
      goto LAB_00409e54;
    case 3:
      iVar4 = FUN_0040903c(pcVar12,&local_10,0x10);
      if (iVar4 == 0) {
        iVar4 = *(int *)((long)ppuVar14 + 0x14);
        uVar2 = (ushort)local_10;
LAB_00409e80:
        *(ushort *)((long)param_2 + (long)iVar4) = ~uVar2;
        goto LAB_00409e54;
      }
      break;
    case 4:
      iVar4 = FUN_0040903c(pcVar12,&local_10,0x20);
LAB_00409e1c:
      if (iVar4 != 0) break;
      lVar8 = (long)*(int *)((long)ppuVar14 + 0x14);
      uVar5 = (uint)local_10;
LAB_00409e28:
      *(uint *)((long)param_2 + lVar8) = ~uVar5;
LAB_00409e54:
      uVar17 = (ulong)(iVar16 + 4);
LAB_00409e58:
      if (iVar3 == local_24) {
LAB_00409a7c:
        pcVar12 = "Add rule, unrecognized option[%s]\n";
        uVar9 = puVar18[(int)uVar17];
        __stream = stdout;
LAB_004099dc:
        fprintf(__stream,pcVar12,uVar9);
        return 0xffffffff;
      }
      goto LAB_0040987c;
    case 5:
      iVar4 = FUN_0040903c(pcVar12,&local_10,0x40);
      if (iVar4 == 0) {
        *(ulong *)((long)param_2 + (long)*(int *)((long)ppuVar14 + 0x14)) = ~local_10;
        goto LAB_00409e54;
      }
      break;
    case 8:
      iVar4 = FUN_0040903c(pcVar12,&local_10,0x10);
      if (iVar4 == 0) {
        iVar4 = *(int *)((long)ppuVar14 + 0x14);
        uVar2 = (ushort)(local_10 >> 8) & 0xff | (ushort)(((uint)local_10 & 0xff00ff) << 8);
        goto LAB_00409e80;
      }
      break;
    case 9:
      iVar4 = FUN_0040903c(pcVar12,&local_10,0x20);
      if (iVar4 != 0) break;
      lVar8 = (long)*(int *)((long)ppuVar14 + 0x14);
      uVar5 = ((uint)local_10 & 0xff00ff00) >> 8 | ((uint)local_10 & 0xff00ff) << 8;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
      goto LAB_00409e28;
    case 10:
      iVar4 = FUN_0040903c(pcVar12,&local_10,0x40);
      if (iVar4 == 0) {
        uVar17 = local_10;
        uVar6 = FUN_00408968(local_10 >> 0x20);
        uVar6 = uVar6 & 0xffffffff;
        lVar8 = FUN_00408968(uVar17 & 0xffffffff);
        *(ulong *)((long)param_2 + (long)*(int *)((long)ppuVar14 + 0x14)) = ~(uVar6 | lVar8 << 0x20)
        ;
        goto LAB_00409e54;
      }
      break;
    case 0xb:
      iVar4 = inet_pton(2,pcVar12,&local_10);
      if (iVar4 != 0) {
        lVar8 = (long)*(int *)((long)ppuVar14 + 0x14);
        uVar5 = (uint)local_10;
        goto LAB_00409e28;
      }
      break;
    case 0xc:
      iVar4 = inet_pton(10,pcVar12,&local_10);
      if (iVar4 != 0) {
        iVar4 = *(int *)((long)ppuVar14 + 0x14);
        lVar8 = 0;
        do {
          *(uint *)((long)param_2 + lVar8 + iVar4) = ~*(uint *)((long)&local_10 + lVar8);
          lVar8 = lVar8 + 4;
        } while (lVar8 != 0x10);
        goto LAB_00409e54;
      }
      break;
    case 0xd:
      iVar4 = FUN_004090c0(pcVar12,&local_10);
      if (iVar4 == 0) {
        lVar8 = 0;
        do {
          *(byte *)((long)&local_10 + lVar8) = ~*(byte *)((long)&local_10 + lVar8);
          lVar8 = lVar8 + 1;
        } while (lVar8 != 6);
        iVar4 = *(int *)((long)ppuVar14 + 0x14);
        *(uint *)((long)param_2 + (long)iVar4) = (uint)local_10;
        *(undefined4 *)((long)param_2 + (long)iVar4 + 2) = local_10._2_4_;
        goto LAB_00409e54;
      }
    }
switchD_00409be0_caseD_6:
    pcVar12 = "Invalid %s mask[%s]\n";
    puVar10 = *ppuVar14;
    uVar9 = *(undefined8 *)((long)puVar18 + uVar6 + 0x18);
    goto LAB_00409e04;
  case 5:
    iVar4 = FUN_0040903c(pcVar12,&local_10,0x40);
    if (iVar4 == 0) {
      *(ulong *)((long)param_2 + (long)*(int *)(ppuVar14 + 2)) = local_10;
LAB_00409c40:
      if (-1 < *(int *)((long)ppuVar14 + 0x14)) {
        *(undefined8 *)((long)param_2 + (long)*(int *)((long)ppuVar14 + 0x14)) = local_20;
      }
      goto LAB_00409b38;
    }
    break;
  case 6:
    iVar4 = FUN_0040903c(pcVar12,&local_10,8);
    if (iVar4 == 0) {
      local_10 = local_10 + 1;
      *(ulong *)((long)param_2 + (long)*(int *)(ppuVar14 + 2)) =
           *(ulong *)((long)param_2 + (long)*(int *)(ppuVar14 + 2)) & 0xffffff00ffffffff |
           local_10 << 0x20;
      goto LAB_00409b38;
    }
    break;
  case 7:
    iVar4 = FUN_0040903c(pcVar12,&local_10,0x20);
    if (iVar4 == 0) {
      lVar8 = (long)*(int *)(ppuVar14 + 2);
      uVar17 = *(ulong *)((long)param_2 + lVar8) & 0xffffffff00000000;
      *(ulong *)((long)param_2 + lVar8) = uVar17;
      *(ulong *)((long)param_2 + lVar8) = local_10 | uVar17;
      goto LAB_00409b38;
    }
    break;
  case 8:
    iVar4 = FUN_0040903c(pcVar12,&local_10,0x10);
    if (iVar4 == 0) {
      *(ushort *)((long)param_2 + (long)*(int *)(ppuVar14 + 2)) =
           (ushort)(local_10 >> 8) & 0xff | (ushort)(((uint)local_10 & 0xff00ff) << 8);
      goto LAB_00409c00;
    }
    break;
  case 9:
    iVar4 = FUN_0040903c(pcVar12,&local_10,0x20);
    if (iVar4 != 0) break;
    uVar5 = ((uint)local_10 & 0xff00ff00) >> 8 | ((uint)local_10 & 0xff00ff) << 8;
    *(uint *)((long)param_2 + (long)*(int *)(ppuVar14 + 2)) = uVar5 >> 0x10 | uVar5 << 0x10;
    goto LAB_00409cfc;
  case 10:
    iVar4 = FUN_0040903c(pcVar12,&local_10,0x40);
    if (iVar4 == 0) {
      lVar11 = (long)*(int *)(ppuVar14 + 2);
      uVar17 = local_10;
      uVar7 = FUN_00408968(local_10 >> 0x20);
      uVar7 = uVar7 & 0xffffffff;
      lVar8 = FUN_00408968(uVar17 & 0xffffffff);
      *(ulong *)((long)param_2 + lVar11) = uVar7 | lVar8 << 0x20;
      goto LAB_00409c40;
    }
    break;
  case 0xb:
    iVar4 = inet_pton(2,pcVar12,&local_10);
    if (iVar4 == 0) break;
    iVar4 = *(int *)(ppuVar14 + 2);
    goto LAB_00409b04;
  case 0xc:
    iVar4 = inet_pton(10,pcVar12,&local_10);
    if (iVar4 != 0) {
      iVar4 = *(int *)(ppuVar14 + 2);
      *(ulong *)((long)param_2 + (long)iVar4) = local_10;
      ((ulong *)((long)param_2 + (long)iVar4))[1] = uStack_8;
      if (-1 < *(int *)((long)ppuVar14 + 0x14)) {
        memset((void *)((long)param_2 + (long)*(int *)((long)ppuVar14 + 0x14)),(int)local_20,0x10);
      }
      goto LAB_00409b38;
    }
    break;
  case 0xd:
    iVar4 = FUN_004090c0(pcVar12,&local_10);
    if (iVar4 == 0) {
      iVar4 = *(int *)(ppuVar14 + 2);
      *(uint *)((long)param_2 + (long)iVar4) = (uint)local_10;
      *(undefined4 *)((long)param_2 + (long)iVar4 + 2) = local_10._2_4_;
      iVar4 = *(int *)((long)ppuVar14 + 0x14);
      if (-1 < iVar4) {
        *(int *)((long)param_2 + (long)iVar4) = (int)local_20;
        *(undefined4 *)((long)param_2 + (long)iVar4 + 2) = local_20._2_4_;
      }
      goto LAB_00409b38;
    }
  }
switchD_00409aec_default:
  pcVar12 = "Invalid %s value[%s]\n";
  puVar10 = *ppuVar14;
  uVar9 = *(undefined8 *)((long)puVar18 + uVar6 + 8);
LAB_00409e04:
  fprintf(stderr,pcVar12,puVar10,uVar9);
  return 0xffffffff;
}

