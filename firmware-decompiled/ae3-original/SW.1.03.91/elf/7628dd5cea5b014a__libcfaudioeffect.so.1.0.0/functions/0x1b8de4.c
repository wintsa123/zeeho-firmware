// 功能：AudioEffectManager：设置 SystemStatus。
// rea decompile_all
// name: mmi::audio::AudioEffectManager::setSystemStatus
// address: 0x1b8de4
// body: available
// range: 0x1b8de4-0x1b8ef3 inclusive
// range: 0x1b8f18-0x1b8f23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectManager::setSystemStatus(unsigned char) */

void __thiscall
mmi::audio::AudioEffectManager::setSystemStatus(AudioEffectManager *this,uchar param_1)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long *plVar1;
  code *pcVar2;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_38 [20];
  int local_24;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [20];
  int local_c;
  uchar *local_8;
  
  local_24 = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>(&local_24);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_38);
  local_8 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *local_8 = param_1;
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar2 = *(code **)(*plVar1 + 0x10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,a_Stack_38);
                    /* try { // try from 001b8e64 to 001b8e67 has its CatchHandler @ 001b8ef4 */
  local_c = (*pcVar2)(plVar1,6,asStack_20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  if (local_c == 0) {
    _mmi_vlog(6,PTR_s_AudioEffectManager_0023ec20,0xb4,"Set system status: %d.",param_1);
  }
  else {
                    /* try { // try from 001b8ea8 to 001b8edf has its CatchHandler @ 001b8f04 */
    _mmi_vlog(3,PTR_s_AudioEffectManager_0023ec20,0xb0,"Set system status: %d.",param_1);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_38);
  return;
}

