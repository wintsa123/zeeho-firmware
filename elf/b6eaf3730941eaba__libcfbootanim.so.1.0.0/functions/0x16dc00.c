// 功能：功能未能确认；可见对 lock_guard、lock 的调用。
// rea decompile_all
// name: mmi::boot_animation::getBootAnimationManagerInstance
// address: 0x16dc00
// body: available
// range: 0x16dc00-0x16dc8b inclusive
// range: 0x16dcac-0x16dcbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::getBootAnimationManagerInstance() */

void __thiscall mmi::boot_animation::getBootAnimationManagerInstance(boot_animation *this)

{
  bool bVar1;
  __shared_ptr *in_x8;
  lock_guard<std::mutex> alStack_18 [8];
  shared_ptr<mmi::boot_animation::BootAnimationClient> asStack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)&DAT_00198af0);
  std::weak_ptr<mmi::boot_animation::IBootAnimationManager>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(in_x8);
  if (!bVar1) {
                    /* try { // try from 0016dc4c to 0016dc4f has its CatchHandler @ 0016dc8c */
    std::make_shared<mmi::boot_animation::BootAnimationClient>();
    std::shared_ptr<mmi::boot_animation::IBootAnimationManager>::operator=
              ((shared_ptr<mmi::boot_animation::IBootAnimationManager> *)in_x8,asStack_10);
    std::shared_ptr<mmi::boot_animation::BootAnimationClient>::~shared_ptr(asStack_10);
    std::weak_ptr<mmi::boot_animation::IBootAnimationManager>::operator=
              ((weak_ptr<mmi::boot_animation::IBootAnimationManager> *)&DAT_00198b20,in_x8);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

