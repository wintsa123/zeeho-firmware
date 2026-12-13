// 功能：功能未能确认；函数体调用了 FUN_001f5958。
// rea decompile_all
// name: FUN_001dbfa4
// address: 0x1dbfa4
// body: available
// range: 0x1dbfa4-0x1dc037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dbfa4(long param_1)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x4368) == 0) {
    iVar2 = 0;
  }
  else if (*(short *)(param_1 + 0x436e) < 1) {
    iVar2 = 1;
  }
  else {
    if (*(short *)(param_1 + 0x435c) < *(short *)(param_1 + 0x435e)) {
      sVar1 = FUN_001f5958((short)(*(short *)(param_1 + 0x3740) - *(short *)(param_1 + 0x435c)) * 9,
                           *(undefined2 *)(param_1 + 0x4360));
      iVar2 = (int)(short)(9 - sVar1);
    }
    else {
      iVar2 = 10;
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
  }
  return iVar2;
}

