// 功能：功能未能确认；可见调用方 TT_RunIns。
// rea decompile_all
// name: FUN_0011f600
// address: 0x11f600
// body: available
// range: 0x11f600-0x11f6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f600(long *param_1,uint param_2,long param_3,long param_4,char param_5)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = (ulong)(param_2 & 0xffff);
  if (*(short *)((long)param_1 + 0x226) != 0) {
    if ((*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) != 0x28) ||
       (*(char *)((long)param_1 + 0x42b) == '\0')) {
      *(long *)(param_1[0x1c] + uVar2 * 0x10) = *(long *)(param_1[0x1c] + uVar2 * 0x10) + param_3;
    }
    if (param_5 != '\0') {
      *(byte *)(param_1[0x1e] + uVar2) = *(byte *)(param_1[0x1e] + uVar2) | 8;
    }
  }
  if ((short)param_1[0x45] != 0) {
    if ((((*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) != 0x28) ||
         (*(char *)((long)param_1 + 0x42b) == '\0')) || (*(char *)((long)param_1 + 0x42c) == '\0'))
       || (*(char *)((long)param_1 + 0x42d) == '\0')) {
      lVar1 = param_1[0x1c] + uVar2 * 0x10;
      *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + param_4;
    }
    if (param_5 != '\0') {
      *(byte *)(param_1[0x1e] + uVar2) = *(byte *)(param_1[0x1e] + uVar2) | 0x10;
    }
  }
  return;
}

