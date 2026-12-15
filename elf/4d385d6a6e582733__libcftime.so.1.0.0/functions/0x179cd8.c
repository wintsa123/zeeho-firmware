// 功能：TimeHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::time::TimeHandler::onMessageReceived
// address: 0x179cd8
// body: available
// range: 0x179cd8-0x17a267 inclusive
// range: 0x17a414-0x17a427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::time::TimeHandler::onMessageReceived
          (TimeHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  string *psVar6;
  Message *pMVar7;
  long *plVar8;
  TimeManagerService *pTVar9;
  code *pcVar10;
  string asStack_248 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_228 [20];
  undefined4 local_214;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  undefined4 local_1fc;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1f8 [16];
  TimeInfo aTStack_1e8 [16];
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  string asStack_1b8 [32];
  allocator aaStack_198 [8];
  string asStack_190 [32];
  allocator aaStack_170 [8];
  string asStack_168 [32];
  allocator aaStack_148 [8];
  string asStack_140 [32];
  allocator aaStack_120 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_118 [20];
  int local_104;
  string asStack_100 [32];
  allocator aaStack_e0 [8];
  string asStack_d8 [32];
  allocator aaStack_b8 [8];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  undefined4 local_4;
  
  puVar1 = PTR_LAB_001b0cc0;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  _mmi_vlog(6,puVar1,0x53,"onMessageReceived: %d",uVar3);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar4 = mmi::utils::Message::what();
  if (iVar4 == 1) {
    cVar2 = TimeManagerService::needCalibrate(*(TimeManagerService **)(this + 0x20));
    if (cVar2 != '\0') {
      iVar4 = TimeManagerService::queryTimeFromCP(*(TimeManagerService **)(this + 0x20),aTStack_1e8)
      ;
      if (iVar4 == 0) {
        TimeManagerService::processTimeInfo(*(TimeManagerService **)(this + 0x20),aTStack_1e8,true);
      }
      else {
        _mmi_vlog(4,PTR_LAB_001b0cc0,0x68,&DAT_00184f58);
      }
      cVar2 = TimeManagerService::needCalibrate(*(TimeManagerService **)(this + 0x20));
      if (cVar2 != '\0') {
        local_104 = 1;
        std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                  (&local_104,(shared_ptr *)(*(long *)(this + 0x20) + 0x28));
        lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_1f8);
                    /* try { // try from 00179fc4 to 00179fc7 has its CatchHandler @ 0017a310 */
        mmi::utils::Message::post(lVar5);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_1f8);
      }
    }
  }
  else if (iVar4 == 0) {
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00179d84 to 00179d87 has its CatchHandler @ 0017a278 */
    std::__cxx11::string::string(asStack_1b8,"aid",aaStack_198);
                    /* try { // try from 00179d9c to 00179d9f has its CatchHandler @ 0017a268 */
    mmi::utils::Message::findInt32(psVar6,(int *)asStack_1b8);
    std::__cxx11::string::~string(asStack_1b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00179dd4 to 00179dd7 has its CatchHandler @ 0017a29c */
    std::__cxx11::string::string(asStack_190,"pid",aaStack_170);
                    /* try { // try from 00179dec to 00179def has its CatchHandler @ 0017a28c */
    mmi::utils::Message::findInt32(psVar6,(int *)asStack_190);
    std::__cxx11::string::~string(asStack_190);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00179e24 to 00179e27 has its CatchHandler @ 0017a2c0 */
    std::__cxx11::string::string(asStack_168,"channel",aaStack_148);
                    /* try { // try from 00179e3c to 00179e3f has its CatchHandler @ 0017a2b0 */
    mmi::utils::Message::findInt32(psVar6,(int *)asStack_168);
    std::__cxx11::string::~string(asStack_168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
    local_1d8 = 0;
    uStack_1d0 = 0;
    pMVar7 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00179e78 to 00179e7b has its CatchHandler @ 0017a2e4 */
    std::__cxx11::string::string(asStack_140,"data",aaStack_120);
                    /* try { // try from 00179e90 to 00179e93 has its CatchHandler @ 0017a2d4 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar7,asStack_140,(shared_ptr *)&local_1d8);
    std::__cxx11::string::~string(asStack_140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
    pTVar9 = *(TimeManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_118,(shared_ptr *)&local_1d8);
                    /* try { // try from 00179ee8 to 00179eeb has its CatchHandler @ 0017a2f4 */
    TimeManagerService::onCPProperty(pTVar9,local_1c4,local_1c0,local_1bc,asStack_118);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_118);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_1d8);
  }
  else if (iVar4 == 2) {
    std::__cxx11::string::string(asStack_248);
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017a068 to 0017a06b has its CatchHandler @ 0017a358 */
    std::__cxx11::string::string(asStack_d8,"client",aaStack_b8);
                    /* try { // try from 0017a080 to 0017a083 has its CatchHandler @ 0017a348 */
    mmi::utils::Message::findString(psVar6,asStack_d8);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017a0b8 to 0017a0bb has its CatchHandler @ 0017a378 */
    std::__cxx11::string::string(asStack_b0,"cmd",aaStack_90);
                    /* try { // try from 0017a0d0 to 0017a0d3 has its CatchHandler @ 0017a368 */
    mmi::utils::Message::findInt32(psVar6,(int *)asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    local_210 = 0;
    uStack_208 = 0;
    pMVar7 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017a10c to 0017a10f has its CatchHandler @ 0017a398 */
    std::__cxx11::string::string(asStack_88,"data",aaStack_68);
                    /* try { // try from 0017a124 to 0017a127 has its CatchHandler @ 0017a388 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar7,asStack_88,(shared_ptr *)&local_210);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0017a15c to 0017a15f has its CatchHandler @ 0017a3b8 */
    std::__cxx11::string::string(asStack_60,"seq",aaStack_40);
                    /* try { // try from 0017a174 to 0017a177 has its CatchHandler @ 0017a3a8 */
    mmi::utils::Message::findInt32(psVar6,(int *)asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 0017a190 to 0017a193 has its CatchHandler @ 0017a3f8 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    pTVar9 = *(TimeManagerService **)(this + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_38,(shared_ptr *)&local_210);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_28,asStack_228);
                    /* try { // try from 0017a1d0 to 0017a1d3 has its CatchHandler @ 0017a3c8 */
    local_4 = TimeManagerService::onRpcRequest(pTVar9,local_200,asStack_38,asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_38);
    plVar8 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(this + 0x20) + 0x60));
    pcVar10 = *(code **)(*plVar8 + 0x38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,asStack_228);
                    /* try { // try from 0017a234 to 0017a237 has its CatchHandler @ 0017a3e0 */
    (*pcVar10)(plVar8,asStack_248,local_214,local_4,asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_228);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_210);
    std::__cxx11::string::~string(asStack_248);
  }
  else if (iVar4 == 3) {
    psVar6 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00179ff8 to 00179ffb has its CatchHandler @ 0017a334 */
    std::__cxx11::string::string(asStack_100,"state",aaStack_e0);
                    /* try { // try from 0017a010 to 0017a013 has its CatchHandler @ 0017a324 */
    mmi::utils::Message::findInt32(psVar6,(int *)asStack_100);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
    TimeManagerService::handlePowerStatusChange(*(TimeManagerService **)(this + 0x20),local_1fc);
  }
  return;
}

