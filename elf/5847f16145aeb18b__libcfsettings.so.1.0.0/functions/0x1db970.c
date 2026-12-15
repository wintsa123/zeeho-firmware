// 功能：创建对象并返回管理该对象的共享指针。
// rea decompile_all
// name: std::make_shared<mmi::notification::NotificationInfo,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2&,bool&,bool&>
// address: 0x1db970
// body: available
// range: 0x1db970-0x1dba0b inclusive
// range: 0x1dba20-0x1dba37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<mmi::notification::NotificationInfo>
   std::make_shared<mmi::notification::NotificationInfo, unsigned long&,
   mmi::notification::NotificationID2&, mmi::notification::NotificationType2&, bool&,
   bool&>(unsigned long&, mmi::notification::NotificationID2&,
   mmi::notification::NotificationType2&, bool&, bool&) */

void std::
     make_shared<mmi::notification::NotificationInfo,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2&,bool&,bool&>
               (ulong *param_1,NotificationID2 *param_2,NotificationType2 *param_3,bool *param_4,
               bool *param_5)

{
  ulong *puVar1;
  NotificationID2 *pNVar2;
  NotificationType2 *pNVar3;
  bool *pbVar4;
  bool *pbVar5;
  allocator aaStack_8 [8];
  
  allocator<mmi::notification::NotificationInfo>::allocator();
  puVar1 = forward<unsigned_long&>((type *)param_1);
  pNVar2 = forward<mmi::notification::NotificationID2&>((type *)param_2);
  pNVar3 = forward<mmi::notification::NotificationType2&>((type *)param_3);
  pbVar4 = forward<bool&>((type *)param_4);
  pbVar5 = forward<bool&>((type *)param_5);
                    /* try { // try from 001db9fc to 001db9ff has its CatchHandler @ 001dba0c */
  allocate_shared<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2&,bool&,bool&>
            (aaStack_8,puVar1,pNVar2,pNVar3,pbVar4,pbVar5);
  allocator<mmi::notification::NotificationInfo>::~allocator
            ((allocator<mmi::notification::NotificationInfo> *)aaStack_8);
  return;
}

