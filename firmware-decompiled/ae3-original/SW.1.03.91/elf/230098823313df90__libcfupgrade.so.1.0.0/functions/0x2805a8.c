// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_002805a8
// address: 0x2805a8
// body: available
// range: 0x2805a8-0x280677 inclusive
// range: 0x2806bc-0x2806cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002805a8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  void *local_8;
  
  *param_1 = 0;
  FUN_00280820(auStack_18,param_4);
                    /* try { // try from 002805ec to 002805ef has its CatchHandler @ 002806a8 */
  FUN_00280864(auStack_28,auStack_18);
                    /* try { // try from 002805f4 to 002805f7 has its CatchHandler @ 00280698 */
  local_8 = (void *)FUN_002808ec(auStack_28);
  uVar1 = FUN_0028090c(param_4);
  FUN_00280920(auStack_10,uVar1);
  uVar1 = FUN_0027fe60(param_5);
  pvVar2 = operator_new(0x50,local_8);
                    /* try { // try from 00280640 to 00280643 has its CatchHandler @ 00280678 */
  FUN_00280988(pvVar2,auStack_10,uVar1);
  FUN_0027fe40(auStack_10);
  *param_1 = local_8;
  FUN_00280a38(auStack_28,0);
  FUN_002808a4(auStack_28);
  FUN_00280844(auStack_18);
  return;
}

