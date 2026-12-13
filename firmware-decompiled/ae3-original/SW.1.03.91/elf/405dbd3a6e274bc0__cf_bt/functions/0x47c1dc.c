// 功能：功能未能确认；函数体调用了 FUN_00447f80、FUN_0047c7b4。
// rea decompile_all
// name: FUN_0047c1dc
// address: 0x47c1dc
// body: available
// range: 0x47c1dc-0x47c287 inclusive
// range: 0x47c2b0-0x47c2bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047c1dc(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_8 [8];
  
  uVar1 = FUN_00447f80(param_2);
  uVar2 = FUN_0047c7b4(param_2);
  FUN_0047dfe8(auStack_8,uVar2);
                    /* try { // try from 0047c230 to 0047c233 has its CatchHandler @ 0047c288 */
  FUN_0047e018(param_1,uVar1,auStack_8);
  FUN_0044abf0(auStack_8);
  uVar1 = FUN_0047c710(param_2);
  uVar2 = FUN_0047c740(param_2);
  uVar4 = *param_1;
  uVar3 = FUN_004499b0(param_1);
                    /* try { // try from 0047c274 to 0047c277 has its CatchHandler @ 0047c29c */
  uVar1 = FUN_0047e06c(uVar1,uVar2,uVar4,uVar3);
  param_1[1] = uVar1;
  return;
}

