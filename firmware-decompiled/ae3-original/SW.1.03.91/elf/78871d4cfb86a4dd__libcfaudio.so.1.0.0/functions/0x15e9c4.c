// 功能：功能未能确认；记录 AudioManagerService 日志“Handle effects mute suc.”。
// rea decompile_all
// name: mmi::audio::AudioManagerService::triggleCustomerKey2
// address: 0x15e9c4
// body: available
// range: 0x15e9c4-0x15ee8b inclusive
// range: 0x15ef24-0x15ef33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManagerService::triggleCustomerKey2(unsigned char) */

void __thiscall
mmi::audio::AudioManagerService::triggleCustomerKey2(AudioManagerService *this,uchar param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  AlsaVolumeController *pAVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long *plVar5;
  undefined8 uVar6;
  string *psVar7;
  long lVar8;
  code *pcVar9;
  string asStack_d8 [32];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_b8 [20];
  int local_a4;
  long local_a0;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_98 [16];
  ulong local_88;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_80 [16];
  shared_ptr<mmi::utils::Handler> asStack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  long *local_10;
  byte local_1;
  
  _mmi_vlog(6,"AudioManagerService",0x1c5,"Handle customer key 2,key inde: %d.",param_1);
  if (param_1 == '\f') {
    pAVar4 = (AlsaVolumeController *)
             std::
             unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
             ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                           *)(this + 0xa8));
    cVar1 = AlsaVolumeController::toggleMute(pAVar4,4,true);
    if (cVar1 == '\x01') {
      _mmi_vlog(6,"AudioManagerService",0x1eb,"Handle effects mute suc.");
    }
  }
  else if (param_1 == '\x1e') {
    local_a4 = 0;
    pAVar4 = (AlsaVolumeController *)
             std::
             unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
             ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                           *)(this + 0xa8));
    cVar1 = AlsaVolumeController::getVolume(pAVar4,0,&local_a4);
    if (cVar1 == '\x01') {
      local_a4 = local_a4 + 10;
      if (100 < local_a4) {
        local_a4 = 100;
      }
      _mmi_vlog(6,"AudioManagerService",0x1f8,"key2 volume adjustment: %d.",local_a4);
      std::make_shared<mmi::utils::Message>();
      uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_b8);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_70,this + 0x28);
                    /* try { // try from 0015edb4 to 0015edb7 has its CatchHandler @ 0015eec0 */
      mmi::utils::Message::setTarget(uVar6,asStack_70);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_70);
      uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_b8);
                    /* try { // try from 0015edcc to 0015edcf has its CatchHandler @ 0015ef10 */
      mmi::utils::Message::setWhat(uVar3);
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_b8);
      std::allocator<char>::allocator();
                    /* try { // try from 0015edf4 to 0015edf7 has its CatchHandler @ 0015eee0 */
      std::__cxx11::string::string(asStack_60,"streamType",aaStack_40);
                    /* try { // try from 0015ee08 to 0015ee0b has its CatchHandler @ 0015eed0 */
      mmi::utils::Message::setInt32(psVar7,(int)asStack_60);
      std::__cxx11::string::~string(asStack_60);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_b8);
      std::allocator<char>::allocator();
                    /* try { // try from 0015ee40 to 0015ee43 has its CatchHandler @ 0015ef00 */
      std::__cxx11::string::string(asStack_38,"volume",aaStack_18);
                    /* try { // try from 0015ee58 to 0015ee5b has its CatchHandler @ 0015eef0 */
      mmi::utils::Message::setInt32(psVar7,(int)asStack_38);
      std::__cxx11::string::~string(asStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_b8);
                    /* try { // try from 0015ee78 to 0015ee7b has its CatchHandler @ 0015ef10 */
      mmi::utils::Message::post(lVar8);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_b8);
    }
    else {
      _mmi_vlog(3,"AudioManagerService",0x1f1,"get volume fail");
    }
  }
  else if (param_1 == '\v') {
    getStorageMuteKey_abi_cxx11_(asStack_d8,this,0);
    pAVar4 = (AlsaVolumeController *)
             std::
             unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
             ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                           *)(this + 0xa8));
                    /* try { // try from 0015ea44 to 0015ebb7 has its CatchHandler @ 0015eeac */
    local_1 = AlsaVolumeController::isMute(pAVar4,0);
    _mmi_vlog(6,"AudioManagerService",0x1cd,"music mute status: %d.",local_1);
    iVar2 = mmi::utils::MmiStorage::setBool(asStack_d8,(bool)(local_1 ^ 1));
    if (iVar2 == 0) {
      _mmi_vlog(6,"AudioManagerService",0x1d1,"save audio mute status %d",local_1 ^ 1);
      pAVar4 = (AlsaVolumeController *)
               std::
               unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
               ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                             *)(this + 0xa8));
      cVar1 = AlsaVolumeController::toggleMute(pAVar4,0,(bool)(local_1 ^ 1));
      if (cVar1 == '\x01') {
        local_88 = 8;
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_88);
        this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(a_Stack_98);
        local_10 = (long *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
        local_a0 = (ulong)(local_1 == 0) << 0x20;
        *local_10 = local_a0;
        plVar5 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 8));
        pcVar9 = *(code **)(*plVar5 + 0x20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_80,a_Stack_98);
                    /* try { // try from 0015ec2c to 0015ec2f has its CatchHandler @ 0015ee8c */
        (*pcVar9)(plVar5,3,asStack_80);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_80);
                    /* try { // try from 0015ec58 to 0015ec5b has its CatchHandler @ 0015ee9c */
        _mmi_vlog(6,"AudioManagerService",0x1e3,"Handle music mute suc.");
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_98);
      }
      else {
        _mmi_vlog(3,"AudioManagerService",0x1d3,"set mute status fail: %d, %d.",0,local_1 ^ 1);
      }
    }
    else {
      _mmi_vlog(3,"AudioManagerService",0x1d7,"failed to save audio mute status %d",local_1 ^ 1);
    }
    std::__cxx11::string::~string(asStack_d8);
  }
  return;
}

