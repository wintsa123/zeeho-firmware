// 功能：AudioHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::audio::AudioHandler::onMessageReceived
// address: 0x160288
// body: available
// range: 0x160288-0x1609cb inclusive
// range: 0x160b9c-0x160baf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::audio::AudioHandler::onMessageReceived
          (AudioHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  string *psVar4;
  Message *pMVar5;
  long *plVar6;
  AlsaVolumeController *pAVar7;
  AudioManagerService *pAVar8;
  code *pcVar9;
  string asStack_250 [32];
  int local_230;
  int local_22c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_228 [20];
  undefined4 local_214;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined4 local_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  string asStack_1d8 [32];
  allocator aaStack_1b8 [8];
  string asStack_1b0 [32];
  allocator aaStack_190 [8];
  string asStack_188 [32];
  allocator aaStack_168 [8];
  string asStack_160 [32];
  allocator aaStack_140 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_138 [16];
  string asStack_128 [32];
  allocator aaStack_108 [8];
  string asStack_100 [32];
  allocator aaStack_e0 [8];
  string asStack_d8 [32];
  allocator aaStack_b8 [8];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_88 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_78 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  undefined4 local_8;
  int local_4;
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar2 = mmi::utils::Message::what();
  _mmi_vlog(6,"AudioManagerService",0x5a,"onMessageReceived: %u.",uVar2);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar3 = mmi::utils::Message::what();
  if (iVar3 == 2) {
    std::__cxx11::string::string(asStack_250);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001604d4 to 001604d7 has its CatchHandler @ 00160a84 */
    std::__cxx11::string::string(asStack_128,"client",aaStack_108);
                    /* try { // try from 001604ec to 001604ef has its CatchHandler @ 00160a74 */
    mmi::utils::Message::findString(psVar4,asStack_128);
    std::__cxx11::string::~string(asStack_128);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00160524 to 00160527 has its CatchHandler @ 00160aa4 */
    std::__cxx11::string::string(asStack_100,"cmd",aaStack_e0);
                    /* try { // try from 0016053c to 0016053f has its CatchHandler @ 00160a94 */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_100);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
    local_210 = 0;
    uStack_208 = 0;
    pMVar5 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00160578 to 0016057b has its CatchHandler @ 00160ac4 */
    std::__cxx11::string::string(asStack_d8,"data",aaStack_b8);
                    /* try { // try from 00160590 to 00160593 has its CatchHandler @ 00160ab4 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar5,asStack_d8,(shared_ptr *)&local_210);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001605c8 to 001605cb has its CatchHandler @ 00160ae4 */
    std::__cxx11::string::string(asStack_b0,"seq",aaStack_90);
                    /* try { // try from 001605e0 to 001605e3 has its CatchHandler @ 00160ad4 */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
                    /* try { // try from 001605fc to 001605ff has its CatchHandler @ 00160b24 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    pAVar8 = *(AudioManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_88,(shared_ptr *)&local_210);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_78,asStack_228);
                    /* try { // try from 0016063c to 0016063f has its CatchHandler @ 00160af4 */
    local_8 = AudioManagerService::onRpcRequest(pAVar8,local_1fc,asStack_88,asStack_78);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_78);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_88);
    plVar6 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(this + 0x20) + 8));
    pcVar9 = *(code **)(*plVar6 + 0x38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_68,asStack_228);
                    /* try { // try from 001606a0 to 001606a3 has its CatchHandler @ 00160b0c */
    (*pcVar9)(plVar6,asStack_250,local_214,local_8,asStack_68);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_68);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_228);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_210);
    std::__cxx11::string::~string(asStack_250);
    return;
  }
  if (iVar3 != 3) {
    if (iVar3 == 0) {
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 00160328 to 0016032b has its CatchHandler @ 001609dc */
      std::__cxx11::string::string(asStack_1d8,"aid",aaStack_1b8);
                    /* try { // try from 00160340 to 00160343 has its CatchHandler @ 001609cc */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_1d8);
      std::__cxx11::string::~string(asStack_1d8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1b8);
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 00160378 to 0016037b has its CatchHandler @ 00160a00 */
      std::__cxx11::string::string(asStack_1b0,"pid",aaStack_190);
                    /* try { // try from 00160390 to 00160393 has its CatchHandler @ 001609f0 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_1b0);
      std::__cxx11::string::~string(asStack_1b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
      psVar4 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001603c8 to 001603cb has its CatchHandler @ 00160a24 */
      std::__cxx11::string::string(asStack_188,"channel",aaStack_168);
                    /* try { // try from 001603e0 to 001603e3 has its CatchHandler @ 00160a14 */
      mmi::utils::Message::findInt32(psVar4,(int *)asStack_188);
      std::__cxx11::string::~string(asStack_188);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
      local_1f8 = 0;
      uStack_1f0 = 0;
      pMVar5 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0016041c to 0016041f has its CatchHandler @ 00160a48 */
      std::__cxx11::string::string(asStack_160,"data",aaStack_140);
                    /* try { // try from 00160434 to 00160437 has its CatchHandler @ 00160a38 */
      utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (pMVar5,asStack_160,(shared_ptr *)&local_1f8);
      std::__cxx11::string::~string(asStack_160);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
      pAVar8 = *(AudioManagerService **)(this + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_138,(shared_ptr *)&local_1f8);
                    /* try { // try from 0016048c to 0016048f has its CatchHandler @ 00160a58 */
      AudioManagerService::onCPProperty(pAVar8,local_1e4,local_1e0,local_1dc,asStack_138);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_138);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_1f8)
      ;
      return;
    }
    return;
  }
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001606f0 to 001606f3 has its CatchHandler @ 00160b50 */
  std::__cxx11::string::string(asStack_58,"streamType",aaStack_38);
                    /* try { // try from 00160708 to 0016070b has its CatchHandler @ 00160b40 */
  cVar1 = mmi::utils::Message::findInt32(psVar4,(int *)asStack_58);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  if (cVar1 != '\x01') {
    _mmi_vlog(3,"AudioManagerService",0x78,"MSG_ID_VOLUME_CHANGED: streamType not found.");
    return;
  }
  local_4 = local_22c;
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 00160784 to 00160787 has its CatchHandler @ 00160b74 */
  std::__cxx11::string::string(asStack_30,"volume",aaStack_10);
                    /* try { // try from 0016079c to 0016079f has its CatchHandler @ 00160b64 */
  mmi::utils::Message::findInt32(psVar4,(int *)asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  AudioManagerService::getStorageVolumeKey_abi_cxx11_
            (asStack_250,*(undefined8 *)(this + 0x20),local_4);
  cVar1 = std::__cxx11::string::empty(asStack_250);
  if (cVar1 == '\0') {
    iVar3 = mmi::utils::MmiStorage::setInt32(asStack_250,local_230);
    if (iVar3 != 0) {
      _mmi_vlog(3,"AudioManagerService",0x90,"failed to save audio volume %d",local_230);
      goto LAB_001609bc;
    }
    _mmi_vlog(6,"AudioManagerService",0x8a,"save audio volume %d",local_230);
    pAVar7 = (AlsaVolumeController *)
             std::
             unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
             ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                           *)(*(long *)(this + 0x20) + 0xa8));
    cVar1 = AlsaVolumeController::setVolume(pAVar7,local_4,local_230);
    if (cVar1 != '\x01') {
      _mmi_vlog(3,"AudioManagerService",0x8c,"set volume fail: %d, %d.",local_4,local_230);
      goto LAB_001609bc;
    }
  }
  else {
                    /* try { // try from 00160804 to 001609b3 has its CatchHandler @ 00160b88 */
    _mmi_vlog(4,"AudioManagerService",0x83,"get storage key empty: %d.",local_4);
    pAVar7 = (AlsaVolumeController *)
             std::
             unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
             ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                           *)(*(long *)(this + 0x20) + 0xa8));
    cVar1 = AlsaVolumeController::setVolume(pAVar7,local_4,local_230);
    if (cVar1 != '\x01') {
      _mmi_vlog(3,"AudioManagerService",0x85,"set volume fail: %d, %d.",local_4,local_230);
      goto LAB_001609bc;
    }
  }
  _mmi_vlog(6,"AudioManagerService",0x95,"set volume suc: %d, %d.",local_4,local_230);
LAB_001609bc:
  std::__cxx11::string::~string(asStack_250);
  return;
}

