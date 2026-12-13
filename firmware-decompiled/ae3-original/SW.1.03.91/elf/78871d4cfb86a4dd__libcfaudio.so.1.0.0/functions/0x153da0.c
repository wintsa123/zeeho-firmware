// 功能：AudioManager：设置 VolumePercent。
// rea decompile_all
// name: mmi::audio::AudioManager::setVolumePercent
// address: 0x153da0
// body: available
// range: 0x153da0-0x153eb7 inclusive
// range: 0x153ee4-0x153eef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManager::setVolumePercent(mmi::audio::AudioStreamType, unsigned int) */

undefined4 __thiscall
mmi::audio::AudioManager::setVolumePercent(AudioManager *this,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long *plVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this_01;
  code *pcVar3;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_40 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  undefined4 *local_8;
  
  if (param_3 < 0x65) {
    local_20 = 8;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
              (&local_20);
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_30);
    local_8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
    *local_8 = param_2;
    local_8[1] = param_3;
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar3 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,a_Stack_30);
                    /* try { // try from 00153e80 to 00153e83 has its CatchHandler @ 00153eb8 */
    (*pcVar3)(a_Stack_40,plVar2,0x66,asStack_18,2000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    this_01 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
              std::
              __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_40);
                    /* try { // try from 00153e98 to 00153e9b has its CatchHandler @ 00153ec8 */
    uVar1 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                      (this_01,(vector *)0x0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  }
  else {
    _mmi_vlog(6,"AudioManager",0x4f,"set volume %u out of range",param_3);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

