// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa0 处的操作。
// rea decompile_all
// name: FUN_001ef340
// address: 0x1ef340
// body: available
// range: 0x1ef340-0x1ef743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ef6ec to 0x1ee880 FUN_001ee880 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001ef340(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = *(uint *)(param_1 + 0x94);
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x8c) + -1;
  FUN_001ee740(*(undefined8 *)(param_1 + 0x98));
  *(undefined8 *)(param_1 + 0xa0) = 0;
  iVar1 = FUN_001ed340(param_1);
  *(int *)(param_1 + 0x94) = iVar1;
  if (uVar8 == 0x3f) {
    uVar4 = 0x100000000;
LAB_001ef5d8:
    *(undefined8 *)(param_1 + 0xa0) = uVar4;
    return 9;
  }
  if (0x3f < (int)uVar8) {
    if (uVar8 == 0x5e) {
      return 8;
    }
    if ((int)uVar8 < 0x5f) {
      if (uVar8 == 0x5c) {
        uVar5 = FUN_001ee880(param_1);
        return uVar5;
      }
      if (0x5c < (int)uVar8) {
        FUN_001ed3a0(param_1,"missing left delim");
        uVar8 = 0x5d;
        goto LAB_001ef704;
      }
      if (uVar8 == 0x5b) {
        if (iVar1 == 0x5e) {
          FUN_001edda8(*(undefined8 *)(param_1 + 0x98),1);
          uVar2 = FUN_001ed340(param_1);
          *(undefined4 *)(param_1 + 0x94) = uVar2;
        }
        uVar7 = 0;
        uVar8 = 0;
        uVar9 = 0;
        do {
          uVar3 = uVar8 & (uVar7 ^ 1);
          if (*(int *)(param_1 + 0x94) == 0x2d) {
            if (uVar3 == 0) goto LAB_001ef620;
            uVar7 = uVar3;
            uVar2 = FUN_001ed340(param_1);
            *(undefined4 *)(param_1 + 0x94) = uVar2;
            uVar8 = uVar7;
          }
          else {
            if (uVar3 != 0) {
              uVar8 = 0;
              FUN_001f4704(*(undefined8 *)(param_1 + 0x98),uVar9);
            }
LAB_001ef620:
            if (*(uint *)(param_1 + 0x94) == 0x5c) {
              uVar2 = FUN_001ed340(param_1);
              *(undefined4 *)(param_1 + 0x94) = uVar2;
              uVar3 = FUN_001ee880(param_1);
              if (uVar3 != 0xb) goto LAB_001ef67c;
              uVar3 = 8;
LAB_001ef650:
              if ((uVar3 >> 0x10 & 1) == 0) {
                FUN_001ed3a0(param_1,"bad char class syntax");
              }
              else {
                if (uVar7 != 0) {
                  FUN_001ee76c(*(undefined8 *)(param_1 + 0x98),uVar9);
                  goto LAB_001ef6a0;
                }
                uVar8 = 1;
                uVar9 = uVar3 & 0xffff;
              }
            }
            else {
              uVar3 = *(uint *)(param_1 + 0x94) | 0x10000;
              uVar2 = FUN_001ed340(param_1);
              *(undefined4 *)(param_1 + 0x94) = uVar2;
LAB_001ef67c:
              if (uVar3 != 7) goto LAB_001ef650;
              if (uVar7 == 0) goto LAB_001ef45c;
              FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x2d);
              FUN_001f4704(*(undefined8 *)(param_1 + 0x98),uVar9);
LAB_001ef6a0:
              uVar7 = 0;
              uVar8 = 0;
            }
          }
LAB_001ef45c:
          if (*(int *)(param_1 + 0x94) == 0x5d || *(int *)(param_1 + 0x94) == -1) {
            if (uVar7 != 0) {
              FUN_001f4704(*(undefined8 *)(param_1 + 0x98),0x2d);
            }
            if (uVar8 != 0) {
              FUN_001f4704(*(undefined8 *)(param_1 + 0x98),uVar9);
            }
            if (*(int *)(param_1 + 0x94) == -1) {
              FUN_001ed3a0(param_1,"unexpected end");
            }
            else {
              uVar2 = FUN_001ed340(param_1);
              *(undefined4 *)(param_1 + 0x94) = uVar2;
            }
            return 7;
          }
        } while( true );
      }
    }
    else {
      if (uVar8 == 0x7c) {
        return 10;
      }
      if (uVar8 == 0x7d) {
        FUN_001ed3a0(param_1,"missing left delim");
        uVar8 = 0x7d;
LAB_001ef704:
        return (ulong)(uVar8 | 0x10000);
      }
      if (uVar8 == 0x7b) {
        uVar2 = FUN_001ed3dc(param_1,0);
        *(undefined4 *)(param_1 + 0xa0) = uVar2;
        *(undefined4 *)(param_1 + 0xa4) = uVar2;
        if (*(int *)(param_1 + 0x94) == 0x2c) {
          uVar2 = FUN_001ed340(param_1);
          *(undefined4 *)(param_1 + 0x94) = uVar2;
          uVar2 = FUN_001ed3dc(param_1,0x401);
          *(undefined4 *)(param_1 + 0xa4) = uVar2;
        }
        if (*(int *)(param_1 + 0xa4) < *(int *)(param_1 + 0xa0)) {
          FUN_001ed3a0(param_1,"invalid interval");
        }
        if (*(int *)(param_1 + 0x94) != 0x7d) {
          FUN_001ed3a0(param_1,"bad repetition syntax");
        }
        uVar2 = FUN_001ed340(param_1);
        *(undefined4 *)(param_1 + 0x94) = uVar2;
        return 9;
      }
    }
LAB_001ef3d4:
    return (ulong)(uVar8 | 0x10000);
  }
  if (uVar8 == 0x29) {
    return 6;
  }
  if (0x29 < (int)uVar8) {
    if (uVar8 == 0x2b) {
      uVar4 = 0x40100000001;
    }
    else {
      if (0x2a < (int)uVar8) {
        if (uVar8 == 0x2e) {
          FUN_001edda8(*(undefined8 *)(param_1 + 0x98),1);
          return 7;
        }
        goto LAB_001ef3d4;
      }
      uVar4 = 0x40100000000;
    }
    goto LAB_001ef5d8;
  }
  if (uVar8 == 0x24) {
    return 1;
  }
  if (uVar8 != 0x28) {
    if (uVar8 == 0xffffffff) {
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x8c);
      return 0;
    }
    goto LAB_001ef3d4;
  }
  if (iVar1 != 0x3f) {
    return 2;
  }
  iVar1 = FUN_001ed340(param_1);
  uVar2 = FUN_001ed340(param_1);
  *(undefined4 *)(param_1 + 0x94) = uVar2;
  if (iVar1 == 0x3a) {
    return 3;
  }
  if (iVar1 < 0x3b) {
    if (iVar1 == 0x21) {
      return 5;
    }
  }
  else {
    if (iVar1 == 0x3c) {
      pcVar6 = "lookbehinds not supported, see QTBUG-2371";
      goto LAB_001ef5c4;
    }
    if (iVar1 == 0x3d) {
      return 4;
    }
  }
  pcVar6 = "bad lookahead syntax";
LAB_001ef5c4:
  FUN_001ed3a0(param_1,pcVar6);
  return 3;
}

