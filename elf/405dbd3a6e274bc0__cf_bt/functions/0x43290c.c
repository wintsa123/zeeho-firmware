// 功能：功能未能确认；可见对 mmi::GetSystemUtcTimeMs 的调用。
// rea decompile_all
// name: FUN_0043290c
// address: 0x43290c
// body: available
// range: 0x43290c-0x43299f inclusive
// range: 0x4329bc-0x4329c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043290c(long param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  long *plVar1;
  code *pcVar2;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined4 local_3c;
  long local_38;
  undefined1 auStack_28 [16];
  undefined8 local_18;
  undefined1 auStack_10 [16];
  
  local_3f = param_5;
  local_3e = param_4;
  local_3d = param_3;
  local_3c = param_2;
  local_38 = param_1;
  local_18 = mmi::GetSystemUtcTimeMs();
  FUN_00448a90(auStack_28,&local_18,&local_3c,&local_3d,&local_3e,&local_3f);
  plVar1 = (long *)FUN_00448b58(local_38 + 0x130);
  pcVar2 = *(code **)(*plVar1 + 0x20);
  FUN_00447564(auStack_10,auStack_28);
                    /* try { // try from 00432988 to 0043298b has its CatchHandler @ 004329a0 */
  (*pcVar2)(plVar1,auStack_10);
  FUN_004474fc(auStack_10);
  FUN_004474fc(auStack_28);
  return;
}

