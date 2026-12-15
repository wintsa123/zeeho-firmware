// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00230c20
// address: 0x230c20
// body: available
// range: 0x230c20-0x230ec7 inclusive
// range: 0x230f3c-0x230f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00230c20(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  AsioRpcServer *pAVar6;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_80 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_70 [16];
  __shared_ptr a_Stack_60 [16];
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
  asStack_50 [16];
  shared_ptr<mmi::utils::Handler> asStack_40 [16];
  string asStack_30 [32];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  local_98 = param_2;
  uStack_90 = param_3;
  local_88 = param_1;
  std::weak_ptr<mmi::utils::AsioRpcServer>::lock();
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_60);
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  if (!bVar2) {
    uVar4 = std::__cxx11::string::c_str((string *)(local_88 + 0x20));
                    /* try { // try from 00230c98 to 00230c9b has its CatchHandler @ 00230f28 */
    _mmi_vlog(3,puVar1,0xd8,"Server %s stopped",uVar4);
    goto LAB_00230eb8;
  }
  bVar2 = std::error_code::operator_cast_to_bool((error_code *)&local_98);
  if (bVar2) {
LAB_00230ce4:
    bVar2 = false;
  }
  else {
    lVar5 = std::
            __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)a_Stack_60);
    bVar2 = std::atomic::operator_cast_to_bool((atomic *)(lVar5 + 0x1e0));
    if (!bVar2) goto LAB_00230ce4;
    bVar2 = true;
  }
  if (bVar2) {
    pAVar6 = (AsioRpcServer *)
             std::
             __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)a_Stack_60);
    std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
    shared_ptr(asStack_50,(shared_ptr *)(local_88 + 0x10));
                    /* try { // try from 00230d18 to 00230d1b has its CatchHandler @ 00230ec8 */
    mmi::utils::AsioRpcServer::handleNewConnection(pAVar6,asStack_50);
    std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
    ~shared_ptr(asStack_50);
                    /* try { // try from 00230d2c to 00230d2f has its CatchHandler @ 00230f28 */
    std::make_shared<mmi::utils::Message>();
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_70);
                    /* try { // try from 00230d3c to 00230d3f has its CatchHandler @ 00230ee8 */
    mmi::utils::Message::setWhat(uVar3);
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_70);
    lVar5 = std::
            __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)a_Stack_60);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_40,(shared_ptr *)(lVar5 + 0xd0));
                    /* try { // try from 00230d6c to 00230d6f has its CatchHandler @ 00230ed8 */
    mmi::utils::Message::setTarget(uVar4,asStack_40);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_40);
    lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_70);
                    /* try { // try from 00230d84 to 00230d87 has its CatchHandler @ 00230ee8 */
    mmi::utils::Message::post(lVar5);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_70)
    ;
  }
  else {
    lVar5 = std::
            __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)a_Stack_60);
    bVar2 = std::atomic::operator_cast_to_bool((atomic *)(lVar5 + 0x1e0));
    puVar1 = PTR_s_AsioRpcServer_00299d60;
    if (bVar2) {
                    /* try { // try from 00230dc8 to 00230dcb has its CatchHandler @ 00230f28 */
      std::error_code::message_abi_cxx11_();
      uVar4 = std::__cxx11::string::c_str(asStack_30);
                    /* try { // try from 00230df4 to 00230df7 has its CatchHandler @ 00230ef8 */
      _mmi_vlog(3,puVar1,0xe4,"Error accepting connection: %s",uVar4);
      std::__cxx11::string::~string(asStack_30);
                    /* try { // try from 00230e08 to 00230e0b has its CatchHandler @ 00230f28 */
      std::make_shared<mmi::utils::Message>();
      uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_80);
                    /* try { // try from 00230e18 to 00230e1b has its CatchHandler @ 00230f18 */
      mmi::utils::Message::setWhat(uVar3);
      uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_80);
      lVar5 = std::
              __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)a_Stack_60);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,(shared_ptr *)(lVar5 + 0xd0));
                    /* try { // try from 00230e48 to 00230e4b has its CatchHandler @ 00230f08 */
      mmi::utils::Message::setTarget(uVar4,asStack_10);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
      lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_80);
                    /* try { // try from 00230e60 to 00230e63 has its CatchHandler @ 00230f18 */
      mmi::utils::Message::post(lVar5);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_80);
    }
    else {
      uVar4 = std::__cxx11::string::c_str((string *)(local_88 + 0x20));
                    /* try { // try from 00230ea8 to 00230eab has its CatchHandler @ 00230f28 */
      _mmi_vlog(4,puVar1,0xeb,"Server stopped %s",uVar4);
    }
  }
LAB_00230eb8:
  std::shared_ptr<mmi::utils::AsioRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcServer> *)a_Stack_60);
  return;
}

