// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003d2bc0
// address: 0x3d2bc0
// body: available
// range: 0x3d2bc0-0x3d2c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003d2bc0(ulong param_1,ulong param_2,int param_3,int param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (param_2 & 0xff000000) + (param_1 & 0xff000000);
  if (0xfeffffff < uVar2) {
    uVar2 = 0xff000000;
  }
  uVar3 = (param_2 & 0xff0000) + (param_1 & 0xff0000);
  uVar4 = (uint)uVar3;
  if (0xfeffff < uVar3) {
    uVar4 = 0xff0000;
  }
  uVar3 = (param_2 & 0xff00) + (param_1 & 0xff00);
  uVar5 = (uint)uVar3;
  if (0xfeff < uVar3) {
    uVar5 = 0xff00;
  }
  uVar3 = (param_1 & 0xff) + (param_2 & 0xff);
  uVar1 = (uint)uVar3;
  if (0xfe < uVar3) {
    uVar1 = 0xff;
  }
  uVar5 = uVar5 | uVar1 | (uint)uVar2 | uVar4;
  uVar4 = (uVar5 & 0xff00ff) * param_3 + ((uint)param_1 & 0xff00ff) * param_4;
  uVar5 = ((uint)param_1 >> 8 & 0xff00ff) * param_4 + (uVar5 >> 8 & 0xff00ff) * param_3;
  return (uVar4 >> 8 & 0xff00ff) + uVar4 + 0x800080 >> 8 & 0xff00ff |
         uVar5 + 0x800080 + (uVar5 >> 8 & 0xff00ff) & 0xff00ff00;
}

