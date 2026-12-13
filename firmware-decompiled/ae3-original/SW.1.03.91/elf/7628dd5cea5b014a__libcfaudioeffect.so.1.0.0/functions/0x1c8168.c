// 功能：功能未能确认；可见对 lock_guard、begin 的调用。
// rea decompile_all
// name: mmi::audio::AudioEffectService::popQueue
// address: 0x1c8168
// body: available
// range: 0x1c8168-0x1c824b inclusive
// range: 0x1c8260-0x1c826b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::popQueue(unsigned int) */

void __thiscall mmi::audio::AudioEffectService::popQueue(AudioEffectService *this,uint param_1)

{
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint local_3c;
  AudioEffectService *local_38;
  lock_guard<std::mutex> alStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_3c = param_1;
  local_38 = this;
  std::lock_guard<std::mutex>::lock_guard(alStack_28,(mutex *)(this + 0xb0));
  pvVar1 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(local_38 + 0xe0);
  uVar3 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_38 + 0xe0));
  uVar4 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_38 + 0xe0));
                    /* try { // try from 001c81c0 to 001c823f has its CatchHandler @ 001c824c */
  local_18 = std::
             remove<__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>,unsigned_int>
                       (uVar3,uVar4,&local_3c);
  __gnu_cxx::
  __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
  __normal_iterator<unsigned_int*>
            ((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
              *)&local_20,(__normal_iterator *)&local_18);
  local_8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end
                      ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_38 + 0xe0));
  __gnu_cxx::
  __normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
  __normal_iterator<unsigned_int*>
            ((__normal_iterator<unsigned_int_const*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
              *)&local_10,(__normal_iterator *)&local_8);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::erase(pvVar1,local_20,local_10);
  uVar2 = local_3c;
  uVar3 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_38 + 0xe0));
  _mmi_vlog(7,"AudioEffect",0x2d4,"play queue pop,id: %d, size: %d.",uVar2,uVar3);
  std::lock_guard<std::mutex>::~lock_guard(alStack_28);
  return;
}

