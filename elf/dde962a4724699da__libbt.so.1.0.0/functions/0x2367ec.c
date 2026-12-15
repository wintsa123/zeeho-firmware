// 功能：功能未能确认；可见对 lock_guard、lock 的调用。
// rea decompile_all
// name: mmi::bt::getClassicBtMusicManagerInstance
// address: 0x2367ec
// body: available
// range: 0x2367ec-0x23689b inclusive
// range: 0x2368b8-0x2368c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::getClassicBtMusicManagerInstance() */

void __thiscall mmi::bt::getClassicBtMusicManagerInstance(bt *this)

{
  bool bVar1;
  shared_ptr<mmi::bt::IClassicBtMusicManager> *in_x8;
  __shared_ptr a_Stack_28 [16];
  lock_guard<std::mutex> alStack_18 [8];
  shared_ptr<mmi::bt::ClassicBtMusicManagerClient> asStack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)&DAT_00302538);
  std::weak_ptr<mmi::bt::ClassicBtMusicManagerClient>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
  if (bVar1) {
    std::shared_ptr<mmi::bt::IClassicBtMusicManager>::
    shared_ptr<mmi::bt::ClassicBtMusicManagerClient,void>(in_x8,a_Stack_28);
  }
  else {
                    /* try { // try from 00236850 to 00236853 has its CatchHandler @ 0023689c */
    std::make_shared<mmi::bt::ClassicBtMusicManagerClient>();
    std::shared_ptr<mmi::bt::ClassicBtMusicManagerClient>::operator=
              ((shared_ptr<mmi::bt::ClassicBtMusicManagerClient> *)a_Stack_28,asStack_10);
    std::shared_ptr<mmi::bt::ClassicBtMusicManagerClient>::~shared_ptr(asStack_10);
    std::weak_ptr<mmi::bt::ClassicBtMusicManagerClient>::operator=
              ((weak_ptr<mmi::bt::ClassicBtMusicManagerClient> *)&DAT_00302568,a_Stack_28);
    std::shared_ptr<mmi::bt::IClassicBtMusicManager>::
    shared_ptr<mmi::bt::ClassicBtMusicManagerClient,void>(in_x8,a_Stack_28);
  }
  std::shared_ptr<mmi::bt::ClassicBtMusicManagerClient>::~shared_ptr
            ((shared_ptr<mmi::bt::ClassicBtMusicManagerClient> *)a_Stack_28);
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

