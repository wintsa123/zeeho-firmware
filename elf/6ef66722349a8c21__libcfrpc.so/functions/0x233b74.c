// 功能：AsioRpcServer：处理 RemoveClient。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::handleRemoveClient
// address: 0x233b74
// body: available
// range: 0x233b74-0x233daf inclusive
// range: 0x233de8-0x233df3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::handleRemoveClient(std::__cxx11::string const&) */

void __thiscall mmi::utils::AsioRpcServer::handleRemoveClient(AsioRpcServer *this,string *param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  FrameParser *this_00;
  shared_ptr *psVar4;
  basic_socket<asio::local::stream_protocol,asio::any_io_executor> *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_90;
  unique_lock<std::shared_mutex> auStack_88 [16];
  error_code aeStack_78 [16];
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
  asStack_68 [16];
  undefined8 local_58;
  lock_guard<std::mutex> alStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_8;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_50,(mutex *)(this + 0x1e8));
                    /* try { // try from 00233ba4 to 00233c43 has its CatchHandler @ 00233dc0 */
  local_58 = std::
             unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
             ::find((unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
                     *)(this + 0x250),param_1);
  local_48 = std::
             unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
             ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_58,(_Node_iterator_base *)&local_48);
  if (bVar1) {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>,false,true>
            ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>,false,true>
                          *)&local_58);
    this_00 = (FrameParser *)
              std::
              __shared_ptr_access<mmi::utils::FrameParser,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::FrameParser,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(lVar3 + 0x20));
    FrameParser::clear(this_00);
    std::
    unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
    ::erase((unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
             *)(this + 0x250),local_58);
  }
  local_40 = std::
             unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
             ::find((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                     *)(this + 0x218),param_1);
  local_38 = std::
             unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
             ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_40,(_Node_iterator_base *)&local_38);
  if (bVar1) {
    psVar4 = (shared_ptr *)
             std::
             unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
             ::operator[]((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                           *)(this + 0x218),param_1);
    std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
    shared_ptr(asStack_68,psVar4);
    pbVar5 = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
             std::
             __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)asStack_68);
                    /* try { // try from 00233c58 to 00233ca7 has its CatchHandler @ 00233db0 */
    cVar2 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open(pbVar5);
    if (cVar2 != '\0') {
      pbVar5 = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
               std::
               __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)asStack_68);
      asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::cancel(pbVar5);
      std::error_code::error_code(aeStack_78);
      pbVar5 = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
               std::
               __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)asStack_68);
      asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::close
                (pbVar5,aeStack_78);
    }
    std::
    unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
    ::erase((string *)(this + 0x218));
    std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
    ~shared_ptr(asStack_68);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_50);
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_88,(shared_mutex *)(this + 0x170));
  local_90 = std::
             unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
             ::begin((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                      *)(this + 0x1a8));
  while( true ) {
    local_30 = std::
               unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
               ::end();
    bVar1 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_90,(_Node_iterator_base *)&local_30);
    if (!bVar1) break;
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                          *)&local_90);
    local_8 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(lVar3 + 8);
    uVar6 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(local_8);
    uVar7 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_8);
                    /* try { // try from 00233d30 to 00233d8f has its CatchHandler @ 00233dd4 */
    local_20 = std::
               remove<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                         (uVar6,uVar7,param_1);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::__normal_iterator<std::__cxx11::string*>
              ((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                *)&local_28,(__normal_iterator *)&local_20);
    local_10 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_8);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::__normal_iterator<std::__cxx11::string*>
              ((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                *)&local_18,(__normal_iterator *)&local_10);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::erase
              (local_8,local_28,local_18);
    cVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty(local_8);
    if (cVar2 == '\0') {
      std::__detail::
      _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
      ::operator++((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                    *)&local_90);
    }
    else {
      local_90 = std::
                 unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                 ::erase((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                          *)(this + 0x1a8),local_90);
    }
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_88);
  return;
}

