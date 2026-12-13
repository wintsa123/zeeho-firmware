// 功能：功能未能确认；可见对 BootAnimationService、shared_ptr 的调用。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::getInstance
// address: 0x15ecd0
// body: available
// range: 0x15ecd0-0x15ed93 inclusive
// range: 0x15edcc-0x15eddf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::getInstance() */

void __thiscall mmi::boot_animation::BootAnimationService::getInstance(BootAnimationService *this)

{
  int iVar1;
  BootAnimationService *this_00;
  shared_ptr<mmi::boot_animation::BootAnimationService> *in_x8;
  
  if (((DAT_00198ac8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00198ac8), iVar1 != 0)) {
                    /* try { // try from 0015ed34 to 0015ed37 has its CatchHandler @ 0015edac */
    this_00 = operator_new(0x128);
                    /* try { // try from 0015ed40 to 0015ed43 has its CatchHandler @ 0015ed94 */
    BootAnimationService(this_00);
                    /* try { // try from 0015ed50 to 0015ed53 has its CatchHandler @ 0015edac */
    std::shared_ptr<mmi::boot_animation::BootAnimationService>::
    shared_ptr<mmi::boot_animation::BootAnimationService,void>
              ((shared_ptr<mmi::boot_animation::BootAnimationService> *)&DAT_00198ab8,this_00);
    __cxa_guard_release(&DAT_00198ac8);
    __cxa_atexit(std::shared_ptr<mmi::boot_animation::BootAnimationService>::~shared_ptr,
                 &DAT_00198ab8,&PTR_LOOP_001989e8);
  }
  std::shared_ptr<mmi::boot_animation::BootAnimationService>::shared_ptr(in_x8,&DAT_00198ab8);
  return;
}

