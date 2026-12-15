// 功能：功能未能确认；可见对 allocator 的调用。
// rea decompile_all
// name: FUN_00448a90
// address: 0x448a90
// body: available
// range: 0x448a90-0x448b2b inclusive
// range: 0x448b40-0x448b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00448a90(undefined8 param_1,type *param_2,type *param_3,undefined8 param_4,type *param_5,
            type *param_6)

{
  ulong *puVar1;
  NotificationID2 *pNVar2;
  undefined8 uVar3;
  bool *pbVar4;
  bool *pbVar5;
  allocator<mmi::notification::NotificationInfo> aaStack_8 [8];
  
  std::allocator<mmi::notification::NotificationInfo>::allocator();
  puVar1 = std::forward<unsigned_long&>(param_2);
  pNVar2 = std::forward<mmi::notification::NotificationID2&>(param_3);
  uVar3 = FUN_00449ea0(param_4);
  pbVar4 = std::forward<bool&>(param_5);
  pbVar5 = std::forward<bool&>(param_6);
                    /* try { // try from 00448b1c to 00448b1f has its CatchHandler @ 00448b2c */
  FUN_00449ec8(param_1,aaStack_8,puVar1,pNVar2,uVar3,pbVar4,pbVar5);
  std::allocator<mmi::notification::NotificationInfo>::~allocator(aaStack_8);
  return param_1;
}

