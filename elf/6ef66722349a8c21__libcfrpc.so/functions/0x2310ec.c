// 功能：AsioRpcServer：处理 NewConnection。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::handleNewConnection
// address: 0x2310ec
// body: available
// range: 0x2310ec-0x23125f inclusive
// range: 0x2312c4-0x2312cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::handleNewConnection(std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,
   asio::any_io_executor> >) */

void __thiscall
mmi::utils::AsioRpcServer::handleNewConnection
          (AsioRpcServer *this,
          __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  undefined *puVar1;
  uint uVar2;
  basic_socket<asio::local::stream_protocol,asio::any_io_executor> *this_00;
  undefined8 uVar3;
  undefined8 uVar4;
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>> *this_01
  ;
  string *psVar5;
  long lVar6;
  lock_guard<std::mutex> alStack_70 [8];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_68 [16];
  string asStack_58 [32];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  this_00 = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
            std::
            __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(param_2);
  uVar2 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::native_handle
                    (this_00);
  std::__cxx11::to_string((__cxx11 *)(ulong)uVar2,uVar2);
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
  uVar4 = std::__cxx11::string::c_str(asStack_58);
                    /* try { // try from 00231168 to 0023117b has its CatchHandler @ 002312b0 */
  _mmi_vlog(6,puVar1,0xf3,"New connection serverName=%s, clientName=%s",uVar3,uVar4);
  std::lock_guard<std::mutex>::lock_guard(alStack_70,(mutex *)(this + 0x1e8));
                    /* try { // try from 00231188 to 0023118b has its CatchHandler @ 00231260 */
  this_01 = (shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
             *)std::
               unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
               ::operator[]((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                             *)(this + 0x218),asStack_58);
  std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
  operator=(this_01,(shared_ptr *)param_2);
  std::lock_guard<std::mutex>::~lock_guard(alStack_70);
                    /* try { // try from 002311a4 to 002311a7 has its CatchHandler @ 002312b0 */
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_68);
                    /* try { // try from 002311b4 to 002311b7 has its CatchHandler @ 002312a0 */
  mmi::utils::Message::setWhat(uVar2);
  psVar5 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_68);
  std::allocator<char>::allocator();
                    /* try { // try from 002311dc to 002311df has its CatchHandler @ 00231280 */
  std::__cxx11::string::string(asStack_38,"client",aaStack_18);
                    /* try { // try from 002311f4 to 002311f7 has its CatchHandler @ 00231270 */
  mmi::utils::Message::setString(psVar5,asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_68);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,(shared_ptr *)(this + 0xd0));
                    /* try { // try from 00231230 to 00231233 has its CatchHandler @ 00231290 */
  mmi::utils::Message::setTarget(uVar3,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_68);
                    /* try { // try from 00231248 to 0023124b has its CatchHandler @ 002312a0 */
  mmi::utils::Message::post(lVar6);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_68);
  std::__cxx11::string::~string(asStack_58);
  return;
}

