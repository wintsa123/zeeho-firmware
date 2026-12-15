// 功能：AudioEffectService：处理 EffectDownload。
// rea decompile_all
// name: mmi::audio::AudioEffectService::handleEffectDownload
// address: 0x1cba70
// body: available
// range: 0x1cba70-0x1cbd7b inclusive
// range: 0x1cbe1c-0x1cbe27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::handleEffectDownload(mmi::audio::AudioEffectType,
   std::__cxx11::string const&, int) */

void __thiscall
mmi::audio::AudioEffectService::handleEffectDownload
          (AudioEffectService *this,int param_2,string *param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  FutureHolder *pFVar5;
  CFFuture<mmi::utils::HttpResponseBinary> *pCVar6;
  undefined8 uVar7;
  string *psVar8;
  long lVar9;
  string asStack_120 [32];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_100 [20];
  Type aTStack_ec [4];
  __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> asStack_c8 [16];
  function<void(mmi::utils::HttpResponseBinary_const&)> afStack_b8 [32];
  string asStack_98 [32];
  int local_78;
  int local_74;
  AudioEffectService *local_70;
  AudioPieceManager aAStack_68 [32];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  shared_ptr<mmi::utils::Handler> asStack_20 [20];
  int local_c;
  int local_8;
  undefined1 local_1;
  
  cVar2 = FUN_001c62c4(param_4);
  if (((cVar2 == '\0') && (param_2 != 0)) && (param_2 != 0xb)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    mmi::utils::HttpClientUtil::getBinary(param_3,8000);
                    /* try { // try from 001cbae8 to 001cbaeb has its CatchHandler @ 001cbdb4 */
    mmi::utils::defaultFutureHolder();
    pFVar5 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d8);
    std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::shared_ptr
              (asStack_c8,a_Stack_e8);
                    /* try { // try from 001cbb10 to 001cbb13 has its CatchHandler @ 001cbd7c */
    local_c = utils::FutureHolder::cacheFuture<mmi::utils::HttpResponseBinary>(pFVar5,asStack_c8);
    std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr(asStack_c8);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_d8);
    pCVar6 = (CFFuture<mmi::utils::HttpResponseBinary> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e8);
                    /* try { // try from 001cbb3c to 001cbb3f has its CatchHandler @ 001cbdb4 */
    std::__cxx11::string::string(asStack_98,param_3);
    local_74 = local_c;
    local_78 = param_2;
    local_70 = this;
                    /* try { // try from 001cbb60 to 001cbb63 has its CatchHandler @ 001cbda4 */
    FUN_001cc238(afStack_b8,asStack_98);
                    /* try { // try from 001cbb70 to 001cbb73 has its CatchHandler @ 001cbd94 */
    utils::CFFuture<mmi::utils::HttpResponseBinary>::onSuccess(pCVar6,afStack_b8);
    std::function<void(mmi::utils::HttpResponseBinary_const&)>::~function(afStack_b8);
    FUN_001cba50(asStack_98);
    std::shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>>::~shared_ptr
              ((shared_ptr<mmi::utils::CFFuture<mmi::utils::HttpResponseBinary>> *)a_Stack_e8);
  }
  else {
    local_1 = 0;
    std::__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->((__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
                *)(this + 0x78));
    AudioPieceManager::getCustomizeSavePath_abi_cxx11_(aAStack_68,param_2);
    std::__cxx11::string::string(asStack_120,(string *)aAStack_68);
    std::__cxx11::string::~string((string *)aAStack_68);
                    /* try { // try from 001cbbcc to 001cbcc3 has its CatchHandler @ 001cbe08 */
    iVar3 = mmi::utils::FileUtil::isExisted(asStack_120,aTStack_ec);
    if (iVar3 == 0) {
      local_8 = mmi::utils::FileUtil::deletePath(asStack_120);
      if (local_8 == 0) {
        local_1 = 1;
        uVar7 = std::__cxx11::string::c_str(asStack_120);
        _mmi_vlog(6,"AudioEffect",0x600,"delete customer audio effect file, path: %s.",uVar7);
      }
      else {
        local_1 = 0;
        uVar7 = std::__cxx11::string::c_str(asStack_120);
        _mmi_vlog(3,"AudioEffect",0x5fd,"delete customer audio effect file fail, path: %s,err: %d.",
                  uVar7,local_8);
      }
    }
    else {
      local_1 = 1;
      uVar7 = std::__cxx11::string::c_str(asStack_120);
      _mmi_vlog(4,"AudioEffect",0x604,"customer audio effect is not existed, path: %s.",uVar7);
    }
    std::make_shared<mmi::utils::Message>();
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_100);
                    /* try { // try from 001cbcd0 to 001cbcd3 has its CatchHandler @ 001cbdf8 */
    mmi::utils::Message::setWhat(uVar4);
    psVar8 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_100);
    std::allocator<char>::allocator();
                    /* try { // try from 001cbcf8 to 001cbcfb has its CatchHandler @ 001cbdd8 */
    std::__cxx11::string::string(asStack_48,"replyFourG",aaStack_28);
                    /* try { // try from 001cbd10 to 001cbd13 has its CatchHandler @ 001cbdc8 */
    mmi::utils::Message::setInt32(psVar8,(int)asStack_48);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    uVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_100);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,this + 0x28);
                    /* try { // try from 001cbd4c to 001cbd4f has its CatchHandler @ 001cbde8 */
    mmi::utils::Message::setTarget(uVar7,asStack_20);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
    lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_100);
                    /* try { // try from 001cbd64 to 001cbd67 has its CatchHandler @ 001cbdf8 */
    mmi::utils::Message::post(lVar9);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_100);
    std::__cxx11::string::~string(asStack_120);
  }
  return;
}

