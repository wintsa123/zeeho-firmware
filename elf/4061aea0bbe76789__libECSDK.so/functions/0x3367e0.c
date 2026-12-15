// 功能：功能未能确认；函数体调用了 FUN_00334c98。
// rea decompile_all
// name: FUN_003367e0
// address: 0x3367e0
// body: available
// range: 0x3367e0-0x33688f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003367e0(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  plVar5 = param_1;
  do {
    plVar2 = (long *)*plVar5;
    if (plVar2 != (long *)0x0) {
      plVar3 = plVar2;
      plVar4 = plVar2;
      do {
        while( true ) {
          plVar1 = plVar3;
          plVar3 = (long *)*plVar1;
          if (plVar1[6] == 0) break;
          plVar4 = plVar1;
          if (plVar3 == (long *)0x0) goto LAB_00336860;
        }
        if (plVar2 == plVar1) {
          plVar2 = plVar3;
        }
        if (plVar1 == plVar4) {
          plVar4 = plVar3;
        }
        else {
          *plVar4 = (long)plVar3;
        }
        FUN_00334c98();
        param_1[0x102] = param_1[0x102] + -1;
      } while (plVar3 != (long *)0x0);
LAB_00336860:
      *plVar5 = (long)plVar2;
    }
    plVar5 = plVar5 + 1;
    if (plVar5 == param_1 + 0x100) {
      return;
    }
  } while( true );
}

