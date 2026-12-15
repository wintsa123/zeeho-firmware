// 功能：功能未能确认；可见对 mmi::notification::NotificationInfo::NotificationInfo 的调用。
// rea decompile_all
// name: FUN_0044d704
// address: 0x44d704
// body: available
// range: 0x44d704-0x44d7a7 inclusive
// range: 0x44d7c0-0x44d7d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044d704(undefined8 param_1,void *param_2,type *param_3,type *param_4,undefined8 param_5,
                 type *param_6,type *param_7)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  ulong *puVar5;
  NotificationID2 *pNVar6;
  undefined1 *puVar7;
  bool *pbVar8;
  NotificationInfo *pNVar9;
  ulong uVar10;
  
  puVar5 = std::forward<unsigned_long&>(param_3);
  uVar10 = *puVar5;
  pNVar6 = std::forward<mmi::notification::NotificationID2&>(param_4);
  uVar1 = *(undefined4 *)pNVar6;
  puVar7 = (undefined1 *)FUN_00449ea0(param_5);
  uVar2 = *puVar7;
  pbVar8 = std::forward<bool&>(param_6);
  bVar3 = *pbVar8;
  pbVar8 = std::forward<bool&>(param_7);
  bVar4 = *pbVar8;
  pNVar9 = operator_new(0x68,param_2);
                    /* try { // try from 0044d7a0 to 0044d7a3 has its CatchHandler @ 0044d7a8 */
  mmi::notification::NotificationInfo::NotificationInfo(pNVar9,uVar10,uVar1,uVar2,bVar3,bVar4);
  return;
}

