// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<mmi::notification::NotificationInfo>::construct<mmi::notification::NotificationInfo,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2&,bool&,bool&>
// address: 0x1deb80
// body: available
// range: 0x1deb80-0x1dec23 inclusive
// range: 0x1dec3c-0x1dec53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   __gnu_cxx::new_allocator<mmi::notification::NotificationInfo>::construct<mmi::notification::NotificationInfo,
   unsigned long&, mmi::notification::NotificationID2&, mmi::notification::NotificationType2&,
   bool&, bool&>(mmi::notification::NotificationInfo*, unsigned long&,
   mmi::notification::NotificationID2&, mmi::notification::NotificationType2&, bool&, bool&) */

void __thiscall
__gnu_cxx::new_allocator<mmi::notification::NotificationInfo>::
construct<mmi::notification::NotificationInfo,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2&,bool&,bool&>
          (new_allocator<mmi::notification::NotificationInfo> *this,NotificationInfo *param_1,
          ulong *param_2,NotificationID2 *param_3,NotificationType2 *param_4,bool *param_5,
          bool *param_6)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  ulong *puVar5;
  undefined4 *puVar6;
  NotificationType2 *pNVar7;
  bool *pbVar8;
  NotificationInfo *pNVar9;
  ulong uVar10;
  
  puVar5 = std::forward<unsigned_long&>((type *)param_2);
  uVar10 = *puVar5;
  puVar6 = (undefined4 *)std::forward<mmi::notification::NotificationID2&>((type *)param_3);
  uVar1 = *puVar6;
  pNVar7 = std::forward<mmi::notification::NotificationType2&>((type *)param_4);
  uVar2 = *pNVar7;
  pbVar8 = std::forward<bool&>((type *)param_5);
  bVar3 = *pbVar8;
  pbVar8 = std::forward<bool&>((type *)param_6);
  bVar4 = *pbVar8;
  pNVar9 = operator_new(0x68,param_1);
                    /* try { // try from 001dec1c to 001dec1f has its CatchHandler @ 001dec24 */
  mmi::notification::NotificationInfo::NotificationInfo(pNVar9,uVar10,uVar1,uVar2,bVar3,bVar4);
  return;
}

