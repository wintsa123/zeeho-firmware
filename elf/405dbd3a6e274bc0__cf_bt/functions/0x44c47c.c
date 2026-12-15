// 功能：功能未能确认；可见对 allocator 的调用。
// rea decompile_all
// name: FUN_0044c47c
// address: 0x44c47c
// body: available
// range: 0x44c47c-0x44c59f inclusive
// range: 0x44c5e4-0x44c5fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c47c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 type *param_5,type *param_6,undefined8 param_7,type *param_8,type *param_9)

{
  ulong *puVar1;
  NotificationID2 *pNVar2;
  undefined8 uVar3;
  bool *pbVar4;
  bool *pbVar5;
  void *pvVar6;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  allocator aaStack_10 [8];
  void *local_8;
  
  *param_1 = 0;
  FUN_0044cb74(auStack_18,param_4);
                    /* try { // try from 0044c4d4 to 0044c4d7 has its CatchHandler @ 0044c5d0 */
  FUN_0044cbb8(auStack_28,auStack_18);
                    /* try { // try from 0044c4dc to 0044c4df has its CatchHandler @ 0044c5c0 */
  local_8 = (void *)FUN_0044cc40(auStack_28);
  FUN_0044cc60(param_4);
  std::allocator<mmi::notification::NotificationInfo>::allocator(aaStack_10);
  puVar1 = std::forward<unsigned_long&>(param_5);
  pNVar2 = std::forward<mmi::notification::NotificationID2&>(param_6);
  uVar3 = FUN_00449ea0(param_7);
  pbVar4 = std::forward<bool&>(param_8);
  pbVar5 = std::forward<bool&>(param_9);
  pvVar6 = operator_new(0x78,local_8);
                    /* try { // try from 0044c568 to 0044c56b has its CatchHandler @ 0044c5a0 */
  FUN_0044ccdc(pvVar6,aaStack_10,puVar1,pNVar2,uVar3,pbVar4,pbVar5);
  std::allocator<mmi::notification::NotificationInfo>::~allocator
            ((allocator<mmi::notification::NotificationInfo> *)aaStack_10);
  *param_1 = local_8;
  FUN_0044cdec(auStack_28,0);
  FUN_0044cbf8(auStack_28);
  FUN_0044cb98(auStack_18);
  return;
}

