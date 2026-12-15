// 功能：在源区间和目标区间之间复制或移动元素。
// rea decompile_all
// name: std::__copy_move_a2<true,__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>,__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>>
// address: 0x170530
// body: available
// range: 0x170530-0x170597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> > > >
   std::__copy_move_a2<true,
   __gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> > > >,
   __gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> > > >
   >(__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> > > >,
   __gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> > > >,
   __gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> > > >) */

undefined8
std::
__copy_move_a2<true,__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>,__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>>
          (void)

{
  weak_ptr *pwVar1;
  weak_ptr *pwVar2;
  weak_ptr *pwVar3;
  undefined8 local_10;
  weak_ptr *local_8;
  
  pwVar1 = __niter_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                     ();
  pwVar2 = __niter_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                     ();
  pwVar3 = __niter_base<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                     ();
  local_8 = __copy_move_a<true,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>
                      (pwVar1,pwVar2,pwVar3);
  __gnu_cxx::
  __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
  ::__normal_iterator((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                       *)&local_10,&local_8);
  return local_10;
}

