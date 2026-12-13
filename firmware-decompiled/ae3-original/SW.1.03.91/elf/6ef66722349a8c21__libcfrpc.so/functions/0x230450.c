// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::stop
// address: 0x230450
// body: available
// range: 0x230450-0x23074f inclusive
// range: 0x2307b8-0x2307c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::stop() */

void __thiscall mmi::utils::AsioRpcServer::stop(AsioRpcServer *this)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  basic_socket<asio::local::stream_protocol,asio::any_io_executor> *pbVar6;
  string *this_00;
  undefined8 uVar7;
  FrameParser *this_01;
  char *__name;
  undefined8 local_c0;
  undefined8 local_b8;
  error_code aeStack_b0 [16];
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
  asStack_a0 [16];
  undefined8 local_90;
  lock_guard<std::mutex> alStack_88 [8];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  undefined8 local_18;
  long local_10;
  unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
  *local_8;
  
  std::allocator<char>::allocator();
                    /* try { // try from 00230478 to 0023047b has its CatchHandler @ 00230770 */
  std::__cxx11::string::string(asStack_40,"/tmp/",aaStack_20);
                    /* try { // try from 00230490 to 00230493 has its CatchHandler @ 00230760 */
  std::operator+(asStack_40,(string *)(this + 0x18));
                    /* try { // try from 002304a8 to 002304ab has its CatchHandler @ 00230750 */
  std::operator+(asStack_60,".sock");
  std::__cxx11::string::~string(asStack_60);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 002304fc to 00230563 has its CatchHandler @ 002307a4 */
  _mmi_vlog(6,puVar1,0x80,"Stopping server %s ...",uVar4);
  cVar2 = std::atomic<bool>::exchange(this + 0x1e0,0,5);
  if (cVar2 == '\x01') {
    std::lock_guard<std::mutex>::lock_guard(alStack_88,(mutex *)(this + 0x1e8));
    local_90 = std::
               unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
               ::begin((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                        *)(this + 0x218));
    while( true ) {
      local_18 = std::
                 unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                 ::end();
      bVar3 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_90,(_Node_iterator_base *)&local_18);
      if (!bVar3) break;
      lVar5 = std::__detail::
              _Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>,false,true>
              ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>,false,true>
                            *)&local_90);
      std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
      ::shared_ptr(asStack_a0,(shared_ptr *)(lVar5 + 0x20));
      pbVar6 = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
               std::
               __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)asStack_a0);
                    /* try { // try from 002305b8 to 00230657 has its CatchHandler @ 00230784 */
      cVar2 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open
                        (pbVar6);
      if (cVar2 != '\0') {
        pbVar6 = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
                 std::
                 __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_a0);
        asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::cancel(pbVar6);
        std::error_code::error_code(aeStack_b0);
        pbVar6 = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
                 std::
                 __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_a0);
        asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::close
                  (pbVar6,aeStack_b0);
      }
      puVar1 = PTR_s_AsioRpcServer_00299d60;
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
      this_00 = (string *)
                std::__detail::
                _Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>,false,true>
                ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>,false,true>
                              *)&local_90);
      uVar7 = std::__cxx11::string::c_str(this_00);
      _mmi_vlog(6,puVar1,0x8e,"Server %s closed client socket %s",uVar4,uVar7);
      local_90 = std::
                 unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                 ::erase((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                          *)(this + 0x218),local_90);
      std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
      ::~shared_ptr(asStack_a0);
    }
    local_8 = (unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
               *)(this + 0x250);
    local_b8 = std::
               unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
               ::begin(local_8);
    local_c0 = std::
               unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
               ::end();
    while (bVar3 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_b8,(_Node_iterator_base *)&local_c0),
          bVar3) {
      local_10 = std::__detail::
                 _Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>,false,true>
                 ::operator*((_Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>,false,true>
                              *)&local_b8);
      this_01 = (FrameParser *)
                std::
                __shared_ptr_access<mmi::utils::FrameParser,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::FrameParser,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(local_10 + 0x20));
                    /* try { // try from 002306bc to 002306bf has its CatchHandler @ 00230794 */
      FrameParser::clear(this_01);
      std::__detail::
      _Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>,false,true>
      ::operator++((_Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>,false,true>
                    *)&local_b8);
    }
    std::
    unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
    ::clear((unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
             *)(this + 0x250));
    std::lock_guard<std::mutex>::~lock_guard(alStack_88);
    asio::
    executor_work_guard<asio::io_context::basic_executor_type<std::allocator<void>,0ul>,void,void>::
    reset((executor_work_guard<asio::io_context::basic_executor_type<std::allocator<void>,0ul>,void,void>
           *)(this + 0x50));
                    /* try { // try from 002306f4 to 0023072f has its CatchHandler @ 002307a4 */
    asio::io_context::stop((io_context *)(this + 0x38));
    cVar2 = std::thread::joinable((thread *)(this + 0x60));
    if (cVar2 != '\0') {
      std::thread::join();
    }
    bVar3 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0xc0));
    mmi::utils::Looper::stop(bVar3);
    __name = (char *)std::__cxx11::string::c_str(asStack_80);
    unlink(__name);
  }
  else {
    _mmi_vlog(4,PTR_s_AsioRpcServer_00299d60,0x82,"Already stopped");
  }
  std::__cxx11::string::~string(asStack_80);
  return;
}

