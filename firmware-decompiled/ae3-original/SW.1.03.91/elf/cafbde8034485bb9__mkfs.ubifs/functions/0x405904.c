// 功能：功能未能确认；检查 param_1 与掩码 0xffff0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00405904
// address: 0x405904
// body: available
// range: 0x405904-0x405967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00405904(ulong param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((int)param_1 != 0) {
    if ((param_1 & 0xffff0000) == 0) {
      param_1 = (ulong)(uint)((int)param_1 << 0x10);
      iVar2 = 0x10;
    }
    else {
      iVar2 = 0x20;
    }
    if ((param_1 & 0xff000000) == 0) {
      param_1 = (ulong)(uint)((int)param_1 << 8);
      iVar2 = iVar2 + -8;
    }
    if ((param_1 & 0xf0000000) == 0) {
      param_1 = (ulong)(uint)((int)param_1 << 4);
      iVar2 = iVar2 + -4;
    }
    uVar1 = (uint)param_1;
    if ((param_1 & 0xc0000000) == 0) {
      uVar1 = uVar1 << 2;
      iVar2 = iVar2 + -2;
    }
    param_1 = (ulong)(uint)(iVar2 + ((int)~uVar1 >> 0x1f));
  }
  return param_1;
}

