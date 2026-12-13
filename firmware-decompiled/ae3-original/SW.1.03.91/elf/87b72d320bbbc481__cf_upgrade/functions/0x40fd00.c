// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_0040fd00
// address: 0x40fd00
// body: available
// range: 0x40fd00-0x40fdbb inclusive
// range: 0x40fe00-0x40fe0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a2d2eef2229254cdbfe78b7ff943b933fd291ec401fdf2bf3081d7b7f653ce9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040fd00(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  void *local_8;
  
  *param_1 = 0;
  FUN_00410178(auStack_18,param_4);
                    /* try { // try from 0040fd40 to 0040fd43 has its CatchHandler @ 0040fdec */
  FUN_004101bc(auStack_28,auStack_18);
                    /* try { // try from 0040fd48 to 0040fd4b has its CatchHandler @ 0040fddc */
  local_8 = (void *)FUN_00410244(auStack_28);
  uVar1 = FUN_00410264(param_4);
  FUN_00410278(auStack_10,uVar1);
  pvVar2 = operator_new(0x840,local_8);
                    /* try { // try from 0040fd84 to 0040fd87 has its CatchHandler @ 0040fdbc */
  FUN_004102e0(pvVar2,auStack_10);
  FUN_0040e4d0(auStack_10);
  *param_1 = local_8;
  FUN_0041037c(auStack_28,0);
  FUN_004101fc(auStack_28);
  FUN_0041019c(auStack_18);
  return;
}

