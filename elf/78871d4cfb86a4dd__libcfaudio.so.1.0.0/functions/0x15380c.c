// 功能：构造 AudioManager 对象。
// rea decompile_all
// name: mmi::audio::AudioManager::AudioManager
// address: 0x15380c
// body: available
// range: 0x15380c-0x153a1b inclusive
// range: 0x153a8c-0x153a9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManager::AudioManager() */

void __thiscall mmi::audio::AudioManager::AudioManager(AudioManager *this)

{
  char *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_58 [16];
  shared_ptr<mmi::audio::AudioManagerRpcClientListener> asStack_48 [16];
  AudioManager *local_38;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [4];
  int local_4;
  
  std::enable_shared_from_this<mmi::audio::AudioManager>::enable_shared_from_this
            ((enable_shared_from_this<mmi::audio::AudioManager> *)(this + 8));
  IAudioManager::IAudioManager((IAudioManager *)this);
  *(undefined ***)this = &PTR_adjustVolume_00190668;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x28));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x58));
  std::
  vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
  ::vector((vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
            *)(this + 0x90));
                    /* try { // try from 00153888 to 0015394f has its CatchHandler @ 00153a44 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x9);
  std::__cxx11::string::operator=((string *)(this + 0x28),pcVar1);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x28),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18),asStack_58);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_58);
  local_38 = this;
  std::make_shared<mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManager*>(&local_38);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48),asStack_48);
  std::shared_ptr<mmi::audio::AudioManagerRpcClientListener>::~shared_ptr(asStack_48);
  puVar2 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x18));
  local_4 = (**(code **)*puVar2)(puVar2);
  if (local_4 != 0) {
    _mmi_vlog(3,"AudioManager",0x19,"Failed to start RPC client for audio manager.");
    std::__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2>::reset
              ((__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2> *)(this + 0x18));
  }
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar4 = *(code **)(*plVar3 + 0x20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_30,this + 0x48);
  std::allocator<unsigned_int>::allocator();
                    /* try { // try from 001539b0 to 001539b3 has its CatchHandler @ 00153a2c */
  std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
            (avStack_20,&DAT_0016d670,3,aaStack_8);
                    /* try { // try from 001539c8 to 001539cb has its CatchHandler @ 00153a1c */
  local_4 = (*pcVar4)(plVar3,asStack_30,avStack_20);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
  std::allocator<unsigned_int>::~allocator(aaStack_8);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
  if (local_4 != 0) {
                    /* try { // try from 00153a14 to 00153a17 has its CatchHandler @ 00153a44 */
    _mmi_vlog(3,"AudioManager",0x24,"Failed to register RPC listener for audio manager.");
  }
  return;
}

