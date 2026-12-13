// 功能：AsioRpcServer：处理 ClientData。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::handleClientData
// address: 0x231d58
// body: available
// range: 0x231d58-0x232523 inclusive
// range: 0x2325b4-0x2325cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::handleClientData(std::__cxx11::string const&, mmi::utils::PacketType,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::utils::AsioRpcServer::handleClientData
          (AsioRpcServer *this,string *param_1,int param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  char cVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvVar11;
  long lVar12;
  uint *puVar13;
  type *ptVar14;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this_00;
  undefined8 *puVar15;
  code *pcVar16;
  string asStack_180 [32];
  shared_lock<std::shared_mutex> asStack_160 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_150 [16];
  shared_lock<std::shared_mutex> asStack_140 [16];
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_110 [24];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  uint local_dc;
  undefined8 local_d8;
  unique_lock<std::shared_mutex> auStack_d0 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_c0 [24];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  shared_ptr asStack_78 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_58;
  string *local_50;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_48;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_40;
  undefined4 local_34;
  undefined4 *local_30;
  unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
  *local_28;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_20;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_18;
  uint *local_10;
  undefined4 *local_8;
  
  pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_4);
  uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
  pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_4);
  uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
  FUN_0022fad8(asStack_180,uVar7,uVar8);
  puVar3 = PTR_s_AsioRpcServer_00299d60;
  uVar7 = std::__cxx11::string::c_str(param_1);
  uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
  pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_4);
  uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
  uVar10 = std::__cxx11::string::c_str(asStack_180);
                    /* try { // try from 00231e24 to 00231e27 has its CatchHandler @ 00232524 */
  _mmi_vlog(7,puVar3,0x156,"Client %s server %s received data type: %d payload addr %p, value: %s",
            uVar7,uVar8,param_3,uVar9,uVar10);
  std::__cxx11::string::~string(asStack_180);
  if (param_3 == 4) {
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    local_10 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    puVar3 = PTR_s_AsioRpcServer_00299d60;
    if (*local_10 < 0x81) {
      uVar7 = std::__cxx11::string::c_str(param_1);
      uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
      _mmi_vlog(6,puVar3,0x15f,"Client %s listening for server %s commands: %zu",uVar7,uVar8,
                *local_10);
      std::vector<unsigned_int,std::allocator<unsigned_int>>::vector(avStack_c0);
      if (*local_10 != 0) {
                    /* try { // try from 00231f10 to 00231f53 has its CatchHandler @ 00232574 */
        std::vector<unsigned_int,std::allocator<unsigned_int>>::resize(avStack_c0,(ulong)*local_10);
        pvVar11 = (void *)std::vector<unsigned_int,std::allocator<unsigned_int>>::data(avStack_c0);
        memcpy(pvVar11,local_10 + 1,(ulong)*local_10 << 2);
      }
      std::unique_lock<std::shared_mutex>::unique_lock(auStack_d0,(shared_mutex *)(this + 0x170));
      local_d8 = std::
                 unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                 ::begin((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                          *)(this + 0x1a8));
      while( true ) {
        local_a8 = std::
                   unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                   ::end();
        bVar4 = std::__detail::operator!=
                          ((_Node_iterator_base *)&local_d8,(_Node_iterator_base *)&local_a8);
        if (!bVar4) break;
        lVar12 = std::__detail::
                 _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                 ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                               *)&local_d8);
        local_58 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(lVar12 + 8)
        ;
        uVar7 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_58);
        uVar8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_58);
                    /* try { // try from 00231fbc to 0023201b has its CatchHandler @ 00232554 */
        local_98 = std::
                   remove<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                             (uVar7,uVar8,param_1);
        __gnu_cxx::
        __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
        ::__normal_iterator<std::__cxx11::string*>
                  ((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_a0,(__normal_iterator *)&local_98);
        local_88 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                             (local_58);
        __gnu_cxx::
        __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
        ::__normal_iterator<std::__cxx11::string*>
                  ((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_90,(__normal_iterator *)&local_88);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::erase
                  (local_58,local_a0,local_90);
        cVar5 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                          (local_58);
        if (cVar5 == '\0') {
          std::__detail::
          _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
          ::operator++((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                        *)&local_d8);
        }
        else {
          local_d8 = std::
                     unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                     ::erase((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                              *)(this + 0x1a8),local_d8);
        }
      }
      cVar5 = std::vector<unsigned_int,std::allocator<unsigned_int>>::empty(avStack_c0);
      if (cVar5 != '\x01') {
        local_18 = avStack_c0;
        local_e8 = std::vector<unsigned_int,std::allocator<unsigned_int>>::begin(local_18);
        local_f0 = std::vector<unsigned_int,std::allocator<unsigned_int>>::end(local_18);
        while (bVar4 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_e8,(__normal_iterator *)&local_f0),
              bVar4) {
          puVar13 = (uint *)__gnu_cxx::
                            __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                            ::operator*((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                         *)&local_e8);
          local_dc = *puVar13;
                    /* try { // try from 002320a0 to 002320eb has its CatchHandler @ 0023254c */
          local_f8 = std::
                     unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                     ::find((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                             *)(this + 0x1a8),&local_dc);
          local_80 = std::
                     unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                     ::end();
          bVar4 = std::__detail::operator!=
                            ((_Node_iterator_base *)&local_f8,(_Node_iterator_base *)&local_80);
          if (bVar4) {
            lVar12 = std::__detail::
                     _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                     ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                                   *)&local_f8);
            local_20 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       (lVar12 + 8);
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                      (local_20,param_1);
          }
          else {
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
                      (avStack_110);
                    /* try { // try from 00232100 to 0023211f has its CatchHandler @ 00232538 */
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                      (avStack_110,param_1);
            ptVar14 = std::
                      move<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                                ((vector *)avStack_110);
            this_00 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                      std::
                      unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                      ::operator[]((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                                    *)(this + 0x1a8),&local_dc);
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
                      (this_00,(vector *)ptVar14);
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                      (avStack_110);
          }
          __gnu_cxx::
          __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
          operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                      *)&local_e8);
        }
      }
      local_28 = (unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                  *)(this + 0x1a8);
      local_118 = std::
                  unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                  ::begin(local_28);
      local_120 = std::
                  unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                  ::end();
      while (bVar4 = std::__detail::operator!=
                               ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_120)
            , puVar3 = PTR_s_AsioRpcServer_00299d60, bVar4) {
        local_30 = (undefined4 *)
                   std::__detail::
                   _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                   ::operator*((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                                *)&local_118);
        local_34 = *local_30;
        local_48 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (local_30 + 2);
        local_40 = local_48;
        local_128 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                              (local_48);
        local_130 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                              (local_48);
        while (bVar4 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_128,(__normal_iterator *)&local_130),
              bVar4) {
          local_50 = (string *)
                     __gnu_cxx::
                     __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                                  *)&local_128);
          puVar3 = PTR_s_AsioRpcServer_00299d60;
          uVar7 = std::__cxx11::string::c_str(local_50);
          uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0023222c to 002322a7 has its CatchHandler @ 00232554 */
          _mmi_vlog(7,puVar3,0x187,"Client %s server %s listening for command: %d",uVar7,uVar8,
                    local_34);
          __gnu_cxx::
          __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                        *)&local_128);
        }
        std::__detail::
        _Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
        ::operator++((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,false,false>
                      *)&local_118);
      }
      uVar7 = std::__cxx11::string::c_str(param_1);
      uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
      uVar9 = std::
              unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
              ::size((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                      *)(this + 0x1a8));
      _mmi_vlog(7,puVar3,0x18a,"Client %s server %s mListenCmds.size=%zu",uVar7,uVar8,uVar9);
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_d0);
      cVar5 = std::vector<unsigned_int,std::allocator<unsigned_int>>::empty(avStack_c0);
      if (cVar5 != '\x01') {
                    /* try { // try from 002322d8 to 002322db has its CatchHandler @ 00232574 */
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_140,(shared_mutex *)(this + 0x128))
        ;
        bVar4 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x160));
        if (bVar4) {
          puVar15 = (undefined8 *)
                    std::
                    __shared_ptr_access<mmi::utils::IRpcListenHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::utils::IRpcListenHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0x160));
                    /* try { // try from 0023231c to 0023231f has its CatchHandler @ 00232564 */
          (**(code **)*puVar15)(puVar15,param_1,avStack_c0);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_140);
      }
      std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_c0);
    }
    else {
      _mmi_vlog(4,PTR_s_AsioRpcServer_00299d60,0x15c,"Too many commands in listen packet: %zu",
                *local_10);
    }
  }
  else if (param_3 == 1) {
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    local_8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    puVar3 = PTR_s_AsioRpcServer_00299d60;
    if ((uint)local_8[2] < 0x20001) {
      uVar7 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(7,puVar3,0x19b,"Client %s requested command: %u, size: %u, seqID: %u",uVar7,
                local_8[1],local_8[2],*local_8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                ((_func_decltype_nullptr *)asStack_150);
      if (local_8[2] != 0) {
                    /* try { // try from 00232418 to 0023246f has its CatchHandler @ 002325a0 */
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int&>
                  (local_8 + 2);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
                  (asStack_150,asStack_78);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   asStack_78);
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_150);
        pvVar11 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
        memcpy(pvVar11,local_8 + 3,(ulong)(uint)local_8[2]);
      }
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_160,(shared_mutex *)(this + 0xe0));
      bVar4 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x118));
      if (bVar4) {
        puVar15 = (undefined8 *)
                  std::
                  __shared_ptr_access<mmi::utils::IRpcRequestHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::IRpcRequestHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0x118));
        pcVar16 = *(code **)*puVar15;
        uVar1 = *local_8;
        uVar2 = local_8[1];
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_68,(shared_ptr *)asStack_150);
                    /* try { // try from 002324d4 to 002324d7 has its CatchHandler @ 00232588 */
        (*pcVar16)(puVar15,param_1,uVar1,uVar2,asStack_68);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_68);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_160);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_150);
    }
    else {
      _mmi_vlog(4,PTR_s_AsioRpcServer_00299d60,0x198,"Invalid request packet: %zu",local_8[2]);
    }
  }
  else {
    _mmi_vlog(4,PTR_s_AsioRpcServer_00299d60,0x1a8,"Invalid packet type: %zu",param_3);
  }
  return;
}

