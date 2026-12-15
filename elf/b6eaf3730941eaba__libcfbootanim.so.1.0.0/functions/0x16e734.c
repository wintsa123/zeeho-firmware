// 功能：创建对象并返回管理该对象的共享指针。
// rea decompile_all
// name: std::make_shared<mmi::boot_animation::BootAnimationManagerRpcClientListener,mmi::boot_animation::BootAnimationClient*>
// address: 0x16e734
// body: available
// range: 0x16e734-0x16e773 inclusive
// range: 0x16e788-0x16e797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<mmi::boot_animation::BootAnimationManagerRpcClientListener>
   std::make_shared<mmi::boot_animation::BootAnimationManagerRpcClientListener,
   mmi::boot_animation::BootAnimationClient*>(mmi::boot_animation::BootAnimationClient*&&) */

void std::
     make_shared<mmi::boot_animation::BootAnimationManagerRpcClientListener,mmi::boot_animation::BootAnimationClient*>
               (BootAnimationClient **param_1)

{
  BootAnimationClient **ppBVar1;
  allocator aaStack_8 [8];
  
  allocator<mmi::boot_animation::BootAnimationManagerRpcClientListener>::allocator();
  ppBVar1 = forward<mmi::boot_animation::BootAnimationClient*>((type *)param_1);
                    /* try { // try from 0016e764 to 0016e767 has its CatchHandler @ 0016e774 */
  allocate_shared<mmi::boot_animation::BootAnimationManagerRpcClientListener,std::allocator<mmi::boot_animation::BootAnimationManagerRpcClientListener>,mmi::boot_animation::BootAnimationClient*>
            (aaStack_8,ppBVar1);
  allocator<mmi::boot_animation::BootAnimationManagerRpcClientListener>::~allocator
            ((allocator<mmi::boot_animation::BootAnimationManagerRpcClientListener> *)aaStack_8);
  return;
}

