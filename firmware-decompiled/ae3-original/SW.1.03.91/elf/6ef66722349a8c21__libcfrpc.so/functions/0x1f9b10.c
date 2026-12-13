// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、compare_exchange_strong 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::start
// address: 0x1f9b10
// body: available
// range: 0x1f9b10-0x1f9df7 inclusive
// range: 0x1f9ea4-0x1f9eaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::start() */

undefined8 __thiscall mmi::utils::AsioRpcClient::start(AsioRpcClient *this)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  type *ptVar7;
  string *psVar8;
  long lVar9;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_f8 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_e8 [16];
  string asStack_d8 [39];
  undefined1 local_b1;
  shared_ptr asStack_b0 [16];
  shared_ptr asStack_a0 [16];
  shared_ptr<mmi::utils::Handler> asStack_90 [16];
  thread atStack_80 [8];
  shared_ptr<asio::io_context> asStack_78 [16];
  string asStack_68 [32];
  shared_ptr<mmi::utils::Handler> asStack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar6 = std::__cxx11::string::c_str((string *)(this + 0x38));
  _mmi_vlog(6,puVar1,0x68,"start() name: %s",uVar6);
  local_b1 = 0;
  cVar2 = std::atomic<bool>::compare_exchange_strong((atomic<bool> *)(this + 0x15c),&local_b1,1,5);
  if (cVar2 == '\x01') {
    std::enable_shared_from_this<mmi::utils::AsioRpcClient>::shared_from_this();
                    /* try { // try from 001f9bd8 to 001f9bdb has its CatchHandler @ 001f9df8 */
    std::make_shared<mmi::utils::AsioClientHandler,std::shared_ptr<mmi::utils::AsioRpcClient>>
              (asStack_a0);
    std::shared_ptr<mmi::utils::Handler>::operator=
              ((shared_ptr<mmi::utils::Handler> *)(this + 0x170),asStack_b0);
    std::shared_ptr<mmi::utils::AsioClientHandler>::~shared_ptr
              ((shared_ptr<mmi::utils::AsioClientHandler> *)asStack_b0);
    std::shared_ptr<mmi::utils::AsioRpcClient>::~shared_ptr
              ((shared_ptr<mmi::utils::AsioRpcClient> *)asStack_a0);
    uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x160));
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_90,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001f9c28 to 001f9c2b has its CatchHandler @ 001f9e0c */
    uVar4 = mmi::utils::Looper::registerHandler(uVar6,asStack_90);
    *(undefined4 *)(this + 0x180) = uVar4;
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_90);
    bVar3 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x160));
    mmi::utils::Looper::start(bVar3,0);
    std::operator+("asioc.",(string *)(this + 0x18));
    std::shared_ptr<asio::io_context>::shared_ptr(asStack_78,(shared_ptr *)(this + 0xa8));
    ptVar7 = std::move<std::__cxx11::string&>(asStack_d8);
    std::__cxx11::string::string(asStack_68,(string *)ptVar7);
                    /* try { // try from 001f9ca4 to 001f9ca7 has its CatchHandler @ 001f9e20 */
    FUN_001ff488(atStack_80,asStack_78);
    std::thread::operator=((thread *)(this + 200),atStack_80);
    std::thread::~thread(atStack_80);
    FUN_001f9ae4(asStack_78);
                    /* try { // try from 001f9cd0 to 001f9cd3 has its CatchHandler @ 001f9e90 */
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
                    /* try { // try from 001f9ce0 to 001f9ce3 has its CatchHandler @ 001f9e80 */
    mmi::utils::Message::setWhat(uVar5);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_48,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001f9d0c to 001f9d0f has its CatchHandler @ 001f9e30 */
    mmi::utils::Message::setTarget(uVar6,asStack_48);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_48);
    psVar8 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_e8);
    std::allocator<char>::allocator();
                    /* try { // try from 001f9d3c to 001f9d3f has its CatchHandler @ 001f9e50 */
    std::__cxx11::string::string(asStack_38,"clear",aaStack_18);
                    /* try { // try from 001f9d50 to 001f9d53 has its CatchHandler @ 001f9e40 */
    mmi::utils::Message::setInt32(psVar8,(int)asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_e8);
                    /* try { // try from 001f9d70 to 001f9d7f has its CatchHandler @ 001f9e80 */
    mmi::utils::Message::post(lVar9);
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_f8);
                    /* try { // try from 001f9d8c to 001f9d8f has its CatchHandler @ 001f9e70 */
    mmi::utils::Message::setWhat(uVar5);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_f8);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001f9db8 to 001f9dbb has its CatchHandler @ 001f9e60 */
    mmi::utils::Message::setTarget(uVar6,asStack_10);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
    lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_f8);
                    /* try { // try from 001f9dd0 to 001f9dd3 has its CatchHandler @ 001f9e70 */
    mmi::utils::Message::post(lVar9);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_f8)
    ;
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_e8)
    ;
    std::__cxx11::string::~string(asStack_d8);
  }
  else {
    _mmi_vlog(4,PTR_s_AsioRpcClient_00299d48,0x6b,"already started");
  }
  return 0;
}

