// 功能：AsioRpcServer：通知 Client。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::notifyClient
// address: 0x232c4c
// body: available
// range: 0x232c4c-0x232ffb inclusive
// range: 0x233058-0x233067 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::notifyClient(std::__cxx11::string const&, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4 __thiscall
mmi::utils::AsioRpcServer::notifyClient
          (AsioRpcServer *this,string *param_1,int param_2,shared_ptr *param_4)

{
  undefined4 *__dest;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar7;
  void *__src;
  size_t __n;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_98;
  lock_guard<std::mutex> alStack_90 [8];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_88 [16];
  ulong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  string asStack_58 [32];
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
  asStack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  int *local_18;
  undefined4 *local_10;
  long local_8;
  
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  uVar5 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(7,puVar1,0x200,"notifyClient() clientName: %s, cmd: %d",uVar5,param_2);
  if ((param_2 == 0) || (cVar2 = std::__cxx11::string::empty(param_1), cVar2 != '\0')) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  if (bVar3) {
    uVar5 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,puVar1,0x202,"notifyClient: invalid clientName: %s, cmd: %d",uVar5,param_2);
    uVar4 = 0xffffffea;
  }
  else {
    local_70 = 0;
    uStack_68 = 0;
                    /* try { // try from 00232d30 to 00232d33 has its CatchHandler @ 00233044 */
    std::lock_guard<std::mutex>::lock_guard(alStack_90,(mutex *)(this + 0x1e8));
                    /* try { // try from 00232d40 to 00232d43 has its CatchHandler @ 00232ffc */
    local_98 = std::
               unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
               ::find((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                       *)(this + 0x218),param_1);
    local_60 = std::
               unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
               ::end();
    bVar3 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_98,(_Node_iterator_base *)&local_60);
    if (bVar3) {
      lVar6 = std::__detail::
              _Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>,false,true>
              ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>,false,true>
                            *)&local_98);
      std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
      ::operator=((shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
                   *)&local_70,(shared_ptr *)(lVar6 + 0x20));
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_90);
    bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&local_70);
    puVar1 = PTR_s_AsioRpcServer_00299d60;
    if (bVar3) {
      bVar3 = std::operator!=(param_4,(_func_decltype_nullptr *)0x0);
      if (bVar3) {
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_4);
        local_8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
      }
      else {
        local_8 = 0;
      }
      local_78 = local_8 + 0x10;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
                (&local_78);
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_88);
      local_10 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      *local_10 = 0x12345678;
      local_10[1] = (int)local_8 + 4;
      local_10[2] = 3;
      local_18 = local_10 + 3;
      *local_18 = param_2;
      if (local_8 != 0) {
        __dest = local_10 + 4;
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_4);
        __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_4);
        __n = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
        memcpy(__dest,__src,__n);
      }
      puVar1 = PTR_s_AsioRpcServer_00299d60;
      uVar5 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 00232f18 to 00232f63 has its CatchHandler @ 00233034 */
      _mmi_vlog(7,puVar1,0x222,"Notifying client: %s, payloadLen: %d, frameType: %d, data.size=%zu",
                uVar5,local_10[1],local_10[2],local_8);
      puVar1 = PTR_s_AsioRpcServer_00299d60;
      uVar5 = std::__cxx11::string::c_str(param_1);
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_88);
      uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_88);
      uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
      FUN_0022fad8(asStack_58,uVar8,uVar9);
      uVar8 = std::__cxx11::string::c_str(asStack_58);
                    /* try { // try from 00232f90 to 00232f93 has its CatchHandler @ 0023300c */
      _mmi_vlog(7,puVar1,0x223,"Notifying client: %s, frame=%s",uVar5,uVar8);
      std::__cxx11::string::~string(asStack_58);
      std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
      ::shared_ptr(asStack_38,(shared_ptr *)&local_70);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_28,(shared_ptr *)a_Stack_88);
                    /* try { // try from 00232fcc to 00232fcf has its CatchHandler @ 0023301c */
      uVar4 = sendDataAsync(this,param_1,asStack_38,asStack_28);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_28);
      std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
      ::~shared_ptr(asStack_38);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_88)
      ;
    }
    else {
      uVar5 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 00232ddc to 00232e33 has its CatchHandler @ 00233044 */
      _mmi_vlog(4,puVar1,0x210,"Client %s not found for notification",uVar5);
      uVar4 = 0xffffffea;
    }
    std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
    ~shared_ptr((shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
                 *)&local_70);
  }
  return uVar4;
}

