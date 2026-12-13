// 功能：功能未能确认。
// rea decompile_all
// name: std::__uninitialized_move_if_noexcept_a<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
// address: 0x170778
// body: available
// range: 0x170778-0x1707c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001707b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*
   std::__uninitialized_move_if_noexcept_a<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> >
   >(std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener> >&) */

weak_ptr *
std::
__uninitialized_move_if_noexcept_a<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
          (weak_ptr *param_1,weak_ptr *param_2,weak_ptr *param_3,allocator *param_4)

{
  undefined8 uVar1;
  weak_ptr *pwVar2;
  
  __make_move_if_noexcept_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::move_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::move_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>>
                    (param_2);
  pwVar2 = __uninitialized_copy_a<std::move_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>
                     (uVar1,uVar1,param_3,param_4);
  return pwVar2;
}

