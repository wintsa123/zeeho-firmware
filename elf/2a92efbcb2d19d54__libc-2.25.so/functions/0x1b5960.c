// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001b5960
// address: 0x1b5960
// body: available
// range: 0x1b5960-0x1b5f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b5e70 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5e90 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5eb0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5ed0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5ef0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5f10 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b5960(ulong *param_1,ulong *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  long extraout_x9;
  long extraout_x9_00;
  long lVar16;
  undefined8 extraout_x9_01;
  int extraout_w10;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  undefined8 extraout_x10_01;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  int extraout_w12;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  int extraout_w13;
  int extraout_w14;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  int local_8;
  int local_4;
  
  uVar20 = *param_1;
  lVar18 = *param_3;
  uVar21 = *param_2;
  lVar19 = uVar20 * 0x30;
  lVar1 = lVar18 + lVar19;
  lVar17 = uVar21 * 0x30;
  lVar2 = lVar18 + lVar17;
  if (*(char *)(lVar1 + 0x25) == '\0') {
    if (*(char *)(lVar2 + 0x25) != '\0') {
      return 1;
    }
    uVar15 = *(undefined8 *)(*(long *)(lVar18 + lVar19) + 0x18);
    iVar9 = FUN_001b5878(uVar15);
    iVar10 = FUN_001b5878(*(undefined8 *)(*(long *)(lVar18 + lVar17) + 0x18));
    lVar16 = extraout_x9_00;
  }
  else {
    if (*(char *)(lVar2 + 0x25) == '\0') {
      return 0xffffffff;
    }
    uVar15 = *(undefined8 *)(*(long *)(lVar18 + lVar19) + 0x18);
    iVar9 = FUN_001b5878(uVar15);
    iVar10 = FUN_001b5878(*(undefined8 *)(*(long *)(lVar18 + lVar17) + 0x18));
    iVar11 = FUN_001b5878(extraout_x12);
    iVar12 = FUN_001b5878(extraout_x11);
    if (iVar11 == iVar9 && iVar12 != iVar10) {
      return 0xffffffff;
    }
    if (iVar11 != iVar9 && iVar12 == iVar10) {
      return 1;
    }
    bVar8 = *(byte *)(lVar2 + 0x26);
    if ((*(byte *)(lVar1 + 0x26) & 1) == 0) {
      if ((bVar8 & 1) != 0) {
        return 0xffffffff;
      }
    }
    else if ((bVar8 & 1) == 0) {
      return 1;
    }
    if ((*(byte *)(lVar1 + 0x26) >> 1 & 1) == 0) {
      if ((bVar8 & 2) != 0) {
        return 1;
      }
    }
    else if ((bVar8 & 2) == 0) {
      return 0xffffffff;
    }
    FUN_001b4b70(uVar15,DAT_00249ba8,0x7fffffff);
    FUN_001b4b70(extraout_x12_00,extraout_x10,0x7fffffff);
    FUN_001b4b70(*(undefined8 *)(*(long *)(lVar18 + lVar17) + 0x18),extraout_x10_00,0x7fffffff);
    iVar11 = FUN_001b4b70(extraout_x11_00,extraout_x10_01,0x7fffffff);
    if (extraout_w14 == extraout_w13 && extraout_w12 != iVar11) {
      return 0xffffffff;
    }
    if (extraout_w14 != extraout_w13 && extraout_w12 == iVar11) {
      return 1;
    }
    uVar15 = *(undefined8 *)(*(long *)(lVar18 + lVar19) + 0x18);
    lVar16 = extraout_x9;
  }
  FUN_001b4b70(uVar15,*(undefined8 *)(lVar16 + 0xbb0),0);
  iVar11 = FUN_001b4b70(*(undefined8 *)(*(long *)(lVar18 + lVar17) + 0x18),extraout_x9_01,0);
  if (iVar11 < extraout_w10) {
    return 0xffffffff;
  }
  if (extraout_w10 < iVar11) {
    return 1;
  }
  if (*(char *)(lVar1 + 0x25) != '\0') {
    iVar11 = *(int *)(lVar1 + 0x28);
    iVar12 = *(int *)(lVar2 + 0x28);
    if (iVar11 != iVar12) {
      local_8 = *(int *)(lVar1 + 0x2c);
      local_4 = *(int *)(lVar2 + 0x2c);
      if (local_8 == -1 || local_4 == -1) {
        if (local_8 == -1) {
          local_8 = 0;
          if (local_4 == -1) goto LAB_001b5b4c;
          iVar12 = -1;
        }
        else {
          iVar11 = -1;
LAB_001b5b4c:
          local_4 = 0;
        }
        FUN_001e53e8(iVar11,&local_8,iVar12,&local_4);
        lVar16 = param_3[1];
        if (0 < (int)lVar16) {
          lVar13 = 0;
          do {
            if ((iVar11 == -1) || (lVar3 = *param_3 + lVar13, *(int *)(lVar3 + 0x28) != iVar11)) {
              if ((iVar12 != -1) && (lVar3 = *param_3 + lVar13, *(int *)(lVar3 + 0x28) == iVar12)) {
                if ((*(int *)(lVar3 + 0x2c) != -1) && (*(int *)(lVar3 + 0x2c) != local_4)) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("src->results[i].native == -1 || src->results[i].native == a2_native"
                                ,"../sysdeps/posix/getaddrinfo.c",0x623,"rfc3484_sort");
                }
                *(int *)(lVar3 + 0x2c) = local_4;
              }
            }
            else {
              if ((*(int *)(lVar3 + 0x2c) != -1) && (*(int *)(lVar3 + 0x2c) != local_8)) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("src->results[i].native == -1 || src->results[i].native == a1_native",
                              "../sysdeps/posix/getaddrinfo.c",0x61d,"rfc3484_sort");
              }
              *(int *)(lVar3 + 0x2c) = local_8;
            }
            lVar13 = lVar13 + 0x30;
          } while (lVar13 != ((ulong)((int)lVar16 - 1) + 1) * 0x30);
        }
      }
      if (local_8 == 0) {
        if (local_4 != 0) {
          return 1;
        }
      }
      else if (local_4 == 0) {
        return 0xffffffff;
      }
    }
  }
  if (iVar9 < iVar10) {
    return 0xffffffff;
  }
  if (iVar10 < iVar9) {
    return 1;
  }
  if (*(char *)(lVar1 + 0x25) != '\0') {
    lVar19 = *(long *)(lVar18 + lVar19);
    lVar17 = *(long *)(lVar18 + lVar17);
    iVar9 = *(int *)(lVar19 + 4);
    if (iVar9 == *(int *)(lVar17 + 4)) {
      if (iVar9 == 2) {
        if (*(short *)(lVar1 + 8) != 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("a1->source_addr.sin6_family == PF_INET","../sysdeps/posix/getaddrinfo.c",
                        0x640,"rfc3484_sort");
        }
        if (*(short *)(lVar2 + 8) != 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("a2->source_addr.sin6_family == PF_INET","../sysdeps/posix/getaddrinfo.c",
                        0x641,"rfc3484_sort");
        }
        uVar6 = *(uint *)(lVar2 + 0xc) ^ *(uint *)(*(long *)(lVar17 + 0x18) + 4);
        uVar5 = *(uint *)(lVar1 + 0xc) ^ *(uint *)(*(long *)(lVar19 + 0x18) + 4);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar4 = uVar6 >> 0x10 | uVar6 << 0x10;
        uVar6 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        uVar5 = uVar6 >> 0x10 | uVar6 << 0x10;
        uVar6 = -1 << (ulong)(0x20 - *(byte *)(lVar2 + 0x27) & 0x1f) & uVar4;
        if ((-1 << (ulong)(0x20 - *(byte *)(lVar1 + 0x27) & 0x1f) & uVar5) == 0) {
          iVar9 = 0;
          uVar14 = 0x80000000;
          do {
            if ((uVar5 & (uint)uVar14) != 0) {
              if (uVar6 == 0) goto LAB_001b5bfc;
              if (iVar9 != 0) {
                return 0xffffffff;
              }
              goto LAB_001b5d00;
            }
            iVar9 = iVar9 + 1;
            uVar14 = uVar14 >> 1;
          } while (iVar9 != 0x20);
          if (uVar6 != 0) {
            return 0xffffffff;
          }
        }
        else {
          if (uVar6 != 0) goto LAB_001b5d00;
          iVar9 = 0;
        }
LAB_001b5bfc:
        iVar10 = 0;
        uVar14 = 0x80000000;
        do {
          if ((uVar4 & (uint)uVar14) != 0) goto LAB_001b5c20;
          iVar10 = iVar10 + 1;
          uVar14 = uVar14 >> 1;
        } while (iVar10 != 0x20);
        goto LAB_001b5c28;
      }
      if (iVar9 == 10) {
        if (*(short *)(lVar1 + 8) != 10) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("a1->source_addr.sin6_family == PF_INET6","../sysdeps/posix/getaddrinfo.c",
                        0x65f,"rfc3484_sort");
        }
        if (*(short *)(lVar2 + 8) != 10) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("a2->source_addr.sin6_family == PF_INET6","../sysdeps/posix/getaddrinfo.c",
                        0x660,"rfc3484_sort");
        }
        lVar18 = 8;
        do {
          uVar6 = *(uint *)(*(long *)(lVar19 + 0x18) + lVar18);
          uVar7 = *(uint *)(*(long *)(lVar17 + 0x18) + lVar18);
          uVar4 = *(uint *)(lVar1 + lVar18 + 8);
          uVar5 = *(uint *)(lVar2 + lVar18 + 8);
          if ((uVar6 != uVar4) || (uVar5 != uVar7)) {
            uVar6 = uVar6 ^ uVar4;
            iVar9 = 0;
            uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
            uVar14 = 0x80000000;
            goto LAB_001b5e10;
          }
          lVar18 = lVar18 + 4;
        } while (lVar18 != 0x18);
      }
    }
  }
  goto LAB_001b5d00;
LAB_001b5c20:
  if (iVar10 < iVar9) {
    return 0xffffffff;
  }
  goto LAB_001b5c28;
  while( true ) {
    iVar9 = iVar9 + 1;
    uVar14 = uVar14 >> 1;
    if (iVar9 == 0x20) break;
LAB_001b5e10:
    if (((uVar6 >> 0x10 | uVar6 << 0x10) & (uint)uVar14) != 0) break;
  }
  uVar5 = uVar5 ^ uVar7;
  iVar10 = 0;
  uVar6 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  uVar14 = 0x80000000;
  do {
    if (((uVar6 >> 0x10 | uVar6 << 0x10) & (uint)uVar14) != 0) goto LAB_001b5c20;
    iVar10 = iVar10 + 1;
    uVar14 = uVar14 >> 1;
  } while (iVar10 != 0x20);
LAB_001b5c28:
  if (iVar10 <= iVar9) {
LAB_001b5d00:
    if (uVar20 < uVar21) {
      return 0xffffffff;
    }
  }
  return 1;
}

