// 功能：allocator_traits：在指定位置构造对象。
// rea decompile_all
// name: std::allocator_traits<std::allocator<mmi::notification::NotificationInfo>>::construct<mmi::notification::NotificationInfo,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2&,bool&,bool&>
// address: 0x1de720
// body: available
// range: 0x1de720-0x1de7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::allocator_traits<std::allocator<mmi::notification::NotificationInfo>
   >::construct<mmi::notification::NotificationInfo, unsigned long&,
   mmi::notification::NotificationID2&, mmi::notification::NotificationType2&, bool&,
   bool&>(std::allocator<mmi::notification::NotificationInfo>&,
   mmi::notification::NotificationInfo*, unsigned long&, mmi::notification::NotificationID2&,
   mmi::notification::NotificationType2&, bool&, bool&) */

void std::allocator_traits<std::allocator<mmi::notification::NotificationInfo>>::
     construct<mmi::notification::NotificationInfo,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2&,bool&,bool&>
               (allocator *param_1,NotificationInfo *param_2,ulong *param_3,NotificationID2 *param_4
               ,NotificationType2 *param_5,bool *param_6,bool *param_7)

{
  ulong *puVar1;
  NotificationID2 *pNVar2;
  NotificationType2 *pNVar3;
  bool *pbVar4;
  bool *pbVar5;
  
  puVar1 = forward<unsigned_long&>((type *)param_3);
  pNVar2 = forward<mmi::notification::NotificationID2&>((type *)param_4);
  pNVar3 = forward<mmi::notification::NotificationType2&>((type *)param_5);
  pbVar4 = forward<bool&>((type *)param_6);
  pbVar5 = forward<bool&>((type *)param_7);
  __gnu_cxx::new_allocator<mmi::notification::NotificationInfo>::
  construct<mmi::notification::NotificationInfo,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2&,bool&,bool&>
            ((new_allocator<mmi::notification::NotificationInfo> *)param_1,param_2,puVar1,pNVar2,
             pNVar3,pbVar4,pbVar5);
  return;
}

