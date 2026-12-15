// 功能：功能未能确认；检查条件 param_6 == 2。
// rea decompile_all
// name: FUN_00173d84
// address: 0x173d84
// body: available
// range: 0x173d84-0x173e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00173d84(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_00173ce4();
  iVar2 = FUN_00173ce4(param_1,param_5,param_6);
  uVar3 = (0xff - param_4) * iVar2 + iVar1 * param_4;
  if (param_6 == 2) {
    uVar3 = uVar3 * 0x101 + 0x8000 + (uVar3 * 0x101 >> 0x10) >> 0x10;
  }
  else {
    uVar3 = (uint)*(ushort *)(&DAT_0019cfcc + (ulong)(uVar3 >> 0xf) * 2) +
            ((uVar3 & 0x7fff) * (uint)(byte)(&DAT_0019cdcc)[uVar3 >> 0xf] >> 0xc) >> 8 & 0xff;
  }
  return uVar3;
}

