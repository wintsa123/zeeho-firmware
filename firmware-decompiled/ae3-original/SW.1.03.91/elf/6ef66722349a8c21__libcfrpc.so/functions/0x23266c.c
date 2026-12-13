// 功能：AsioRpcServer：通知 Clients。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::notifyClients
// address: 0x23266c
// body: available
// range: 0x23266c-0x232bbb inclusive
// range: 0x232c3c-0x232c4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::notifyClients(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::utils::AsioRpcServer::notifyClients(AsioRpcServer *this,uint param_1,shared_ptr *param_3)

{
  undefined4 *__dest;
  undefined *puVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  void *__src;
  size_t __n;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint local_13c;
  AsioRpcServer *local_138;
  ulong local_130;
  undefined8 local_128;
  lock_guard<std::mutex> alStack_120 [8];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  shared_lock<std::shared_mutex> asStack_e0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d0 [16];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_c0 [24];
  undefined8 local_a8;
  undefined8 local_a0;
  shared_ptr asStack_98 [16];
  string asStack_88 [32];
  shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
  asStack_68 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [20];
  int local_44;
  uint *local_40;
  undefined4 *local_38;
  long local_30;
  string *local_28;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_20;
  string *local_18;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_10;
  char local_1;
  
  local_13c = param_1;
  local_138 = this;
  _mmi_vlog(7,PTR_s_AsioRpcServer_00299d60,0x1bb,"notifyClients() cmd: %d",param_1);
  if (local_13c == 0) {
    _mmi_vlog(3,PTR_s_AsioRpcServer_00299d60,0x1bd,"notifyClients: invalid cmd: %d",0);
    uVar8 = 0xffffffea;
  }
  else {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_c0);
                    /* try { // try from 00232708 to 0023270b has its CatchHandler @ 00232c28 */
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_e0,(shared_mutex *)(local_138 + 0x170))
    ;
                    /* try { // try from 00232718 to 0023279f has its CatchHandler @ 00232bbc */
    local_e8 = std::
               unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
               ::find((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                       *)(local_138 + 0x1a8),&local_13c);
    local_a8 = std::
               unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
               ::end();
    bVar3 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_e8,(_Node_iterator_base *)&local_a8);
    if (bVar3) {
      lVar4 = std::__detail::
              _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                            *)&local_e8);
      local_10 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(lVar4 + 8);
      local_f0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                           (local_10);
      local_f8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                           (local_10);
      while (bVar3 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_f0,(__normal_iterator *)&local_f8),
            bVar3) {
        local_18 = (string *)
                   __gnu_cxx::
                   __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                                *)&local_f0);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  (avStack_c0,local_18);
        __gnu_cxx::
        __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
        ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                      *)&local_f0);
      }
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_e0);
    local_1 = '\0';
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_d0);
    local_20 = avStack_c0;
    local_100 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_20);
    local_108 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_20);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_100,(__normal_iterator *)&local_108),
          bVar3) {
      local_28 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_100);
      puVar1 = PTR_s_AsioRpcServer_00299d60;
      uVar8 = std::__cxx11::string::c_str(local_28);
                    /* try { // try from 0023283c to 0023283f has its CatchHandler @ 00232c18 */
      _mmi_vlog(7,puVar1,0x1d0,"Notifying client: %s",uVar8);
      local_118 = 0;
      uStack_110 = 0;
                    /* try { // try from 00232850 to 00232853 has its CatchHandler @ 00232c04 */
      std::lock_guard<std::mutex>::lock_guard(alStack_120,(mutex *)(local_138 + 0x1e8));
                    /* try { // try from 00232860 to 00232863 has its CatchHandler @ 00232bcc */
      local_128 = std::
                  unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                  ::find((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                          *)(local_138 + 0x218),local_28);
      local_a0 = std::
                 unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                 ::end();
      bVar3 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_128,(_Node_iterator_base *)&local_a0);
      if (bVar3) {
        lVar4 = std::__detail::
                _Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>,false,true>
                ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>,false,true>
                              *)&local_128);
        std::
        shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
        operator=((shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
                   *)&local_118,(shared_ptr *)(lVar4 + 0x20));
      }
      std::lock_guard<std::mutex>::~lock_guard(alStack_120);
      bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&local_118);
      puVar1 = PTR_s_AsioRpcServer_00299d60;
      if (bVar3) {
        if (local_1 != '\x01') {
          bVar3 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
          if (bVar3) {
            pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                     std::
                     __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)param_3);
            local_30 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
          }
          else {
            local_30 = 0;
          }
          local_130 = local_30 + 0x10;
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
                    (&local_130);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
                    (asStack_d0,asStack_98);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     asStack_98);
          pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)asStack_d0);
          local_38 = (undefined4 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
          *local_38 = 0x12345678;
          local_38[1] = (int)local_30 + 4;
          local_38[2] = 3;
          local_40 = local_38 + 3;
          *local_40 = local_13c;
          if (local_30 != 0) {
            __dest = local_38 + 4;
            pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                     std::
                     __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)param_3);
            __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
            pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                     std::
                     __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)param_3);
            __n = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
            memcpy(__dest,__src,__n);
          }
          puVar1 = PTR_s_AsioRpcServer_00299d60;
          uVar8 = std::__cxx11::string::c_str(local_28);
          _mmi_vlog(7,puVar1,0x1ef,
                    "Notifying client: %s, payloadLen: %d, frameType: %d, data.size=%zu",uVar8,
                    local_38[1],local_38[2],local_30);
          local_1 = '\x01';
        }
        puVar1 = PTR_s_AsioRpcServer_00299d60;
        uVar8 = std::__cxx11::string::c_str(local_28);
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_d0);
        uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_d0);
        uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
        FUN_0022fad8(asStack_88,uVar6,uVar7);
        uVar6 = std::__cxx11::string::c_str(asStack_88);
                    /* try { // try from 00232ae0 to 00232ae3 has its CatchHandler @ 00232bdc */
        _mmi_vlog(7,puVar1,500,"Notifying client: %s, frame=%s",uVar8,uVar6);
        std::__cxx11::string::~string(asStack_88);
        std::
        shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
        shared_ptr(asStack_68,(shared_ptr *)&local_118);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_58,(shared_ptr *)asStack_d0);
                    /* try { // try from 00232b1c to 00232b1f has its CatchHandler @ 00232bec */
        local_44 = sendDataAsync(local_138,local_28,asStack_68,asStack_58);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_58);
        std::
        shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>::
        ~shared_ptr(asStack_68);
        uVar2 = local_13c;
        puVar1 = PTR_s_AsioRpcServer_00299d60;
        if (local_44 != 0) {
          uVar8 = std::__cxx11::string::c_str(local_28);
                    /* try { // try from 00232b7c to 00232b7f has its CatchHandler @ 00232c04 */
          _mmi_vlog(4,puVar1,0x1f8,"Failed to send notification cmd %u to client %s",uVar2,uVar8);
        }
      }
      else {
        uVar8 = std::__cxx11::string::c_str(local_28);
                    /* try { // try from 002328fc to 00232ab3 has its CatchHandler @ 00232c04 */
        _mmi_vlog(4,puVar1,0x1dc,"Client %s not found for notification",uVar8);
      }
      std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
      ::~shared_ptr((shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>
                     *)&local_118);
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_100);
    }
    uVar8 = 0;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_d0);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_c0);
  }
  return uVar8;
}

