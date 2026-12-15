// 功能：功能未能确认；可见对 lock_guard、lock 的调用。
// rea decompile_all
// name: mmi::audio::defaultAudioEffectManager
// address: 0x1b68dc
// body: available
// range: 0x1b68dc-0x1b6967 inclusive
// range: 0x1b6988-0x1b6997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::defaultAudioEffectManager() */

void __thiscall mmi::audio::defaultAudioEffectManager(audio *this)

{
  bool bVar1;
  __shared_ptr *in_x8;
  lock_guard<std::mutex> alStack_18 [8];
  shared_ptr<mmi::audio::AudioEffectManager> asStack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)&DAT_0023ec88);
  std::weak_ptr<mmi::audio::IAudioEffectManager>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(in_x8);
  if (!bVar1) {
                    /* try { // try from 001b6928 to 001b692b has its CatchHandler @ 001b6968 */
    std::make_shared<mmi::audio::AudioEffectManager>();
    std::shared_ptr<mmi::audio::IAudioEffectManager>::operator=
              ((shared_ptr<mmi::audio::IAudioEffectManager> *)in_x8,asStack_10);
    std::shared_ptr<mmi::audio::AudioEffectManager>::~shared_ptr(asStack_10);
    std::weak_ptr<mmi::audio::IAudioEffectManager>::operator=
              ((weak_ptr<mmi::audio::IAudioEffectManager> *)&DAT_0023ecb8,in_x8);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

