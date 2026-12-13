// 功能：功能未能确认。
// rea decompile_all
// name: termattrs_sp
// address: 0x120760
// body: available
// range: 0x120760-0x120813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint termattrs_sp(long param_1)

{
  uint uVar1;
  long lVar2;
  
  if ((param_1 == 0) || (*(long *)(param_1 + 0x30) == 0)) {
    uVar1 = 0;
  }
  else {
    lVar2 = *(long *)(cur_term + 0x20);
    uVar1 = (uint)(*(long *)(lVar2 + 200) != 0) << 0x16;
    if (*(long *)(lVar2 + 0xd0) != 0) {
      uVar1 = uVar1 | 0x80000;
    }
    if (*(long *)(lVar2 + 0xd8) != 0) {
      uVar1 = uVar1 | 0x200000;
    }
    if (*(long *)(lVar2 + 0xf0) != 0) {
      uVar1 = uVar1 | 0x100000;
    }
    if (*(long *)(lVar2 + 0x110) != 0) {
      uVar1 = uVar1 | 0x40000;
    }
    if (*(long *)(lVar2 + 0x118) != 0) {
      uVar1 = uVar1 | 0x10000;
    }
    if (*(long *)(lVar2 + 0x108) != 0) {
      uVar1 = uVar1 | 0x1000000;
    }
    if (*(long *)(lVar2 + 0x100) != 0) {
      uVar1 = uVar1 | 0x800000;
    }
    if (*(long *)(lVar2 + 0x120) != 0) {
      uVar1 = uVar1 | 0x20000;
    }
    if (*(int *)(param_1 + 0x2e8) != 0) {
      uVar1 = uVar1 | 0xff00;
    }
    if (*(long *)(lVar2 + 0x9b8) != 0) {
      uVar1 = uVar1 | 0x80000000;
    }
  }
  return uVar1;
}

