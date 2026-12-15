// 功能：AudioEffectManager：判断是否为 AudioEffectEnabled。
// rea decompile_all
// name: mmi::audio::AudioEffectManager::isAudioEffectEnabled
// address: 0x1b84a0
// body: available
// range: 0x1b84a0-0x1b85df inclusive
// range: 0x1b8614-0x1b861f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectManager::isAudioEffectEnabled() */

bool __thiscall mmi::audio::AudioEffectManager::isAudioEffectEnabled(AudioEffectManager *this)

{
  undefined *puVar1;
  bool bVar2;
  long *plVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this_00;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  code *pcVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_50 [24];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [24];
  
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar7 = *(code **)(*plVar3 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,asStack_28);
                    /* try { // try from 001b8500 to 001b8503 has its CatchHandler @ 001b85e0 */
  (*pcVar7)(a_Stack_38,plVar3,4,asStack_18,2000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_50);
  this_00 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
            std::
            __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_38);
                    /* try { // try from 001b852c to 001b859b has its CatchHandler @ 001b85f0 */
  asStack_18._20_4_ =
       utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                 (this_00,(vector *)avStack_50);
  if (((mmi *)asStack_18._20_4_ == (mmi *)0x0) &&
     (lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_50), lVar4 != 0
     )) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  puVar1 = PTR_s_AudioEffectManager_0023ec20;
  if (bVar2) {
    uVar5 = mmi::mmi_strerror((mmi *)asStack_18._20_4_);
    _mmi_vlog(3,puVar1,0x5c,"request failed, error: %s, use default",uVar5);
    bVar2 = true;
  }
  else {
    pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               (avStack_50,0);
    bVar2 = *pcVar6 != '\0';
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_50);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_38);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
  return bVar2;
}

