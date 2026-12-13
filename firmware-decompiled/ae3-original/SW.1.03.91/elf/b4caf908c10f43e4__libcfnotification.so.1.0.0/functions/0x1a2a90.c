// 功能：vector：交换对象内容。
// rea decompile_all
// name: std::vector<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>,std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>::swap
// address: 0x1a2a90
// body: available
// range: 0x1a2a90-0x1a2adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<std::function<void (std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > const&)>, std::allocator<std::function<void
   (std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > const&)> >
   >::swap(std::vector<std::function<void (std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > const&)>, std::allocator<std::function<void
   (std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > const&)> > >&) */

void __thiscall
std::
vector<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>,std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>
::swap(vector<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>,std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>
       *this,vector *param_1)

{
  allocator *paVar1;
  allocator *paVar2;
  
  _Vector_base<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>,std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>
  ::_Vector_impl::_M_swap_data((_Vector_impl *)this,(_Vector_impl *)param_1);
  paVar1 = (allocator *)
           _Vector_base<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>,std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>,std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>
                       *)this);
  paVar2 = (allocator *)
           _Vector_base<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>,std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>,std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>
                       *)param_1);
  __gnu_cxx::
  __alloc_traits<std::allocator<std::function<void(std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>const&)>>>
  ::_S_on_swap(paVar1,paVar2);
  return;
}

