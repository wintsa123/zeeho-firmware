// 功能：AudioEffectManager：设置 AudioEffectEnabled。
// rea decompile_all
// name: mmi::audio::AudioEffectManager::setAudioEffectEnabled
// address: 0x1b8b34
// body: available
// range: 0x1b8b34-0x1b8c5f inclusive
// range: 0x1b8c84-0x1b8c8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectManager::setAudioEffectEnabled(bool) */

void __thiscall
mmi::audio::AudioEffectManager::setAudioEffectEnabled(AudioEffectManager *this,bool param_1)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long *plVar1;
  code *pcVar2;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_40 [20];
  int local_2c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [20];
  int local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  local_8 = 4;
  local_2c = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>(&local_2c);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_40);
  local_10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *(bool *)local_10 = param_1;
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar2 = *(code **)(*plVar1 + 0x10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_28,a_Stack_40);
                    /* try { // try from 001b8bd0 to 001b8bd3 has its CatchHandler @ 001b8c60 */
  local_14 = (*pcVar2)(plVar1,3,asStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
  if (local_14 == 0) {
    _mmi_vlog(6,PTR_s_AudioEffectManager_0023ec20,0x94,"Set audio effect enabled: %d.",param_1);
  }
  else {
                    /* try { // try from 001b8c14 to 001b8c4b has its CatchHandler @ 001b8c70 */
    _mmi_vlog(3,PTR_s_AudioEffectManager_0023ec20,0x90,"Set audio effect enabled: %d.",param_1);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_40);
  return;
}

