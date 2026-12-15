// 功能：功能未能确认；可见对 realloc、zip_error_set 的调用。
// rea decompile_all
// name: FUN_00103cec
// address: 0x103cec
// body: available
// range: 0x103cec-0x103d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00103cec(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong __size;
  ulong uVar3;
  long lVar4;
  
  uVar3 = *(ulong *)(param_1 + 0x50);
  if (uVar3 <= *(long *)(param_1 + 0x48) + 1U) {
    uVar1 = uVar3 * 2;
    if (0x400 < uVar1) {
      uVar1 = 0x400;
    }
    if (uVar1 < 0x10) {
      uVar1 = 0x10;
    }
    __size = (uVar1 + uVar3) * 0x20;
    if ((__size < uVar3 << 5) ||
       (pvVar2 = realloc(*(void **)(param_1 + 0x58),__size), pvVar2 == (void *)0x0)) {
      zip_error_set(param_1 + 0x10,0xe,0);
      return -1;
    }
    *(ulong *)(param_1 + 0x50) = uVar1 + uVar3;
    *(void **)(param_1 + 0x58) = pvVar2;
  }
  lVar4 = *(long *)(param_1 + 0x48);
  *(long *)(param_1 + 0x48) = lVar4 + 1;
  FUN_00106a9c(*(long *)(param_1 + 0x58) + lVar4 * 0x20);
  return lVar4;
}

