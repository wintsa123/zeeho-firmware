// 功能：功能未能确认；函数体调用了 FUN_00193980、FUN_001939b0。
// rea decompile_all
// name: FUN_001939b0
// address: 0x1939b0
// body: available
// range: 0x1939b0-0x193ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001939b0(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2 == (uint *)0x0) {
    return (int *)0x0;
  }
  do {
    uVar1 = *param_2;
    if (uVar1 == 0x2c) {
      return (int *)0x0;
    }
    if (uVar1 < 0x2d) {
      if (uVar1 != 7) {
        if (uVar1 < 8) {
          if (uVar1 == 5) {
            piVar2 = (int *)FUN_00193980(param_1,param_2 + 2);
            if (piVar2 == (int *)0x0) {
              return (int *)0x0;
            }
            if (*piVar2 == 0x2f) {
              return piVar2;
            }
            return (int *)0x0;
          }
          if (5 < uVar1) {
            return (int *)0x0;
          }
          if (uVar1 == 0) {
            return (int *)0x0;
          }
        }
        else {
          if (uVar1 == 0x18) {
            return (int *)0x0;
          }
          if (uVar1 == 0x27) {
            return (int *)0x0;
          }
          if (uVar1 == 8) {
            param_2 = *(uint **)(param_2 + 4);
            goto joined_r0x00193a84;
          }
        }
        goto LAB_00193a20;
      }
LAB_00193a30:
      param_2 = *(uint **)(param_2 + 4);
    }
    else {
      if (0x41 < uVar1) {
        if (0x44 < uVar1) {
          if (uVar1 < 0x48) {
            return (int *)0x0;
          }
          if (uVar1 - 0x4a < 2) {
            return (int *)0x0;
          }
        }
LAB_00193a20:
        piVar2 = (int *)FUN_001939b0(param_1,*(undefined8 *)(param_2 + 2));
        if (piVar2 != (int *)0x0) {
          return piVar2;
        }
        goto LAB_00193a30;
      }
      if (0x3f < uVar1) {
        return (int *)0x0;
      }
      if (uVar1 == 0x31) {
        return (int *)0x0;
      }
      if (uVar1 != 0x32) goto LAB_00193a20;
      param_2 = *(uint **)(param_2 + 4);
    }
joined_r0x00193a84:
    if (param_2 == (uint *)0x0) {
      return (int *)0x0;
    }
  } while( true );
}

