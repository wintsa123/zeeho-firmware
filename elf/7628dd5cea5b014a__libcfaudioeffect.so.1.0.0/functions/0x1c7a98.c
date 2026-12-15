// 功能：AudioEffectService：更新 PowerStatus。
// rea decompile_all
// name: mmi::audio::AudioEffectService::updatePowerStatus
// address: 0x1c7a98
// body: available
// range: 0x1c7a98-0x1c7e7f inclusive
// range: 0x1c7f5c-0x1c7f6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::updatePowerStatus(bool) */

void __thiscall
mmi::audio::AudioEffectService::updatePowerStatus(AudioEffectService *this,bool param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  Mp3Player *pMVar5;
  string asStack_140 [32];
  string asStack_120 [32];
  Type aTStack_100 [4];
  Type aTStack_fc [4];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  thread atStack_a8 [8];
  char *local_a0;
  AudioEffectService *local_98;
  char *local_90;
  allocator aaStack_88 [8];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  thread atStack_50 [8];
  string asStack_48 [32];
  char *local_28;
  undefined4 local_1c;
  char *local_18;
  char *local_10;
  char *local_8;
  
  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xa9));
  if (param_1 != bVar1) {
    std::atomic<bool>::operator=((atomic<bool> *)(this + 0xa9),param_1);
  }
  if (param_1) {
    _mmi_vlog(6,"AudioEffect",0x24d,"power on, try stop all playing.");
    uVar3 = std::__atomic_base::operator_cast_to_unsigned_int((__atomic_base *)(this + 0x70));
    if (uVar3 != 0) {
      uVar3 = std::__atomic_base::operator_cast_to_unsigned_int((__atomic_base *)(this + 0x70));
      cancelPlay(this,uVar3);
    }
    pMVar5 = (Mp3Player *)
             std::__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x88));
    cVar2 = Mp3Player::isIdle(pMVar5);
    if (cVar2 != '\x01') {
      _mmi_vlog(6,"AudioEffect",0x253,"fickle player is playing.");
      pMVar5 = (Mp3Player *)
               std::
               __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x88));
      Mp3Player::tryStop(pMVar5);
    }
    pMVar5 = (Mp3Player *)
             std::__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x98));
    cVar2 = Mp3Player::isIdle(pMVar5);
    if (cVar2 != '\x01') {
      _mmi_vlog(6,"AudioEffect",600,"fixed player is playing.");
      pMVar5 = (Mp3Player *)
               std::
               __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x98));
      Mp3Player::tryStop(pMVar5);
    }
    local_8 = "fix_search_flag";
    local_10 = "/etc/audioeffects/1.adpcm";
    std::allocator<char>::allocator();
                    /* try { // try from 001c7c2c to 001c7c2f has its CatchHandler @ 001c7e90 */
    std::__cxx11::string::string(asStack_f8,local_8,aaStack_d8);
                    /* try { // try from 001c7c34 to 001c7c37 has its CatchHandler @ 001c7e80 */
    cVar2 = mmi::utils::MmiStorage::containKey(asStack_f8);
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
    if (cVar2 == '\0') {
      std::allocator<char>::allocator();
                    /* try { // try from 001c7c94 to 001c7c97 has its CatchHandler @ 001c7eb4 */
      std::__cxx11::string::string(asStack_d0,local_10,aaStack_b0);
                    /* try { // try from 001c7ca0 to 001c7ca3 has its CatchHandler @ 001c7ea4 */
      iVar4 = mmi::utils::FileUtil::isExisted(asStack_d0,aTStack_fc);
      std::__cxx11::string::~string(asStack_d0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
      if (iVar4 == 0) {
        local_a0 = local_10;
        local_90 = local_8;
        local_98 = this;
        FUN_001cbe5c(atStack_a8,&local_a0);
                    /* try { // try from 001c7d18 to 001c7d1b has its CatchHandler @ 001c7ec8 */
        std::thread::detach();
        std::thread::~thread(atStack_a8);
      }
      else {
        _mmi_vlog(6,"AudioEffect",0x266,"search audio effect file is normal.");
      }
    }
    else {
      _mmi_vlog(4,"AudioEffect",0x262,"has fixed search bug.");
    }
    local_18 = "fix_theft_flag";
    std::allocator<char>::allocator();
                    /* try { // try from 001c7d48 to 001c7d4b has its CatchHandler @ 001c7edc */
    std::__cxx11::string::string(asStack_140,"/userdata/audioeffects/23.mp3",aaStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
    std::allocator<char>::allocator();
                    /* try { // try from 001c7d6c to 001c7d6f has its CatchHandler @ 001c7ef0 */
    std::__cxx11::string::string(asStack_120,"/userdata/audioeffects/24.mp3",aaStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    local_1c = 0x301a9ff2;
    std::allocator<char>::allocator();
                    /* try { // try from 001c7d9c to 001c7d9f has its CatchHandler @ 001c7f10 */
    std::__cxx11::string::string(asStack_78,local_18,aaStack_58);
                    /* try { // try from 001c7da4 to 001c7da7 has its CatchHandler @ 001c7f00 */
    cVar2 = mmi::utils::MmiStorage::containKey(asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    if (cVar2 == '\0') {
      iVar4 = mmi::utils::FileUtil::isExisted(asStack_140,aTStack_100);
      if (iVar4 == 0) {
        std::__cxx11::string::string(asStack_48,asStack_140);
        local_28 = local_18;
                    /* try { // try from 001c7e50 to 001c7e53 has its CatchHandler @ 001c7f30 */
        FUN_001cbfa4(atStack_50,asStack_48);
                    /* try { // try from 001c7e58 to 001c7e5b has its CatchHandler @ 001c7f20 */
        std::thread::detach();
        std::thread::~thread(atStack_50);
        FUN_001c7a78(asStack_48);
      }
      else {
        _mmi_vlog(6,"AudioEffect",0x299,"theft customer audio effect file is not existed.");
      }
    }
    else {
                    /* try { // try from 001c7de4 to 001c7e3f has its CatchHandler @ 001c7f40 */
      _mmi_vlog(4,"AudioEffect",0x295,"has fixed theft bug.");
    }
    std::__cxx11::string::~string(asStack_120);
    std::__cxx11::string::~string(asStack_140);
  }
  return;
}

