// 功能：功能未能确认；函数体调用了 FUN_001418d0。
// rea decompile_all
// name: FUN_00182ad4
// address: 0x182ad4
// body: available
// range: 0x182ad4-0x182b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182b64 to 0x1418d0 FUN_001418d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00182ad4(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar1 = 0;
  uVar2 = *(undefined8 *)(*param_1 + 0xb8);
  do {
    if (*(long *)((long)param_1 + lVar1 + 0x20) != 0) {
      if (*(code **)(*(long *)(&UNK_001e7008 +
                              (ulong)*(uint *)(*(long *)((long)&PTR_LAB_001e7030 + lVar1) + 4) * 8)
                    + 0x20) != (code *)0x0) {
        (**(code **)(*(long *)(&UNK_001e7008 +
                              (ulong)*(uint *)(*(long *)((long)&PTR_LAB_001e7030 + lVar1) + 4) * 8)
                    + 0x20))();
      }
      FUN_001418d0(uVar2,*(undefined8 *)((long)param_1 + lVar1 + 0x20));
      *(undefined8 *)((long)param_1 + lVar1 + 0x20) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x2a0);
  FUN_001418d0(uVar2,param_1);
  return;
}

