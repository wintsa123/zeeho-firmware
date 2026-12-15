// 功能：功能未能确认；可见对 vidputs_sp、_nc_putp_sp 的调用。
// rea decompile_all
// name: FUN_001225c4
// address: 0x1225c4
// body: available
// range: 0x1225c4-0x122e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1228f8 to 0x112ba0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001225c4(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  long lVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  char *pcVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  uint *puVar22;
  ulong uVar23;
  ulong uVar24;
  uint *puVar25;
  
  lVar13 = (long)param_2 * 0x10;
  puVar22 = *(uint **)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) + lVar13);
  lVar13 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x28) + lVar13);
  if ((*(long *)(param_1 + 0x540) != 0) && (*(long *)(param_1 + 0x548) != 0)) {
    lVar9 = (long)param_2 * 8;
    *(undefined8 *)(*(long *)(param_1 + 0x540) + lVar9) =
         *(undefined8 *)(*(long *)(param_1 + 0x548) + lVar9);
  }
  if (*(int *)(param_1 + 0x2e8) != 0) {
    sVar3 = *(short *)(param_1 + 0x76);
    for (lVar9 = 0; (int)lVar9 < (int)sVar3; lVar9 = lVar9 + 1) {
      uVar20 = puVar22[lVar9];
      uVar2 = *(uint *)(lVar13 + lVar9 * 4);
      if (uVar20 != uVar2) {
        uVar10 = (ulong)(uVar2 >> 8) & 0xff;
        uVar21 = (ulong)(uVar20 >> 8) & 0xff;
        iVar8 = (int)uVar21;
        iVar15 = (int)uVar10;
        if ((((iVar15 != iVar8) && (((uVar20 ^ uVar2) & 0xffff0000) == 0)) &&
            (iVar15 < *(int *)(param_1 + 0x3d4))) && (iVar8 < *(int *)(param_1 + 0x3d4))) {
          lVar16 = *(long *)(param_1 + 0x3c8);
          lVar11 = uVar10 * 8;
          lVar4 = uVar21 * 8;
          if ((*(int *)(lVar16 + lVar11) == *(int *)(lVar16 + lVar4)) &&
             (*(int *)(lVar16 + lVar11 + 4) == *(int *)(lVar16 + lVar4 + 4))) {
            *(uint *)(lVar13 + lVar9 * 4) = uVar2 & 0xffff00ff;
            *(uint *)(lVar13 + lVar9 * 4) = (puVar22[lVar9] >> 8 & 0xff) << 8 | uVar2 & 0xffff00ff;
          }
        }
      }
    }
  }
  if ((*(char *)(*(long *)(cur_term + 0x10) + 3) == '\0') ||
     (*(long *)(*(long *)(cur_term + 0x20) + 0x30) == 0)) {
LAB_00122648:
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x868) == 0) {
LAB_00122650:
      uVar10 = 0;
      do {
        uVar21 = uVar10 & 0xffffffff;
        if ((int)*(short *)(param_1 + 0x76) <= (int)uVar10) break;
        puVar25 = puVar22 + uVar10;
        uVar10 = uVar10 + 1;
      } while (*puVar25 == *(uint *)(lVar13 + uVar10 * 4 + -4));
    }
    else {
      uVar20 = *puVar22;
      cVar5 = FUN_001212e0(param_1,uVar20);
      if (cVar5 == '\0') goto LAB_00122650;
      sVar3 = *(short *)(param_1 + 0x76);
      uVar10 = 0;
      while( true ) {
        iVar8 = (int)uVar10;
        uVar23 = (ulong)iVar8;
        if ((sVar3 <= iVar8) || (*(uint *)(lVar13 + uVar10 * 4) != uVar20)) break;
        uVar10 = uVar10 + 1;
      }
      uVar24 = 0;
      while( true ) {
        uVar21 = uVar24 & 0xffffffff;
        iVar15 = (int)uVar24;
        if ((sVar3 <= iVar15) || (puVar22[uVar24] != uVar20)) break;
        uVar24 = uVar24 + 1;
      }
      if (iVar8 == iVar15) {
        do {
          uVar21 = uVar23 & 0xffffffff;
          if ((int)sVar3 <= (int)uVar23) break;
          puVar25 = puVar22 + uVar23;
          uVar23 = uVar23 + 1;
        } while (*puVar25 == *(uint *)(lVar13 + uVar23 * 4 + -4));
      }
      else if (iVar8 <= iVar15) {
        if (*(int *)(param_1 + 0x36c) < iVar15 - iVar8) {
          if ((iVar15 < sVar3) || (*(int *)(param_1 + 0x36c) < *(int *)(param_1 + 0x368))) {
            FUN_00121380(param_1,param_2,iVar15 + -1);
            if (((uVar20 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
              vidputs_sp(param_1,uVar20 & 0xffffff00,_nc_outch_sp);
            }
            pcVar14 = "clr_bol";
            uVar12 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x868);
          }
          else {
            FUN_00121380(param_1,param_2,0);
            if (((uVar20 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
              vidputs_sp(param_1,uVar20 & 0xffffff00,_nc_outch_sp);
            }
            pcVar14 = "clr_eol";
            uVar12 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x30);
          }
          _nc_putp_sp(param_1,pcVar14,uVar12);
          for (lVar9 = (long)iVar8; (int)lVar9 < iVar15; lVar9 = lVar9 + 1) {
            *(uint *)(lVar13 + lVar9 * 4) = uVar20;
          }
          uVar21 = uVar24 & 0xffffffff;
        }
        else {
          uVar21 = uVar10 & 0xffffffff;
        }
      }
    }
    uVar20 = (uint)uVar21;
    if ((int)*(short *)(param_1 + 0x76) <= (int)uVar20) {
      return;
    }
    uVar2 = puVar22[(long)(int)*(short *)(param_1 + 0x76) + -1];
    cVar5 = FUN_001212e0(param_1,uVar2);
    uVar19 = (int)*(short *)(param_1 + 0x76) - 1;
    if (cVar5 == '\0') {
      uVar10 = (ulong)(int)uVar19;
      do {
        uVar23 = uVar10 & 0xffffffff;
        iVar8 = (int)uVar10;
        if (iVar8 <= (int)uVar20) {
          if (iVar8 < (int)uVar20) {
            return;
          }
          break;
        }
        puVar25 = puVar22 + uVar10;
        uVar10 = uVar10 - 1;
      } while (*puVar25 == *(uint *)(lVar13 + uVar10 * 4 + 4));
      FUN_00121380(param_1,param_2,uVar21);
      FUN_001224c0(param_1,lVar13,puVar22,param_2,uVar21,uVar23);
      uVar10 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
      uVar20 = (iVar8 - uVar20) + 1;
      goto LAB_001228d4;
    }
    lVar9 = (long)(int)uVar19;
    do {
      uVar1 = (uint)lVar9;
      if ((int)uVar1 <= (int)uVar20) break;
      lVar9 = lVar9 + -1;
    } while (*(uint *)(lVar13 + lVar9 * 4 + 4) == uVar2);
    puVar25 = puVar22 + (int)uVar19;
    for (; (int)uVar20 < (int)uVar19; uVar19 = uVar19 - 1) {
      if (*puVar25 != uVar2) goto LAB_00122a64;
      puVar25 = puVar25 + -1;
    }
    if ((uVar20 == uVar19) && (*(int *)(param_1 + 0x368) < (int)(uVar1 - uVar19))) {
      FUN_00121380(param_1,param_2,uVar19);
      if (*puVar25 != uVar2) {
        FUN_00121394(param_1);
      }
      uVar21 = (ulong)uVar19;
      FUN_001223b0(param_1,uVar2,0);
    }
    else {
LAB_00122a64:
      if ((uVar1 == uVar19) ||
         (((*puVar25 == *(uint *)(lVar13 + (long)(int)uVar1 * 4) &&
           (*(char *)(param_1 + 0x40c) != '\0')) && (cVar5 = has_ic_sp(param_1), cVar5 != '\0')))) {
        lVar11 = (long)(int)(uVar1 - 1);
        lVar9 = lVar11;
        uVar18 = uVar19;
        do {
          uVar7 = (uint)lVar9;
          uVar17 = uVar7 + 1;
          if (puVar22[(long)(int)uVar19 + (lVar9 - lVar11)] !=
              *(uint *)(lVar13 + lVar11 * -4 + (long)(int)uVar1 * 4 + lVar9 * 4)) break;
          uVar18 = uVar18 - 1;
          lVar9 = lVar9 + -1;
          uVar17 = uVar7;
        } while (uVar18 != 0xffffffff && uVar7 != 0xffffffff);
        uVar7 = uVar17;
        if ((int)uVar18 < (int)uVar17) {
          uVar7 = uVar18;
        }
        if ((int)uVar20 <= (int)uVar7) {
          FUN_00121380(param_1,param_2,uVar21);
          FUN_001224c0(param_1,lVar13,puVar22,param_2,uVar21,uVar7);
        }
        if ((int)uVar17 < (int)uVar18) {
          if ((int)uVar1 < (int)uVar19) {
            uVar1 = uVar19;
          }
          FUN_00121380(param_1,param_2,uVar7 + 1);
          if ((int)uVar19 <= (int)uVar18) {
            lVar9 = *(long *)(cur_term + 0x20);
            if (*(long *)(lVar9 + 0x360) == 0) {
              if ((*(long *)(lVar9 + 0xf8) == 0) || (*(long *)(lVar9 + 0x150) == 0)) {
                if (*(long *)(lVar9 + 0x1a0) == 0) {
                  iVar8 = 1000000;
                }
                else {
                  iVar8 = (*(int *)(param_1 + 0x374) + *(int *)(param_1 + 0x3a0)) * uVar18 - uVar17;
                }
              }
              else {
                iVar8 = *(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x39c) +
                        (uVar18 * *(int *)(param_1 + 0x3a0) - uVar17);
              }
            }
            else {
              iVar8 = *(int *)(param_1 + 0x37c);
            }
            if (iVar8 <= (int)(uVar1 - uVar7)) {
              FUN_00121160(param_1,puVar22 + (long)(int)uVar7 + 1,uVar18 - uVar17);
              goto LAB_00122b18;
            }
          }
          uVar10 = (ulong)(uVar7 + 1);
          goto LAB_00122aac;
        }
        if ((int)uVar18 < (int)uVar17) {
          uVar7 = uVar7 + 1;
          FUN_00121380(param_1,param_2,uVar7);
          if (*(long *)(*(long *)(cur_term + 0x20) + 0x348) == 0) {
            if (*(long *)(*(long *)(cur_term + 0x20) + 0xa8) == 0) {
              iVar8 = 1000000;
            }
            else {
              iVar8 = uVar17 * *(int *)(param_1 + 0x370) - uVar18;
            }
          }
          else {
            iVar8 = *(int *)(param_1 + 0x378);
          }
          if ((int)((uVar19 + *(int *)(param_1 + 0x368)) - uVar7) < iVar8) {
            uVar10 = (ulong)uVar7;
            goto LAB_00122c4c;
          }
          if (((uVar2 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
            vidputs_sp(param_1,uVar2 & 0xffffff00,_nc_outch_sp);
          }
          lVar9 = *(long *)(*(long *)(cur_term + 0x20) + 0x348);
          if (lVar9 == 0) {
            iVar8 = 0;
            do {
              iVar8 = iVar8 + 1;
              _nc_putp_sp(param_1,"delete_character",
                          *(undefined8 *)(*(long *)(cur_term + 0x20) + 0xa8));
            } while (uVar17 - uVar18 != iVar8);
          }
          else {
            uVar12 = tparm(lVar9,(long)(int)(uVar17 - uVar18));
            tputs_sp(param_1,uVar12,1,_nc_outch_sp);
          }
        }
      }
      else {
        FUN_00121380(param_1,param_2,uVar21);
        if (*(int *)(param_1 + 0x368) < (int)(uVar1 - uVar19)) {
          uVar10 = uVar21;
LAB_00122c4c:
          iVar8 = FUN_001224c0(param_1,lVar13,puVar22,param_2,uVar10,uVar19);
          if (iVar8 != 0) {
            FUN_00121380(param_1,param_2,uVar19 + 1);
          }
          FUN_001223b0(param_1,uVar2,0);
        }
        else {
          uVar10 = uVar21;
          if ((int)uVar1 < (int)uVar19) {
            uVar1 = uVar19;
          }
LAB_00122aac:
          FUN_001224c0(param_1,lVar13,puVar22,param_2,uVar10,uVar1);
        }
      }
    }
  }
  else {
    lVar9 = 0;
    do {
      if ((int)*(short *)(param_1 + 0x76) <= (int)lVar9) goto LAB_00122648;
      puVar25 = puVar22 + lVar9;
      lVar11 = lVar9 * 4;
      lVar9 = lVar9 + 1;
    } while (((*puVar25 ^ *(uint *)(lVar13 + lVar11)) & 0xffffff00) == 0);
    FUN_00121380(param_1,param_2,0);
    uVar21 = 0;
    uVar6 = FUN_001222d4(param_1,*(undefined8 *)(param_1 + 0x80));
    FUN_001223b0(param_1,uVar6,0);
    FUN_001224c0(param_1,lVar13,puVar22,param_2,0,*(short *)(param_1 + 0x76) + -1);
  }
LAB_00122b18:
  if ((int)*(short *)(param_1 + 0x76) <= (int)uVar21) {
    return;
  }
  uVar10 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
  uVar20 = (int)*(short *)(param_1 + 0x76) - (int)uVar21;
LAB_001228d4:
  memcpy((void *)(lVar13 + uVar10),(void *)((long)puVar22 + uVar10),
         -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2);
  return;
}

