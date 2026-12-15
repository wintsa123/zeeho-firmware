// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_001a6f28
// address: 0x1a6f28
// body: available
// range: 0x1a6f28-0x1a70df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a6f28(long param_1,long param_2,long param_3,ulong param_4,int param_5)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  lVar1 = FUN_0019d5e4();
  if (param_5 != 0) {
    uVar2 = -((param_4 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (param_4 & 0xffffffff) << 3;
    plVar5 = (long *)(param_1 + uVar2);
    if (param_5 < 0) {
      plVar3 = (long *)(param_3 + uVar2);
      while( true ) {
        lVar4 = *plVar3;
        *plVar5 = -(lVar1 + lVar4);
        if (lVar4 != 0) {
          lVar1 = 1;
        }
        if (param_5 == -1) break;
        lVar4 = plVar3[1];
        plVar5[1] = -(lVar1 + lVar4);
        if (lVar4 != 0) {
          lVar1 = 1;
        }
        if (param_5 == -2) {
          return;
        }
        lVar4 = plVar3[2];
        plVar5[2] = -(lVar1 + lVar4);
        if (lVar4 != 0) {
          lVar1 = 1;
        }
        if (param_5 == -3) {
          return;
        }
        lVar4 = plVar3[3];
        plVar5[3] = -(lVar1 + lVar4);
        if (lVar4 != 0) {
          lVar1 = 1;
        }
        param_5 = param_5 + 4;
        if (param_5 == 0) {
          return;
        }
        plVar3 = plVar3 + 4;
        plVar5 = plVar5 + 4;
      }
    }
    else {
      plVar3 = (long *)(param_2 + uVar2);
      while (lVar4 = *plVar3, lVar1 != 0) {
        *plVar5 = lVar4 - lVar1;
        if (lVar4 != 0) {
          lVar1 = 0;
        }
        if (param_5 == 1) {
          return;
        }
        lVar4 = plVar3[1];
        plVar5[1] = lVar4 - lVar1;
        if (lVar4 != 0) {
          lVar1 = 0;
        }
        if (param_5 == 2) {
          return;
        }
        lVar4 = plVar3[2];
        plVar5[2] = lVar4 - lVar1;
        if (lVar4 != 0) {
          lVar1 = 0;
        }
        if (param_5 == 3) {
          return;
        }
        lVar4 = plVar3[3];
        plVar5[3] = lVar4 - lVar1;
        if (lVar4 != 0) {
          lVar1 = 0;
        }
        param_5 = param_5 + -4;
        if (param_5 == 0) {
          return;
        }
        plVar3 = plVar3 + 4;
        plVar5 = plVar5 + 4;
      }
      while (((*plVar5 = *plVar3, param_5 != 1 && (plVar5[1] = plVar3[1], param_5 != 2)) &&
             (plVar5[2] = plVar3[2], param_5 != 3))) {
        param_5 = param_5 + -4;
        plVar5[3] = plVar3[3];
        if (param_5 == 0) {
          return;
        }
        plVar3 = plVar3 + 4;
        plVar5 = plVar5 + 4;
      }
    }
  }
  return;
}

