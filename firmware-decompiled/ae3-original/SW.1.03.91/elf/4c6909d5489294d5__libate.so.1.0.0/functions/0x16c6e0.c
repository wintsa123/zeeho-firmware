// 功能：AteHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::ate::AteHandler::onMessageReceived
// address: 0x16c6e0
// body: available
// range: 0x16c6e0-0x16ccaf inclusive
// range: 0x16ce68-0x16ce7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::ate::AteHandler::onMessageReceived
          (AteHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  string *psVar5;
  Message *pMVar6;
  long *plVar7;
  undefined8 *puVar8;
  FutureHolder *pFVar9;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar10;
  AteManagerService *pAVar11;
  undefined8 uVar12;
  code *pcVar13;
  string asStack_288 [32];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_268 [16];
  __shared_ptr_access<mmi::settings::ISettingsManager,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_258 [20];
  undefined4 local_244;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined4 local_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  string asStack_208 [32];
  allocator aaStack_1e8 [8];
  string asStack_1e0 [32];
  allocator aaStack_1c0 [8];
  string asStack_1b8 [32];
  allocator aaStack_198 [8];
  string asStack_190 [32];
  allocator aaStack_170 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_168 [16];
  string asStack_158 [32];
  allocator aaStack_138 [8];
  string asStack_130 [32];
  allocator aaStack_110 [8];
  string asStack_108 [32];
  allocator aaStack_e8 [8];
  string asStack_e0 [32];
  allocator aaStack_c0 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b8 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> asStack_a8 [16];
  shared_ptr<mmi::bt::IClassicBtManager> asStack_98 [16];
  shared_ptr<mmi::ate::BtMacListener> asStack_88 [16];
  shared_ptr<mmi::bt::IBtStatetObserver> asStack_78 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_68 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_58 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_48 [32];
  function<void(mmi::mmi_error_t)> afStack_28 [36];
  int local_4;
  
  puVar1 = PTR_s_AteManagerService_001b2d48;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  _mmi_vlog(6,puVar1,0x7d,"AteManagerService::onMessageReceived: %d",uVar3);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar4 = mmi::utils::Message::what();
  if (iVar4 == 2) {
    std::__cxx11::string::string(asStack_288);
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0016c930 to 0016c933 has its CatchHandler @ 0016cd68 */
    std::__cxx11::string::string(asStack_158,"client",aaStack_138);
                    /* try { // try from 0016c948 to 0016c94b has its CatchHandler @ 0016cd58 */
    mmi::utils::Message::findString(psVar5,asStack_158);
    std::__cxx11::string::~string(asStack_158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0016c980 to 0016c983 has its CatchHandler @ 0016cd88 */
    std::__cxx11::string::string(asStack_130,"cmd",aaStack_110);
                    /* try { // try from 0016c998 to 0016c99b has its CatchHandler @ 0016cd78 */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_130);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
    local_240 = 0;
    uStack_238 = 0;
    pMVar6 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0016c9d4 to 0016c9d7 has its CatchHandler @ 0016cda8 */
    std::__cxx11::string::string(asStack_108,"data",aaStack_e8);
                    /* try { // try from 0016c9ec to 0016c9ef has its CatchHandler @ 0016cd98 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar6,asStack_108,(shared_ptr *)&local_240);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0016ca24 to 0016ca27 has its CatchHandler @ 0016cdc8 */
    std::__cxx11::string::string(asStack_e0,"seq",aaStack_c0);
                    /* try { // try from 0016ca3c to 0016ca3f has its CatchHandler @ 0016cdb8 */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_e0);
    std::__cxx11::string::~string(asStack_e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
    uVar12 = *(undefined8 *)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_b8,(shared_ptr *)&local_240);
                    /* try { // try from 0016ca88 to 0016ca8b has its CatchHandler @ 0016cdd8 */
    AteManagerService::onRpcRequest(uVar12,local_22c,local_244,asStack_288,asStack_b8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_240);
    std::__cxx11::string::~string(asStack_288);
  }
  else if (iVar4 == 3) {
    mmi::settings::defaultSettingsManager();
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::settings::ISettingsManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_258);
                    /* try { // try from 0016cae4 to 0016cb6b has its CatchHandler @ 0016ce54 */
    (**(code **)(*plVar7 + 0x30))(asStack_a8,plVar7,1,5000);
    std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr(asStack_a8);
    _mmi_vlog(6,PTR_s_AteManagerService_001b2d48,0x9f,"handleClientListening ===============");
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)mBtManager);
    if (!bVar2) {
      mmi::bt::getClassicBtManagerInstance();
      std::shared_ptr<mmi::bt::IClassicBtManager>::operator=
                ((shared_ptr<mmi::bt::IClassicBtManager> *)mBtManager,asStack_98);
      std::shared_ptr<mmi::bt::IClassicBtManager>::~shared_ptr(asStack_98);
      std::make_shared<mmi::ate::BtMacListener,mmi::ate::AteManagerService*&>
                ((AteManagerService **)(this + 0x20));
      std::shared_ptr<mmi::bt::IBtStatetObserver>::operator=
                ((shared_ptr<mmi::bt::IBtStatetObserver> *)mBtMacListener,asStack_88);
      std::shared_ptr<mmi::ate::BtMacListener>::~shared_ptr(asStack_88);
      puVar8 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)mBtManager);
      pcVar13 = *(code **)*puVar8;
      std::shared_ptr<mmi::bt::IBtStatetObserver>::shared_ptr(asStack_78,mBtMacListener);
                    /* try { // try from 0016cbb8 to 0016cbbb has its CatchHandler @ 0016cdfc */
      (*pcVar13)(puVar8,asStack_78);
      std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr(asStack_78);
    }
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)mBtManager);
                    /* try { // try from 0016cbec to 0016cbef has its CatchHandler @ 0016ce54 */
    (**(code **)(*plVar7 + 0x60))(a_Stack_268,plVar7);
                    /* try { // try from 0016cbf8 to 0016cbfb has its CatchHandler @ 0016ce44 */
    mmi::utils::defaultFutureHolder();
    pFVar9 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_68);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_58,a_Stack_268);
                    /* try { // try from 0016cc20 to 0016cc23 has its CatchHandler @ 0016ce0c */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar9,asStack_58);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_58);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_68);
    pCVar10 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
              std::
              __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_268);
                    /* try { // try from 0016cc4c to 0016cc4f has its CatchHandler @ 0016ce44 */
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::
    function<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::_lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)_1_,void,void>
              (afStack_48,local_4);
                    /* try { // try from 0016cc5c to 0016cc5f has its CatchHandler @ 0016ce24 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar10,afStack_48);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_48);
    pCVar10 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
              std::
              __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_268);
                    /* try { // try from 0016cc7c to 0016cc7f has its CatchHandler @ 0016ce44 */
    std::function<void(mmi::mmi_error_t)>::
    function<mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::_lambda(mmi::mmi_error_t)_2_,void,void>
              (afStack_28,local_4);
                    /* try { // try from 0016cc8c to 0016cc8f has its CatchHandler @ 0016ce34 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar10,afStack_28);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_28);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_268);
    std::shared_ptr<mmi::settings::ISettingsManager>::~shared_ptr
              ((shared_ptr<mmi::settings::ISettingsManager> *)a_Stack_258);
  }
  else if (iVar4 == 0) {
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0016c784 to 0016c787 has its CatchHandler @ 0016ccc0 */
    std::__cxx11::string::string(asStack_208,"aid",aaStack_1e8);
                    /* try { // try from 0016c79c to 0016c79f has its CatchHandler @ 0016ccb0 */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_208);
    std::__cxx11::string::~string(asStack_208);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0016c7d4 to 0016c7d7 has its CatchHandler @ 0016cce4 */
    std::__cxx11::string::string(asStack_1e0,"pid",aaStack_1c0);
                    /* try { // try from 0016c7ec to 0016c7ef has its CatchHandler @ 0016ccd4 */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_1e0);
    std::__cxx11::string::~string(asStack_1e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c0);
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0016c824 to 0016c827 has its CatchHandler @ 0016cd08 */
    std::__cxx11::string::string(asStack_1b8,"channel",aaStack_198);
                    /* try { // try from 0016c83c to 0016c83f has its CatchHandler @ 0016ccf8 */
    mmi::utils::Message::findInt32(psVar5,(int *)asStack_1b8);
    std::__cxx11::string::~string(asStack_1b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
    local_228 = 0;
    uStack_220 = 0;
    pMVar6 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0016c878 to 0016c87b has its CatchHandler @ 0016cd2c */
    std::__cxx11::string::string(asStack_190,"data",aaStack_170);
                    /* try { // try from 0016c890 to 0016c893 has its CatchHandler @ 0016cd1c */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar6,asStack_190,(shared_ptr *)&local_228);
    std::__cxx11::string::~string(asStack_190);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
    pAVar11 = *(AteManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_168,(shared_ptr *)&local_228);
                    /* try { // try from 0016c8e8 to 0016c8eb has its CatchHandler @ 0016cd3c */
    AteManagerService::onCPProperty(pAVar11,local_214,local_210,local_20c,asStack_168);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_168);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_228);
  }
  return;
}

