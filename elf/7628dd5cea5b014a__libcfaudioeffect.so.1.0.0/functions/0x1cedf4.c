// 功能：AudioEffectHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::audio::AudioEffectHandler::onMessageReceived
// address: 0x1cedf4
// body: available
// range: 0x1cedf4-0x1cf53f inclusive
// range: 0x1cf77c-0x1cf78f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::audio::AudioEffectHandler::onMessageReceived
          (AudioEffectHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  string *psVar5;
  Message *pMVar6;
  long *plVar7;
  AudioEffectService *pAVar8;
  code *pcVar9;
  string asStack_2d8 [32];
  uchar local_2b8;
  int local_2b4;
  int local_2b0;
  uint local_2ac;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_2a8 [20];
  undefined4 local_294;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined4 local_27c;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  string asStack_258 [32];
  allocator aaStack_238 [8];
  string asStack_230 [32];
  allocator aaStack_210 [8];
  string asStack_208 [32];
  allocator aaStack_1e8 [8];
  string asStack_1e0 [32];
  allocator aaStack_1c0 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1b8 [16];
  string asStack_1a8 [32];
  allocator aaStack_188 [8];
  string asStack_180 [32];
  allocator aaStack_160 [8];
  string asStack_158 [32];
  allocator aaStack_138 [8];
  string asStack_130 [32];
  allocator aaStack_110 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_108 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_e8 [16];
  shared_ptr<mmi::utils::Message> asStack_d8 [16];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  undefined4 local_4;
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar2 = mmi::utils::Message::what();
  _mmi_vlog(6,"AudioEffect",0x185,"onMessageReceived: %d",uVar2);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  if (uVar3 == 3) {
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001cf2a8 to 001cf2ab has its CatchHandler @ 001cf6d8 */
    std::__cxx11::string::string(asStack_c8,"id",aaStack_a8);
                    /* try { // try from 001cf2c0 to 001cf2c3 has its CatchHandler @ 001cf6c8 */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_c8);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
    AudioEffectService::cancelPlay(*(AudioEffectService **)(this + 0x20),local_2ac);
  }
  else if (uVar3 < 4) {
    if (uVar3 == 1) {
      std::__cxx11::string::string(asStack_2d8);
      psVar5 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001cf064 to 001cf067 has its CatchHandler @ 001cf5f8 */
      std::__cxx11::string::string(asStack_1a8,"client",aaStack_188);
                    /* try { // try from 001cf07c to 001cf07f has its CatchHandler @ 001cf5e8 */
      mmi::utils::Message::findString(psVar5,asStack_1a8);
      std::__cxx11::string::~string(asStack_1a8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_188);
      psVar5 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001cf0b4 to 001cf0b7 has its CatchHandler @ 001cf618 */
      std::__cxx11::string::string(asStack_180,"cmd",aaStack_160);
                    /* try { // try from 001cf0cc to 001cf0cf has its CatchHandler @ 001cf608 */
      mmi::utils::Message::findInt32(psVar5,(int *)asStack_180);
      std::__cxx11::string::~string(asStack_180);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
      local_290 = 0;
      uStack_288 = 0;
      pMVar6 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001cf108 to 001cf10b has its CatchHandler @ 001cf638 */
      std::__cxx11::string::string(asStack_158,"data",aaStack_138);
                    /* try { // try from 001cf120 to 001cf123 has its CatchHandler @ 001cf628 */
      utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (pMVar6,asStack_158,(shared_ptr *)&local_290);
      std::__cxx11::string::~string(asStack_158);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
      psVar5 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001cf158 to 001cf15b has its CatchHandler @ 001cf658 */
      std::__cxx11::string::string(asStack_130,"seq",aaStack_110);
                    /* try { // try from 001cf170 to 001cf173 has its CatchHandler @ 001cf648 */
      mmi::utils::Message::findInt32(psVar5,(int *)asStack_130);
      std::__cxx11::string::~string(asStack_130);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
                    /* try { // try from 001cf18c to 001cf18f has its CatchHandler @ 001cf698 */
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
      pAVar8 = *(AudioEffectService **)(this + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_108,(shared_ptr *)&local_290);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_f8,asStack_2a8);
                    /* try { // try from 001cf1cc to 001cf1cf has its CatchHandler @ 001cf668 */
      local_4 = AudioEffectService::onRpcRequest(pAVar8,local_27c,asStack_108,asStack_f8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_f8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_108);
      plVar7 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0x20) + 8));
      pcVar9 = *(code **)(*plVar7 + 0x38);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_e8,asStack_2a8);
                    /* try { // try from 001cf230 to 001cf233 has its CatchHandler @ 001cf680 */
      (*pcVar9)(plVar7,asStack_2d8,local_294,local_4,asStack_e8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_e8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_2a8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_290)
      ;
      std::__cxx11::string::~string(asStack_2d8);
    }
    else if (uVar3 < 2) {
      psVar5 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001ceeb8 to 001ceebb has its CatchHandler @ 001cf550 */
      std::__cxx11::string::string(asStack_258,"aid",aaStack_238);
                    /* try { // try from 001ceed0 to 001ceed3 has its CatchHandler @ 001cf540 */
      mmi::utils::Message::findInt32(psVar5,(int *)asStack_258);
      std::__cxx11::string::~string(asStack_258);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_238);
      psVar5 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001cef08 to 001cef0b has its CatchHandler @ 001cf574 */
      std::__cxx11::string::string(asStack_230,"pid",aaStack_210);
                    /* try { // try from 001cef20 to 001cef23 has its CatchHandler @ 001cf564 */
      mmi::utils::Message::findInt32(psVar5,(int *)asStack_230);
      std::__cxx11::string::~string(asStack_230);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_210);
      psVar5 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001cef58 to 001cef5b has its CatchHandler @ 001cf598 */
      std::__cxx11::string::string(asStack_208,"channel",aaStack_1e8);
                    /* try { // try from 001cef70 to 001cef73 has its CatchHandler @ 001cf588 */
      mmi::utils::Message::findInt32(psVar5,(int *)asStack_208);
      std::__cxx11::string::~string(asStack_208);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
      local_278 = 0;
      uStack_270 = 0;
      pMVar6 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001cefac to 001cefaf has its CatchHandler @ 001cf5bc */
      std::__cxx11::string::string(asStack_1e0,"data",aaStack_1c0);
                    /* try { // try from 001cefc4 to 001cefc7 has its CatchHandler @ 001cf5ac */
      utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (pMVar6,asStack_1e0,(shared_ptr *)&local_278);
      std::__cxx11::string::~string(asStack_1e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c0);
      pAVar8 = *(AudioEffectService **)(this + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_1b8,(shared_ptr *)&local_278);
                    /* try { // try from 001cf01c to 001cf01f has its CatchHandler @ 001cf5cc */
      AudioEffectService::onCPProperty(pAVar8,local_264,local_260,local_25c,asStack_1b8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_1b8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_278)
      ;
    }
    else {
      std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_d8,param_2);
                    /* try { // try from 001cf274 to 001cf277 has its CatchHandler @ 001cf6b4 */
      playInLooper(this,asStack_d8);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_d8);
    }
  }
  else if (uVar3 == 5) {
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001cf450 to 001cf453 has its CatchHandler @ 001cf744 */
    std::__cxx11::string::string(asStack_50,"replyFourG",aaStack_30);
                    /* try { // try from 001cf468 to 001cf46b has its CatchHandler @ 001cf734 */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    AudioEffectService::replyToFourG(*(AudioEffectService **)(this + 0x20),local_2b4 != 0);
    _mmi_vlog(6,"AudioEffect",0x1bf,"Reply FourG,bReply: %d.",local_2b4);
  }
  else if (uVar3 < 5) {
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001cf310 to 001cf313 has its CatchHandler @ 001cf6fc */
    std::__cxx11::string::string(asStack_a0,"volumeSwitch",aaStack_80);
                    /* try { // try from 001cf328 to 001cf32b has its CatchHandler @ 001cf6ec */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_a0);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    puVar1 = STORAGE_AUDIO_EFFECT_SWITCH_BOOL;
    std::allocator<char>::allocator();
                    /* try { // try from 001cf360 to 001cf363 has its CatchHandler @ 001cf720 */
    std::__cxx11::string::string(asStack_78,puVar1,aaStack_58);
                    /* try { // try from 001cf378 to 001cf37b has its CatchHandler @ 001cf710 */
    iVar4 = mmi::utils::MmiStorage::setBool(asStack_78,local_2b0 != 0);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    if (iVar4 == 0) {
      *(bool *)(*(long *)(this + 0x20) + 0xa8) = local_2b0 != 0;
      _mmi_vlog(6,"AudioEffect",0x1b3,"Save audioEffectEnabled=%d",
                *(undefined1 *)(*(long *)(this + 0x20) + 0xa8));
    }
    else {
      _mmi_vlog(4,"AudioEffect",0x1b5,
                "Failed to save audioEffectEnabled=%d, only works this time!!!",local_2b0);
    }
  }
  else if (uVar3 == 8) {
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001cf4f8 to 001cf4fb has its CatchHandler @ 001cf768 */
    std::__cxx11::string::string(asStack_28,"systemStatus",aaStack_8);
                    /* try { // try from 001cf510 to 001cf513 has its CatchHandler @ 001cf758 */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    AudioEffectService::updateSystemStatus(*(AudioEffectService **)(this + 0x20),local_2b8);
  }
  return;
}

