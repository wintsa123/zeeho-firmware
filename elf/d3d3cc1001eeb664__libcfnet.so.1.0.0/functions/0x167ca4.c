// 功能：NetLooperHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::net::NetLooperHandler::onMessageReceived
// address: 0x167ca4
// body: available
// range: 0x167ca4-0x168013 inclusive
// range: 0x1680e8-0x1680f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetLooperHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::net::NetLooperHandler::onMessageReceived
          (NetLooperHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  string *psVar5;
  Message *this_00;
  long *plVar6;
  NetManagerService *pNVar7;
  code *pcVar8;
  string asStack_128 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_108 [20];
  undefined4 local_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_dc;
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
  
  puVar1 = PTR_s_NetManagerService_001aedb0;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar3 = mmi::utils::Message::what();
  _mmi_vlog(6,puVar1,0x45,"NetLooperHandler onMessageReceived msg: %d",uVar3);
  if (*(long *)(this + 0x20) == 0) {
    _mmi_vlog(3,PTR_s_NetManagerService_001aedb0,0x47,
              "NetLooperHandler::handleRequest: service is null");
  }
  else {
    bVar2 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
    puVar1 = PTR_s_NetManagerService_001aedb0;
    if (bVar2) {
      _mmi_vlog(3,PTR_s_NetManagerService_001aedb0,0x4b,"onMessageReceived is recv nullptr");
    }
    else {
      std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
      operator->(param_2);
      uVar3 = mmi::utils::Message::what();
      _mmi_vlog(6,puVar1,0x4e,"onMessageReceived: %d",uVar3);
      std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
      operator->(param_2);
      iVar4 = mmi::utils::Message::what();
      if (iVar4 == 2) {
        std::__cxx11::string::string(asStack_128);
        psVar5 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00167df0 to 00167df3 has its CatchHandler @ 00168024 */
        std::__cxx11::string::string(asStack_d8,"client",aaStack_b8);
                    /* try { // try from 00167e08 to 00167e0b has its CatchHandler @ 00168014 */
        mmi::utils::Message::findString(psVar5,asStack_d8);
        std::__cxx11::string::~string(asStack_d8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
        psVar5 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00167e40 to 00167e43 has its CatchHandler @ 00168044 */
        std::__cxx11::string::string(asStack_b0,"cmd",aaStack_90);
                    /* try { // try from 00167e58 to 00167e5b has its CatchHandler @ 00168034 */
        mmi::utils::Message::findInt32(psVar5,(int *)asStack_b0);
        std::__cxx11::string::~string(asStack_b0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
        local_f0 = 0;
        uStack_e8 = 0;
        this_00 = (Message *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00167e94 to 00167e97 has its CatchHandler @ 00168064 */
        std::__cxx11::string::string(asStack_88,"data",aaStack_68);
                    /* try { // try from 00167eac to 00167eaf has its CatchHandler @ 00168054 */
        utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  (this_00,asStack_88,(shared_ptr *)&local_f0);
        std::__cxx11::string::~string(asStack_88);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
        psVar5 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00167ee4 to 00167ee7 has its CatchHandler @ 00168084 */
        std::__cxx11::string::string(asStack_60,"seq",aaStack_40);
                    /* try { // try from 00167efc to 00167eff has its CatchHandler @ 00168074 */
        mmi::utils::Message::findInt32(psVar5,(int *)asStack_60);
        std::__cxx11::string::~string(asStack_60);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 00167f18 to 00167f1b has its CatchHandler @ 001680cc */
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
        uVar3 = local_dc;
        pNVar7 = *(NetManagerService **)(this + 0x20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_38,(shared_ptr *)&local_f0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_28,asStack_108);
                    /* try { // try from 00167f58 to 00167f5b has its CatchHandler @ 00168094 */
        local_4 = NetManagerService::onRpcRequest(pNVar7,uVar3,asStack_38,asStack_28);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_28);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_38);
        plVar6 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(this + 0x20) + 0x18));
        pcVar8 = *(code **)(*plVar6 + 0x38);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_18,asStack_108);
                    /* try { // try from 00167fbc to 00167fbf has its CatchHandler @ 001680ac */
        (*pcVar8)(plVar6,asStack_128,local_f4,local_4,asStack_18);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_18);
                    /* try { // try from 00167ff0 to 00167ff3 has its CatchHandler @ 001680bc */
        _mmi_vlog(3,PTR_s_NetManagerService_001aedb0,0x5e,"MSG_ID_CLIENT_REQUEST,cmd:%d",local_dc);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_108);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_f0
                  );
        std::__cxx11::string::~string(asStack_128);
      }
    }
  }
  return;
}

