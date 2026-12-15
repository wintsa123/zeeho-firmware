// 功能：功能未能确认；可见对 shared_ptr 的调用。
// rea decompile_all
// name: mmi::time::defaultTimeManager
// address: 0x1680fc
// body: available
// range: 0x1680fc-0x1681bb inclusive
// range: 0x1681dc-0x1681eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::defaultTimeManager() */

void __thiscall mmi::time::defaultTimeManager(time *this)

{
  int iVar1;
  shared_ptr<mmi::time::ITimeManager> *in_x8;
  shared_ptr<mmi::time::TimeManager> asStack_10 [16];
  
  if (((DAT_001b0ce8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_001b0ce8), iVar1 != 0)) {
                    /* try { // try from 00168160 to 00168163 has its CatchHandler @ 001681bc */
    std::make_shared<mmi::time::TimeManager>();
    std::shared_ptr<mmi::time::ITimeManager>::shared_ptr<mmi::time::TimeManager,void>
              ((shared_ptr<mmi::time::ITimeManager> *)&DAT_001b0cd8,asStack_10);
    __cxa_guard_release(&DAT_001b0ce8);
    __cxa_atexit(std::shared_ptr<mmi::time::ITimeManager>::~shared_ptr,&DAT_001b0cd8,
                 &PTR_LOOP_001b0ca8);
    std::shared_ptr<mmi::time::TimeManager>::~shared_ptr(asStack_10);
  }
  std::shared_ptr<mmi::time::ITimeManager>::shared_ptr(in_x8,&DAT_001b0cd8);
  return;
}

