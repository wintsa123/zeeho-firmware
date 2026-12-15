// 功能：功能未能确认；可见对 lock_guard、push_back 的调用。
// rea decompile_all
// name: mmi::audio::AudioEffectService::pushQueue
// address: 0x1c80c8
// body: available
// range: 0x1c80c8-0x1c8147 inclusive
// range: 0x1c815c-0x1c8167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::pushQueue(unsigned int) */

void __thiscall mmi::audio::AudioEffectService::pushQueue(AudioEffectService *this,uint param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint local_1c;
  AudioEffectService *local_18;
  lock_guard<std::mutex> alStack_8 [8];
  
  local_1c = param_1;
  local_18 = this;
  std::lock_guard<std::mutex>::lock_guard(alStack_8,(mutex *)(this + 0xb0));
                    /* try { // try from 001c80f8 to 001c813b has its CatchHandler @ 001c8148 */
  std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_18 + 0xe0),&local_1c);
  uVar1 = local_1c;
  uVar2 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_18 + 0xe0));
  _mmi_vlog(7,"AudioEffect",0x2cd,"play queue push: %d, %d.",uVar1,uVar2);
  std::lock_guard<std::mutex>::~lock_guard(alStack_8);
  return;
}

