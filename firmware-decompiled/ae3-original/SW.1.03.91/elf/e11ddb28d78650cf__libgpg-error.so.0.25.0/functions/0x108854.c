// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00108854
// address: 0x108854
// body: available
// range: 0x108854-0x108923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108854(long param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  
  if (param_1 == 0) {
    FUN_001044f0(&DAT_00126310);
    uVar1 = 0;
    for (plVar3 = (long *)DAT_00126418; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      if (plVar3[1] != 0) {
        FUN_00106c9c(*(undefined8 *)(plVar3[1] + 0x48));
        if ((*(byte *)(plVar3[1] + 2) & 1) == 0) {
          FUN_00106cd4();
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_00106228();
        }
        uVar1 = uVar1 | uVar2;
        FUN_00106cb8(*(undefined8 *)(plVar3[1] + 0x48));
      }
    }
    FUN_00104598(&DAT_00126310);
  }
  else {
    FUN_00106c9c(*(undefined8 *)(param_1 + 0x48));
    if ((*(byte *)(param_1 + 2) & 1) == 0) {
      uVar1 = 0;
      FUN_00106cd4(param_1);
    }
    else {
      uVar1 = FUN_00106228(param_1);
    }
    FUN_00106cb8(*(undefined8 *)(param_1 + 0x48));
  }
  return -(uint)(uVar1 != 0);
}

