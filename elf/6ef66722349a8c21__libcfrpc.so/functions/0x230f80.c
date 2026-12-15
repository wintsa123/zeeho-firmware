// 功能：AsioRpcServer：启动 AsyncAccept。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::startAsyncAccept
// address: 0x230f80
// body: available
// range: 0x230f80-0x23109f inclusive
// range: 0x2310dc-0x2310eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::startAsyncAccept() */

void __thiscall mmi::utils::AsioRpcServer::startAsyncAccept(AsioRpcServer *this)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  weak_ptr<mmi::utils::AsioRpcServer> awStack_70 [16];
  shared_ptr asStack_60 [16];
  __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_50 [16];
  weak_ptr<mmi::utils::AsioRpcServer> awStack_40 [16];
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
  asStack_30 [16];
  string asStack_20 [32];
  
  bVar2 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x1e0));
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  if (bVar2) {
    uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(7,puVar1,0xcc,"Starting async accept for server %s",uVar3);
    std::
    make_shared<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::io_context&>
              ((io_context *)(this + 0x38));
                    /* try { // try from 00231010 to 00231013 has its CatchHandler @ 002310c8 */
    std::enable_shared_from_this<mmi::utils::AsioRpcServer>::shared_from_this();
    std::weak_ptr<mmi::utils::AsioRpcServer>::weak_ptr<mmi::utils::AsioRpcServer,void>
              (awStack_70,asStack_60);
    uVar3 = std::
            __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(a_Stack_50);
    std::weak_ptr<mmi::utils::AsioRpcServer>::weak_ptr(awStack_40,(weak_ptr *)awStack_70);
    std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
    shared_ptr(asStack_30,(shared_ptr *)a_Stack_50);
                    /* try { // try from 00231060 to 00231063 has its CatchHandler @ 002310b0 */
    std::__cxx11::string::string(asStack_20,(string *)(this + 0x18));
                    /* try { // try from 00231078 to 0023107b has its CatchHandler @ 002310a0 */
    FUN_00233ebc(this + 0x68,uVar3,awStack_40,0);
    FUN_00230f48(awStack_40);
    std::weak_ptr<mmi::utils::AsioRpcServer>::~weak_ptr(awStack_70);
    std::shared_ptr<mmi::utils::AsioRpcServer>::~shared_ptr
              ((shared_ptr<mmi::utils::AsioRpcServer> *)asStack_60);
    std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
    ~shared_ptr((shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
                 *)a_Stack_50);
  }
  return;
}

