// 功能：在源区间和目标区间之间复制或移动元素。
// rea decompile_all
// name: std::__copy_move<true,false,std::random_access_iterator_tag>::__copy_m<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>
// address: 0x1710e0
// body: available
// range: 0x1710e0-0x17115b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::weak_ptr<mmi::boot_animation::IBootAnimationListener>* std::__copy_move<true, false,
   std::random_access_iterator_tag>::__copy_m<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>(std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,
   std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*) */

weak_ptr *
std::__copy_move<true,false,std::random_access_iterator_tag>::
__copy_m<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>
          (weak_ptr *param_1,weak_ptr *param_2,weak_ptr *param_3)

{
  type *ptVar1;
  weak_ptr<mmi::boot_animation::IBootAnimationListener> *local_28;
  weak_ptr *local_18;
  long local_8;
  
  local_28 = (weak_ptr<mmi::boot_animation::IBootAnimationListener> *)param_3;
  local_18 = param_1;
  for (local_8 = (long)param_2 - (long)param_1 >> 4; 0 < local_8; local_8 = local_8 + -1) {
    ptVar1 = move<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>&>(local_18);
    weak_ptr<mmi::boot_animation::IBootAnimationListener>::operator=(local_28,(weak_ptr *)ptVar1);
    local_18 = local_18 + 0x10;
    local_28 = local_28 + 0x10;
  }
  return (weak_ptr *)local_28;
}

