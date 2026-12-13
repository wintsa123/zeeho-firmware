// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>::construct<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>&>
// address: 0x1ce440
// body: available
// range: 0x1ce440-0x1ce48b inclusive
// range: 0x1ce4a4-0x1ce4b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> >
   >::construct<std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> >,
   std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo>
   >&>(std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> >*,
   std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> >&) */

void __thiscall
__gnu_cxx::
new_allocator<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
::
construct<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>&>
          (new_allocator<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
           *this,vector *param_1,vector *param_2)

{
  vector *pvVar1;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *this_00;
  
  pvVar1 = std::
           forward<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>&>
                     ((type *)param_2);
  this_00 = operator_new(0x18,param_1);
                    /* try { // try from 001ce484 to 001ce487 has its CatchHandler @ 001ce48c */
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  vector(this_00,pvVar1);
  return;
}

