// 功能：功能未能确认；可见将 param_2 写入 lVar2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_0042bdf8
// address: 0x42bdf8
// body: available
// range: 0x42bdf8-0x42be3b inclusive
// range: 0x42be40-0x42be53 inclusive
// range: 0x42be58-0x42be8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042bdf8(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 0xa0);
  uVar1 = *(uint *)(param_1 + 0x74);
  lVar3 = *(long *)(lVar2 + 0x30);
  if ((lVar3 != 0) && ((uVar1 >> 3 & 1) == 0)) {
    FUN_004026b0(lVar3,(*(long *)(lVar2 + 0x38) - lVar3) + 0xffffU & 0xffffffffffff0000);
    uVar1 = *(uint *)(param_1 + 0x74);
    lVar2 = *(long *)(param_1 + 0xa0);
  }
  *(undefined8 *)(lVar2 + 0x30) = param_2;
  *(undefined8 *)(lVar2 + 0x38) = param_3;
  if (param_4 == 0) {
    *(uint *)(param_1 + 0x74) = uVar1 | 8;
    return;
  }
  *(uint *)(param_1 + 0x74) = uVar1 & 0xfffffff7;
  return;
}

