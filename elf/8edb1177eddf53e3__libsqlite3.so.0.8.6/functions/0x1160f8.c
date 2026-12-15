// 功能：功能未能确认；函数体调用了 FUN_00112fe0。
// rea decompile_all
// name: FUN_001160f8
// address: 0x1160f8
// body: available
// range: 0x1160f8-0x1161b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001160f8(long *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *extraout_x8;
  long *plVar4;
  long *extraout_x9;
  long extraout_x10;
  long extraout_x11;
  
  lVar2 = *(long *)(*(long *)(*param_1 + 0x20) + 0x38);
  if (*(char *)((long)param_1 + 0xc2) == '\0') {
    if (param_2[0xe] != lVar2) {
      lVar3 = 0;
      for (plVar4 = *(long **)(lVar2 + 0x40); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
        lVar2 = plVar4[2];
        if (param_2[0xe] == *(long *)(lVar2 + 0x30)) {
          do {
            iVar1 = FUN_00112fe0(*(undefined8 *)(lVar2 + 8),*param_2);
            plVar4 = extraout_x9;
            if (iVar1 == 0) {
              if (lVar3 == 0) {
                lVar3 = extraout_x8[0xd];
              }
              *(long *)(extraout_x10 + 0x40) = lVar3;
              lVar3 = extraout_x10;
            }
            do {
              plVar4 = (long *)*plVar4;
              if (plVar4 == (long *)0x0) {
                if (lVar3 == 0) {
                  lVar3 = extraout_x8[0xd];
                }
                return lVar3;
              }
              lVar2 = plVar4[2];
              param_2 = extraout_x8;
            } while (extraout_x11 != *(long *)(lVar2 + 0x30));
          } while( true );
        }
      }
    }
    lVar2 = param_2[0xd];
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}

