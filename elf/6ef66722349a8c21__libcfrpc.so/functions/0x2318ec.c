// 功能：AsioRpcServer：启动 AsyncRead。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::startAsyncRead
// address: 0x2318ec
// body: available
// range: 0x2318ec-0x231b9b inclusive
// range: 0x231d4c-0x231d57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::startAsyncRead(std::__cxx11::string const&) */

void __thiscall mmi::utils::AsioRpcServer::startAsyncRead(AsioRpcServer *this,string *param_1)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  shared_ptr *psVar4;
  basic_socket<asio::local::stream_protocol,asio::any_io_executor> *this_00;
  undefined8 uVar5;
  shared_ptr<mmi::utils::FrameParser> *this_01;
  array *paVar6;
  weak_ptr<mmi::utils::AsioRpcServer> awStack_140 [16];
  shared_ptr asStack_130 [16];
  __shared_ptr_access<std::array<unsigned_char,4096ul>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_120 [16];
  lock_guard<std::mutex> alStack_110 [8];
  shared_ptr<mmi::utils::FrameParser> asStack_108 [16];
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
  asStack_f8 [16];
  undefined8 local_e8;
  undefined8 local_e0;
  shared_ptr asStack_d8 [16];
  undefined1 local_c8 [16];
  weak_ptr<mmi::utils::AsioRpcServer> awStack_b8 [16];
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
  asStack_a8 [16];
  string asStack_98 [32];
  string asStack_78 [32];
  shared_ptr<std::array<unsigned_char,4096ul>> asStack_58 [16];
  shared_ptr<mmi::utils::FrameParser> asStack_48 [72];
  
  std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
  shared_ptr((_func_decltype_nullptr *)asStack_f8);
  std::shared_ptr<mmi::utils::FrameParser>::shared_ptr((_func_decltype_nullptr *)asStack_108);
                    /* try { // try from 00231924 to 00231927 has its CatchHandler @ 00231d30 */
  std::lock_guard<std::mutex>::lock_guard(alStack_110,(mutex *)(this + 0x1e8));
                    /* try { // try from 00231934 to 00231a1b has its CatchHandler @ 00231bac */
  psVar4 = (shared_ptr *)
           std::
           unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
           ::operator[]((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                         *)(this + 0x218),param_1);
  std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
  operator=(asStack_f8,psVar4);
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)asStack_f8);
  if (bVar2) {
    this_00 = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
              std::
              __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)asStack_f8);
    cVar3 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open(this_00)
    ;
    if (cVar3 == '\x01') {
      bVar2 = false;
      goto LAB_0023198c;
    }
  }
  bVar2 = true;
LAB_0023198c:
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  if (bVar2) {
    uVar5 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,puVar1,0x10c,"Socket not open: %s",uVar5);
    bVar2 = false;
  }
  else {
    local_e8 = std::
               unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
               ::find((unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
                       *)(this + 0x250),param_1);
    local_e0 = std::
               unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
               ::end();
    bVar2 = std::__detail::operator==
                      ((_Node_iterator_base *)&local_e8,(_Node_iterator_base *)&local_e0);
    if (bVar2) {
      std::make_shared<mmi::utils::FrameParser>();
                    /* try { // try from 00231a28 to 00231a2b has its CatchHandler @ 00231b9c */
      this_01 = (shared_ptr<mmi::utils::FrameParser> *)
                std::
                unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
                ::operator[]((unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
                              *)(this + 0x250),param_1);
      std::shared_ptr<mmi::utils::FrameParser>::operator=(this_01,asStack_d8);
      std::shared_ptr<mmi::utils::FrameParser>::~shared_ptr
                ((shared_ptr<mmi::utils::FrameParser> *)asStack_d8);
    }
                    /* try { // try from 00231a54 to 00231a57 has its CatchHandler @ 00231bac */
    psVar4 = (shared_ptr *)
             std::
             unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
             ::operator[]((unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
                           *)(this + 0x250),param_1);
    std::shared_ptr<mmi::utils::FrameParser>::operator=(asStack_108,psVar4);
    bVar2 = true;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_110);
  if (bVar2) {
                    /* try { // try from 00231a84 to 00231a87 has its CatchHandler @ 00231c08 */
    std::make_shared<std::array<unsigned_char,4096ul>>();
                    /* try { // try from 00231aa4 to 00231aa7 has its CatchHandler @ 00231bec */
    std::enable_shared_from_this<mmi::utils::AsioRpcServer>::shared_from_this();
    std::weak_ptr<mmi::utils::AsioRpcServer>::weak_ptr<mmi::utils::AsioRpcServer,void>
              (awStack_140,asStack_130);
    uVar5 = std::
            __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)asStack_f8);
    paVar6 = (array *)std::
                      __shared_ptr_access<std::array<unsigned_char,4096ul>,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator*(a_Stack_120);
    local_c8 = asio::buffer<unsigned_char,4096ul>(paVar6);
    std::weak_ptr<mmi::utils::AsioRpcServer>::weak_ptr(awStack_b8,(weak_ptr *)awStack_140);
    std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
    shared_ptr(asStack_a8,(shared_ptr *)asStack_f8);
                    /* try { // try from 00231afc to 00231b0f has its CatchHandler @ 00231bd0 */
    std::__cxx11::string::string(asStack_98,(string *)(this + 0x18));
    std::__cxx11::string::string(asStack_78,param_1);
    std::shared_ptr<std::array<unsigned_char,4096ul>>::shared_ptr
              (asStack_58,(shared_ptr *)a_Stack_120);
    std::shared_ptr<mmi::utils::FrameParser>::shared_ptr(asStack_48,(shared_ptr *)asStack_108);
                    /* try { // try from 00231b44 to 00231b47 has its CatchHandler @ 00231bbc */
    FUN_00233f14(uVar5,local_c8,awStack_b8);
    FUN_00231890(awStack_b8);
    std::weak_ptr<mmi::utils::AsioRpcServer>::~weak_ptr(awStack_140);
    std::shared_ptr<mmi::utils::AsioRpcServer>::~shared_ptr
              ((shared_ptr<mmi::utils::AsioRpcServer> *)asStack_130);
    std::shared_ptr<std::array<unsigned_char,4096ul>>::~shared_ptr
              ((shared_ptr<std::array<unsigned_char,4096ul>> *)a_Stack_120);
  }
  std::shared_ptr<mmi::utils::FrameParser>::~shared_ptr(asStack_108);
  std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
  ~shared_ptr(asStack_f8);
  return;
}

