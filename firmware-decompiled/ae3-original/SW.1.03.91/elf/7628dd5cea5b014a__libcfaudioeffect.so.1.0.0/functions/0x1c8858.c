// 功能：AudioEffectService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::audio::AudioEffectService::onCPProperty
// address: 0x1c8858
// body: available
// range: 0x1c8858-0x1c8e37 inclusive
// range: 0x1c8f04-0x1c8f13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::audio::AudioEffectService::onCPProperty
          (AudioEffectService *this,undefined4 param_2,uint param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  undefined *puVar1;
  char cVar2;
  uint uVar3;
  vector *pvVar4;
  undefined8 uVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  string *psVar7;
  long lVar8;
  undefined4 local_110;
  undefined4 local_10c;
  string asStack_108 [32];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_e8 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_d8 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c8 [24];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  shared_ptr<mmi::utils::Handler> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<mmi::utils::Handler> asStack_28 [16];
  int local_18;
  undefined1 local_13;
  undefined1 local_12;
  byte local_11;
  byte *local_10;
  undefined1 *local_8;
  
  _mmi_vlog(6,"AudioEffect",0x339,"onCPProperty: channel=%d pid=%d",param_2,param_3);
  if (param_3 == 0x24000122) {
    local_12 = 0;
    _mmi_vlog(4,"AudioEffect",0x35f,"Customize audio effect is not supported now,bSuc: %d.",0);
    _mmi_vlog(6,"AudioEffect",0x361,"Receive 4G message,delete customer audio effect,bSuc: %d.",
              local_12);
    std::make_shared<mmi::utils::Message>();
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d8);
                    /* try { // try from 001c8ba0 to 001c8ba3 has its CatchHandler @ 001c8eac */
    mmi::utils::Message::setWhat(uVar3);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d8);
    std::allocator<char>::allocator();
                    /* try { // try from 001c8bc8 to 001c8bcb has its CatchHandler @ 001c8e8c */
    std::__cxx11::string::string(asStack_88,"replyFourG",aaStack_68);
                    /* try { // try from 001c8be0 to 001c8be3 has its CatchHandler @ 001c8e7c */
    mmi::utils::Message::setInt32(psVar7,(int)asStack_88);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d8);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_60,this + 0x28);
                    /* try { // try from 001c8c1c to 001c8c1f has its CatchHandler @ 001c8e9c */
    mmi::utils::Message::setTarget(uVar5,asStack_60);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_60);
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d8);
                    /* try { // try from 001c8c34 to 001c8c37 has its CatchHandler @ 001c8eac */
    mmi::utils::Message::post(lVar8);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d8)
    ;
  }
  else if (param_3 < 0x24000123) {
    if (param_3 == 0x24000121) {
      _mmi_vlog(6,"AudioEffect",0x33c,"customer audio effect.");
      FUN_001c8810(&local_110);
      pvVar4 = (vector *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*(param_5);
                    /* try { // try from 001c8940 to 001c8943 has its CatchHandler @ 001c8e68 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_c8,pvVar4);
                    /* try { // try from 001c8958 to 001c895b has its CatchHandler @ 001c8e38 */
      cVar2 = FUN_001c6404(0x24000121,avStack_c8,&local_110);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c8);
      if (cVar2 == '\x01') {
        local_13 = (undefined1)local_110;
        cVar2 = FUN_001c62f8(local_13,&local_110);
        puVar1 = AudioPieceManager::CUSOMIZE_AUDIO_EFFECT_DIR;
        if (cVar2 == '\x01') {
          std::allocator<char>::allocator();
                    /* try { // try from 001c8a34 to 001c8a37 has its CatchHandler @ 001c8e58 */
          std::__cxx11::string::string(asStack_b0,puVar1,aaStack_90);
                    /* try { // try from 001c8a3c to 001c8a3f has its CatchHandler @ 001c8e48 */
          local_18 = mmi::utils::FileUtil::createDirPath(asStack_b0);
          std::__cxx11::string::~string(asStack_b0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
          if (local_18 == 0) {
            handleEffectDownload(this,local_110,asStack_108,local_10c);
            uVar5 = std::__cxx11::string::c_str(asStack_108);
            _mmi_vlog(6,"AudioEffect",0x353,"Receive 4G message: %s, %u, %u.",uVar5,local_110,
                      local_10c);
          }
          else {
                    /* try { // try from 001c8a94 to 001c8b0b has its CatchHandler @ 001c8e68 */
            _mmi_vlog(3,"AudioEffect",0x34d,"Create download dir fail: %s, %d.",
                      AudioPieceManager::CUSOMIZE_AUDIO_EFFECT_DIR,local_18);
          }
        }
        else {
          _mmi_vlog(3,"AudioEffect",0x346,"It\'s not supported now: %d, %d.",local_13,local_110);
        }
      }
      else {
                    /* try { // try from 001c8998 to 001c8a07 has its CatchHandler @ 001c8e68 */
        _mmi_vlog(3,"AudioEffect",0x340,"Parse 4G notify fail");
      }
      FUN_001c8834(&local_110);
    }
  }
  else if (param_3 == 0x3000f029) {
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_10 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    local_11 = *local_10;
    _mmi_vlog(6,"AudioEffect",0x37e,"Seting warn audio: %d.",local_11);
    if ((local_11 == 0) || (3 < local_11)) {
      _mmi_vlog(3,"AudioEffect",0x381,"Play warning sound fail: %d.",local_11);
    }
    else if (local_11 == 1) {
      filterRequest(this,0x3c);
    }
    else if (local_11 == 2) {
      filterRequest(this,0x3d);
    }
    else if (local_11 == 3) {
      filterRequest(this,0x3e);
    }
  }
  else if (param_3 == 0x3000f113) {
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_8 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    _mmi_vlog(6,"AudioEffect",0x36f,"Volume switch: %d.",*local_8);
    std::make_shared<mmi::utils::Message>();
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
                    /* try { // try from 001c8ca4 to 001c8ca7 has its CatchHandler @ 001c8ef0 */
    mmi::utils::Message::setWhat(uVar3);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_e8);
    std::allocator<char>::allocator();
                    /* try { // try from 001c8ccc to 001c8ccf has its CatchHandler @ 001c8ed0 */
    std::__cxx11::string::string(asStack_50,"volumeSwitch",aaStack_30);
                    /* try { // try from 001c8cec to 001c8cef has its CatchHandler @ 001c8ec0 */
    mmi::utils::Message::setInt32(psVar7,(int)asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_28,this + 0x28);
                    /* try { // try from 001c8d28 to 001c8d2b has its CatchHandler @ 001c8ee0 */
    mmi::utils::Message::setTarget(uVar5,asStack_28);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_28);
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
                    /* try { // try from 001c8d40 to 001c8d43 has its CatchHandler @ 001c8ef0 */
    mmi::utils::Message::post(lVar8);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_e8)
    ;
  }
  return;
}

