// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0011c058
// address: 0x11c058
// body: available
// range: 0x11c058-0x11c107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011c058(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  
  lVar2 = FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0xb8);
  if (lVar2 == 0) {
    piVar3 = __errno_location();
    iVar1 = -*piVar3;
    if (*piVar3 == 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
    if (((*(int *)(lVar2 + 0x10) == 1 << (ulong)(*(ushort *)(lVar2 + 0x14) & 0x1f)) &&
        (*(int *)(lVar2 + 0x18) == 1 << (ulong)(*(ushort *)(lVar2 + 0x1c) & 0x1f))) &&
       ((uint)*(ushort *)(lVar2 + 0x14) - (uint)*(ushort *)(lVar2 + 0x1c) ==
        (uint)*(ushort *)(lVar2 + 0x16))) {
      if (*(char *)(lVar2 + 0x98) != '\0') {
        FUN_0011eae0(param_1,lVar2 + 0x98,0x10);
      }
      FUN_0011ef98(param_1,lVar2 + 0x88);
      iVar1 = 0;
    }
  }
  return iVar1;
}

