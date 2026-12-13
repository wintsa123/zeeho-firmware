// 功能：功能未能确认；可见对 yyerror2、Mem_calloc 的调用。
// rea decompile_all
// name: FUN_0040d930
// address: 0x40d930
// body: available
// range: 0x40d930-0x40d9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d930(void)

{
  long lVar1;
  undefined4 *puVar2;
  
  if (DAT_004a2794 < DAT_004a2790) {
    yyerror2("The number of restarts must be less than poll cycles");
  }
  if ((DAT_004a2790 < 1) || (DAT_004a2794 < 1)) {
    yyerror2("Zero or negative values not allowed in a action rate statement");
  }
  puVar2 = (undefined4 *)Mem_calloc(1,0x18,"addactionrate","src/p.y",0xda6);
  *puVar2 = DAT_004a2790;
  puVar2[1] = DAT_004a2794;
  *(undefined8 *)(puVar2 + 2) = DAT_004a2798;
  lVar1 = DAT_004a23e8;
  _DAT_004a2790 = 0;
  DAT_004a2798 = 0;
  *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(DAT_004a23e8 + 0x68);
  *(undefined4 **)(lVar1 + 0x68) = puVar2;
  return;
}

