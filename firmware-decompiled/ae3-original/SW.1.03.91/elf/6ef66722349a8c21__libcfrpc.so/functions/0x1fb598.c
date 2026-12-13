// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::connectToServer
// address: 0x1fb598
// body: available
// range: 0x1fb598-0x1fb897 inclusive
// range: 0x1fba10-0x1fba1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::connectToServer(bool) */

undefined4 __thiscall mmi::utils::AsioRpcClient::connectToServer(AsioRpcClient *this,bool param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 unaff_w20;
  basic_endpoint<asio::local::stream_protocol> abStack_190 [136];
  error_code aeStack_108 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_f8 [20];
  undefined4 local_e4;
  lock_guard<std::mutex> alStack_e0 [8];
  weak_ptr<mmi::utils::AsioRpcClient> awStack_d8 [16];
  string asStack_c8 [32];
  string asStack_a8 [32];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  shared_ptr asStack_60 [16];
  weak_ptr<mmi::utils::AsioRpcClient> awStack_50 [16];
  string asStack_40 [32];
  shared_ptr<mmi::utils::Handler> asStack_20 [32];
  
  std::allocator<char>::allocator();
                    /* try { // try from 001fb5c8 to 001fb5cb has its CatchHandler @ 001fb8b8 */
  std::__cxx11::string::string(asStack_88,"/tmp/",aaStack_68);
                    /* try { // try from 001fb5e0 to 001fb5e3 has its CatchHandler @ 001fb8a8 */
  std::operator+(asStack_88,(string *)(this + 0x18));
                    /* try { // try from 001fb5f8 to 001fb5fb has its CatchHandler @ 001fb898 */
  std::operator+(asStack_a8,".sock");
  std::__cxx11::string::~string(asStack_a8);
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
                    /* try { // try from 001fb61c to 001fb633 has its CatchHandler @ 001fb938 */
  asio::local::basic_endpoint<asio::local::stream_protocol>::basic_endpoint(abStack_190,asStack_c8);
  std::enable_shared_from_this<mmi::utils::AsioRpcClient>::shared_from_this();
  std::weak_ptr<mmi::utils::AsioRpcClient>::weak_ptr<mmi::utils::AsioRpcClient,void>
            (awStack_d8,asStack_60);
  std::shared_ptr<mmi::utils::AsioRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcClient> *)asStack_60);
                    /* try { // try from 001fb654 to 001fb657 has its CatchHandler @ 001fb91c */
  std::lock_guard<std::mutex>::lock_guard(alStack_e0,(mutex *)(this + 0xd0));
  local_e4 = 0;
  cVar3 = std::atomic<mmi::utils::AsioConnectionState>::compare_exchange_strong
                    ((atomic<mmi::utils::AsioConnectionState> *)(this + 0x158),&local_e4,1,5);
  if (cVar3 == '\x01') {
    if ((param_1) &&
       (cVar3 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open
                          ((basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
                           (this + 0x100)), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    puVar2 = PTR_s_AsioRpcClient_00299d48;
    if (bVar1) {
      uVar5 = std::__cxx11::string::c_str(asStack_c8);
      _mmi_vlog(4,puVar2,0x14c,"Socket %s opened, close",uVar5);
      std::error_code::error_code(aeStack_108);
      asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::close
                ((basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)(this + 0x100),
                 aeStack_108);
    }
    std::weak_ptr<mmi::utils::AsioRpcClient>::weak_ptr(awStack_50,(weak_ptr *)awStack_d8);
    std::__cxx11::string::string(asStack_40,(string *)(this + 0x18));
                    /* try { // try from 001fb788 to 001fb78b has its CatchHandler @ 001fb8cc */
    FUN_001ff6e4(this + 0x100,abStack_190,awStack_50);
    FUN_001fb56c(awStack_50);
    puVar2 = PTR_s_AsioRpcClient_00299d48;
    uVar5 = std::__cxx11::string::c_str((string *)(this + 0x38));
    uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 001fb7e0 to 001fb7ef has its CatchHandler @ 001fb908 */
    _mmi_vlog(6,puVar2,0x18a,"%s connecting %s",uVar5,uVar6);
    std::make_shared<mmi::utils::Message>();
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_f8);
                    /* try { // try from 001fb7fc to 001fb7ff has its CatchHandler @ 001fb8f4 */
    mmi::utils::Message::setWhat(uVar4);
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_f8);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001fb828 to 001fb82b has its CatchHandler @ 001fb8e0 */
    mmi::utils::Message::setTarget(uVar5,asStack_20);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
    lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_f8);
                    /* try { // try from 001fb840 to 001fb843 has its CatchHandler @ 001fb8f4 */
    mmi::utils::Message::post(lVar7);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_f8)
    ;
    bVar1 = true;
  }
  else {
                    /* try { // try from 001fb6b4 to 001fb773 has its CatchHandler @ 001fb908 */
    _mmi_vlog(4,PTR_s_AsioRpcClient_00299d48,0x147,"connection state %d, skip",local_e4);
    unaff_w20 = 0;
    bVar1 = false;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_e0);
  std::weak_ptr<mmi::utils::AsioRpcClient>::~weak_ptr(awStack_d8);
  if (bVar1) {
    unaff_w20 = 1;
  }
  std::__cxx11::string::~string(asStack_c8);
  return unaff_w20;
}

