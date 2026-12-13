// 功能：ChargeHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::charge::ChargeHandler::onMessageReceived
// address: 0x17ef14
// body: available
// range: 0x17ef14-0x17f33f inclusive
// range: 0x17f4b4-0x17f4c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::charge::ChargeHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::charge::ChargeHandler::onMessageReceived
          (ChargeHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  int iVar1;
  string *psVar2;
  Message *pMVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long lVar4;
  long *plVar5;
  ChargeManagerService *pCVar6;
  code *pcVar7;
  string asStack_1f0 [32];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_1d0 [20];
  undefined4 local_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  string asStack_180 [32];
  allocator aaStack_160 [8];
  string asStack_158 [32];
  allocator aaStack_138 [8];
  string asStack_130 [32];
  allocator aaStack_110 [8];
  string asStack_108 [32];
  allocator aaStack_e8 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_e0 [16];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar1 = mmi::utils::Message::what();
  if (iVar1 == 0) {
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017ef78 to 0017ef7b has its CatchHandler @ 0017f350 */
    std::__cxx11::string::string(asStack_180,"aid",aaStack_160);
                    /* try { // try from 0017ef90 to 0017ef93 has its CatchHandler @ 0017f340 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_180);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017efc8 to 0017efcb has its CatchHandler @ 0017f374 */
    std::__cxx11::string::string(asStack_158,"pid",aaStack_138);
                    /* try { // try from 0017efe0 to 0017efe3 has its CatchHandler @ 0017f364 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_158);
    std::__cxx11::string::~string(asStack_158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017f018 to 0017f01b has its CatchHandler @ 0017f398 */
    std::__cxx11::string::string(asStack_130,"channel",aaStack_110);
                    /* try { // try from 0017f030 to 0017f033 has its CatchHandler @ 0017f388 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_130);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
    local_1a0 = 0;
    uStack_198 = 0;
    pMVar3 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017f06c to 0017f06f has its CatchHandler @ 0017f3bc */
    std::__cxx11::string::string(asStack_108,"data",aaStack_e8);
                    /* try { // try from 0017f084 to 0017f087 has its CatchHandler @ 0017f3ac */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar3,asStack_108,(shared_ptr *)&local_1a0);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    pCVar6 = *(ChargeManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_e0,(shared_ptr *)&local_1a0);
                    /* try { // try from 0017f0dc to 0017f0df has its CatchHandler @ 0017f3cc */
    ChargeManagerService::onCPProperty(pCVar6,local_18c,local_188,local_184,asStack_e0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_e0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_1a0);
  }
  else if (iVar1 == 2) {
    std::__cxx11::string::string(asStack_1f0);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017f124 to 0017f127 has its CatchHandler @ 0017f3f8 */
    std::__cxx11::string::string(asStack_d0,"client",aaStack_b0);
                    /* try { // try from 0017f13c to 0017f13f has its CatchHandler @ 0017f3e8 */
    mmi::utils::Message::findString(psVar2,asStack_d0);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017f174 to 0017f177 has its CatchHandler @ 0017f418 */
    std::__cxx11::string::string(asStack_a8,"cmd",aaStack_88);
                    /* try { // try from 0017f18c to 0017f18f has its CatchHandler @ 0017f408 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_a8);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
    local_1b8 = 0;
    uStack_1b0 = 0;
    pMVar3 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017f1c8 to 0017f1cb has its CatchHandler @ 0017f438 */
    std::__cxx11::string::string(asStack_80,"data",aaStack_60);
                    /* try { // try from 0017f1e0 to 0017f1e3 has its CatchHandler @ 0017f428 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar3,asStack_80,(shared_ptr *)&local_1b8);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017f218 to 0017f21b has its CatchHandler @ 0017f458 */
    std::__cxx11::string::string(asStack_58,"seq",aaStack_38);
                    /* try { // try from 0017f230 to 0017f233 has its CatchHandler @ 0017f448 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
                    /* try { // try from 0017f24c to 0017f24f has its CatchHandler @ 0017f498 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    pCVar6 = *(ChargeManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_30,a_Stack_1d0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,(shared_ptr *)&local_1b8);
                    /* try { // try from 0017f294 to 0017f297 has its CatchHandler @ 0017f468 */
    ChargeManagerService::onRpcRequest(pCVar6,asStack_1f0,local_1a4,asStack_30,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_30);
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_1d0);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
    if (lVar4 != 0) {
      plVar5 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0x20) + 0x10));
      pcVar7 = *(code **)(*plVar5 + 0x38);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_10,a_Stack_1d0);
                    /* try { // try from 0017f314 to 0017f317 has its CatchHandler @ 0017f480 */
      (*pcVar7)(plVar5,asStack_1f0,local_1bc,0,asStack_10);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_10);
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_1d0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_1b8);
    std::__cxx11::string::~string(asStack_1f0);
  }
  return;
}

