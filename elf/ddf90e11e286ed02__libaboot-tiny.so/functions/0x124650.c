// 功能：功能未能确认；检查 *local_8 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00124650
// address: 0x124650
// body: available
// range: 0x124650-0x124747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124650(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  byte *local_10;
  byte *local_8;
  
  FUN_00124d8c(param_1 + 0xb0);
  local_8 = (byte *)(*(long *)(param_1 + 0xa0) + -0x20);
  lVar2 = *(long *)(*(long *)(param_1 + 0xa0) + 8);
  while (local_10 = (byte *)(lVar2 + -0x20), local_8 + 0x20 != (byte *)(param_1 + 0x98)) {
    if ((*local_8 & 0x40) == 0) {
      FUN_0012501c(param_1 + 0xb0);
      iVar1 = FUN_00124748(param_1,param_2,param_3,local_8);
      FUN_00124d8c(param_1 + 0xb0);
      if (iVar1 != 0) {
        FUN_001102e4(local_8 + 0x20);
        free(local_8);
      }
    }
    local_8 = local_10;
    lVar2 = *(long *)(lVar2 + 8);
  }
  FUN_0012501c(param_1 + 0xb0);
  return;
}

