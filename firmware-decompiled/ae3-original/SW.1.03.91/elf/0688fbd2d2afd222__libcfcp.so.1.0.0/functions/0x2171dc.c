// 功能：CpManager：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::cp::CpManager::onMessageReceived
// address: 0x2171dc
// body: available
// range: 0x2171dc-0x21762b inclusive
// range: 0x217744-0x21774f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00217534) */
/* mmi::cp::CpManager::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::cp::CpManager::onMessageReceived
          (CpManager *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  Message *pMVar4;
  long *plVar5;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar6;
  string *psVar7;
  long lVar8;
  code *pcVar9;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_160 [16];
  undefined8 local_150;
  undefined8 uStack_148;
  int local_13c;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_138 [16];
  undefined8 local_128;
  undefined8 uStack_120;
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f0 [16];
  string asStack_e0 [32];
  allocator aaStack_c0 [8];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  string asStack_58 [32];
  allocator aaStack_38 [48];
  int local_8;
  int local_4;
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar2 = mmi::utils::Message::what();
  puVar1 = PTR_s_CpManager_0027f3c8;
  if (iVar2 == 2) {
    local_150 = 0;
    uStack_148 = 0;
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00217420 to 00217423 has its CatchHandler @ 002176c8 */
    std::__cxx11::string::string(asStack_90,"data",aaStack_70);
                    /* try { // try from 00217438 to 0021743b has its CatchHandler @ 002176b8 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar4,asStack_90,(shared_ptr *)&local_150);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar9 = *(code **)(*plVar5 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_68,(shared_ptr *)&local_150);
                    /* try { // try from 00217490 to 00217493 has its CatchHandler @ 002176d8 */
    (*pcVar9)(a_Stack_160,plVar5,2,asStack_68,3000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_68);
    pCVar6 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_160);
                    /* try { // try from 002174a8 to 002174ab has its CatchHandler @ 00217728 */
    local_4 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                        (pCVar6,(vector *)0x0);
    if (local_4 != 0) {
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 002174e4 to 002174e7 has its CatchHandler @ 002176f8 */
      std::__cxx11::string::string(asStack_58,"retries",aaStack_38);
                    /* try { // try from 002174fc to 002174ff has its CatchHandler @ 002176e8 */
      mmi::utils::Message::findInt32(psVar7,(int *)asStack_58);
      std::__cxx11::string::~string(asStack_58);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
      _mmi_vlog(3,PTR_s_CpManager_0027f3c8,0xed,
                "onMessageReceived: remove listen pids failed, stop retry");
    }
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_160);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_150);
  }
  else if (iVar2 == 3) {
    syncPropertiesToServer(this);
  }
  else if (iVar2 == 1) {
    local_128 = 0;
    uStack_120 = 0;
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0021723c to 0021723f has its CatchHandler @ 0021763c */
    std::__cxx11::string::string(asStack_118,"data",aaStack_f8);
                    /* try { // try from 00217254 to 00217257 has its CatchHandler @ 0021762c */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar4,asStack_118,(shared_ptr *)&local_128);
    std::__cxx11::string::~string(asStack_118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar9 = *(code **)(*plVar5 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_f0,(shared_ptr *)&local_128);
                    /* try { // try from 002172ac to 002172af has its CatchHandler @ 0021764c */
    (*pcVar9)(a_Stack_138,plVar5,1,asStack_f0,3000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_f0);
    pCVar6 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_138);
                    /* try { // try from 002172c4 to 002172c7 has its CatchHandler @ 0021769c */
    local_8 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                        (pCVar6,(vector *)0x0);
    if (local_8 != 0) {
      local_13c = 0;
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 00217300 to 00217303 has its CatchHandler @ 0021766c */
      std::__cxx11::string::string(asStack_e0,"retries",aaStack_c0);
                    /* try { // try from 00217318 to 0021731b has its CatchHandler @ 0021765c */
      mmi::utils::Message::findInt32(psVar7,(int *)asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
      local_13c = local_13c + -1;
      if (local_13c < 1) {
        _mmi_vlog(3,PTR_s_CpManager_0027f3c8,0xd8,
                  "onMessageReceived: add listen pids failed, stop retry");
      }
      else {
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00217374 to 00217377 has its CatchHandler @ 0021768c */
        std::__cxx11::string::string(asStack_b8,"retries",aaStack_98);
                    /* try { // try from 0021738c to 0021738f has its CatchHandler @ 0021767c */
        mmi::utils::Message::setInt32(psVar7,(int)asStack_b8);
        std::__cxx11::string::~string(asStack_b8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
        lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
                    /* try { // try from 002173ac to 002173d7 has its CatchHandler @ 0021769c */
        mmi::utils::Message::post(lVar8);
      }
    }
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_138);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_128);
  }
  else {
    std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_2);
    uVar3 = mmi::utils::Message::what();
    _mmi_vlog(3,puVar1,0xf9,"onMessageReceived: unknown msg.what=%d",uVar3);
  }
  return;
}

