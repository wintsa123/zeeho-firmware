// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_0040cd4c
// address: 0x40cd4c
// body: available
// range: 0x40cd4c-0x40ce1b inclusive
// range: 0x40ce60-0x40ce6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1edda13ef53a9560423c5166d5ceb0622298412dcd2656b800561d8d39880ece
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040cd4c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  void *local_8;
  
  *param_1 = 0;
  FUN_0040d4a4(auStack_18,param_4);
                    /* try { // try from 0040cd90 to 0040cd93 has its CatchHandler @ 0040ce4c */
  FUN_0040d4e8(auStack_28,auStack_18);
                    /* try { // try from 0040cd98 to 0040cd9b has its CatchHandler @ 0040ce3c */
  local_8 = (void *)FUN_0040d570(auStack_28);
  uVar1 = FUN_0040d590(param_4);
  FUN_0040d5a4(auStack_10,uVar1);
  uVar1 = FUN_0040b9bc(param_5);
  pvVar2 = operator_new(0x248,local_8);
                    /* try { // try from 0040cde4 to 0040cde7 has its CatchHandler @ 0040ce1c */
  FUN_0040d60c(pvVar2,auStack_10,uVar1);
  FUN_0040b99c(auStack_10);
  *param_1 = local_8;
  FUN_0040d6bc(auStack_28,0);
  FUN_0040d528(auStack_28);
  FUN_0040d4c8(auStack_18);
  return;
}

