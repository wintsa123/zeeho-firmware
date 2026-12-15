// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、compare_exchange_strong 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::stop
// address: 0x1f9eb0
// body: available
// range: 0x1f9eb0-0x1fa27b inclusive
// range: 0x1fa394-0x1fa39f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::stop() */

void __thiscall mmi::utils::AsioRpcClient::stop(AsioRpcClient *this)

{
  undefined4 uVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  io_context *this_00;
  undefined8 uVar6;
  CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar7;
  __shared_ptr a_Stack_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  lock_guard<std::mutex> alStack_50 [8];
  error_code aeStack_48 [16];
  error_code aeStack_38 [16];
  lock_guard<std::mutex> alStack_28 [15];
  undefined1 local_19;
  undefined4 *local_18;
  unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
  *local_10;
  
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  uVar5 = std::__cxx11::string::c_str((string *)(this + 0x38));
  _mmi_vlog(6,puVar2,0x8a,"stop() name: %s",uVar5);
  local_19 = 1;
  cVar3 = std::atomic<bool>::compare_exchange_strong((atomic<bool> *)(this + 0x15c),&local_19,0,5);
  if (cVar3 != '\x01') {
    _mmi_vlog(4,PTR_s_AsioRpcClient_00299d48,0x8d,"already stopped");
    return;
  }
  std::atomic<mmi::utils::AsioConnectionState>::store(this + 0x158,0,5);
  bVar4 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x160));
  mmi::utils::Looper::stop(bVar4);
  asio::
  executor_work_guard<asio::io_context::basic_executor_type<std::allocator<void>,0ul>,void,void>::
  reset((executor_work_guard<asio::io_context::basic_executor_type<std::allocator<void>,0ul>,void,void>
         *)(this + 0xb8));
  std::lock_guard<std::mutex>::lock_guard(alStack_28,(mutex *)(this + 0xd0));
  std::error_code::error_code(aeStack_38);
                    /* try { // try from 001f9fb0 to 001fa01f has its CatchHandler @ 001fa27c */
  asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::cancel
            ((basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)(this + 0x100),
             aeStack_38);
  cVar3 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open
                    ((basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
                     (this + 0x100));
  if (cVar3 != '\0') {
    std::error_code::error_code(aeStack_48);
    asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::close
              ((basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)(this + 0x100),
               aeStack_48);
    puVar2 = PTR_s_AsioRpcClient_00299d48;
    uVar5 = std::__cxx11::string::c_str((string *)(this + 0x38));
    _mmi_vlog(6,puVar2,0x9b,"socket closed %s",uVar5);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_28);
  this_00 = (io_context *)
            std::__shared_ptr_access<asio::io_context,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<asio::io_context,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0xa8));
  asio::io_context::stop(this_00);
  cVar3 = std::thread::joinable((thread *)(this + 200));
  if (cVar3 != '\0') {
    uVar5 = std::thread::get_id((thread *)(this + 200));
    uVar6 = std::this_thread::get_id();
    cVar3 = std::operator==(uVar5,uVar6);
    if (cVar3 != '\0') {
      bVar4 = true;
      goto LAB_001fa088;
    }
  }
  bVar4 = false;
LAB_001fa088:
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  if (bVar4) {
    uVar5 = std::__cxx11::string::c_str((string *)(this + 0x38));
    _mmi_vlog(4,puVar2,0xa2,"stop() on IO, detach %s",uVar5);
    std::thread::detach();
  }
  else {
    cVar3 = std::thread::joinable((thread *)(this + 200));
    if (cVar3 != '\0') {
                    /* try { // try from 001fa0fc to 001fa13b has its CatchHandler @ 001fa290 */
      std::thread::join();
      puVar2 = PTR_s_AsioRpcClient_00299d48;
      uVar5 = std::__cxx11::string::c_str((string *)(this + 0x38));
      _mmi_vlog(6,puVar2,0xa7,"IO joined %s",uVar5);
    }
  }
  std::lock_guard<std::mutex>::lock_guard(alStack_50,(mutex *)(this + 0x1f8));
  local_10 = (unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
              *)(this + 0x228);
  local_58 = std::
             unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
             ::begin(local_10);
  local_60 = std::
             unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
             ::end();
  while (bVar4 = std::__detail::operator!=
                           ((_Node_iterator_base *)&local_58,(_Node_iterator_base *)&local_60),
        bVar4) {
    local_18 = (undefined4 *)
               std::__detail::
               _Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>::
               operator*((_Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>
                          *)&local_58);
    std::
    weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
    lock();
    bVar4 = std::__shared_ptr::operator_cast_to_bool(a_Stack_70);
    if (bVar4) {
      pCVar7 = (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_70);
                    /* try { // try from 001fa1c8 to 001fa213 has its CatchHandler @ 001fa378 */
      CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::setError
                (pCVar7,0xffffffc2);
      puVar2 = PTR_s_AsioRpcClient_00299d48;
      uVar1 = *local_18;
      uVar5 = std::__cxx11::string::c_str((string *)(this + 0x38));
      _mmi_vlog(4,puVar2,0xb7,"Cancel seq=%u for %s",uVar1,uVar5);
    }
    std::
    shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_70);
    std::__detail::
    _Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false>::operator++
              ((_Node_iterator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>,false,false> *
               )&local_58);
  }
  std::
  unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
  ::clear((unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
           *)(this + 0x228));
  std::lock_guard<std::mutex>::~lock_guard(alStack_50);
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  uVar5 = std::__cxx11::string::c_str((string *)(this + 0x38));
  _mmi_vlog(6,puVar2,0xbd,"Stopped %s",uVar5);
  return;
}

