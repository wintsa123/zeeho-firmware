// 功能：功能未能确认；可见对 lock_guard、load 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::flushPendingData
// address: 0x1fecf4
// body: available
// range: 0x1fecf4-0x1fefab inclusive
// range: 0x1fefe0-0x1fefeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::flushPendingData() */

void __thiscall mmi::utils::AsioRpcClient::flushPendingData(AsioRpcClient *this)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 local_70;
  undefined8 local_68;
  lock_guard<std::mutex> alStack_60 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_58 [32];
  undefined8 local_38;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  int local_c;
  ulong local_8;
  
  _mmi_vlog(7,PTR_s_AsioRpcClient_00299d48,0x3b9,"flushPendingData");
  std::lock_guard<std::mutex>::lock_guard(alStack_60,(mutex *)(this + 0x2b8));
  iVar3 = std::atomic<mmi::utils::AsioConnectionState>::load(this + 0x158,5);
  if (iVar3 == 2) {
    uVar4 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x160));
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
              ((_func_decltype_nullptr *)afStack_58);
                    /* try { // try from 001fed88 to 001fed8b has its CatchHandler @ 001fefac */
    mmi::utils::Looper::removeMessages(uVar4,9,afStack_58);
    std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_58);
    local_68 = std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::
               begin((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
                     (this + 0x2e8));
    while( true ) {
      local_38 = std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>
                 ::end((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
                       (this + 0x2e8));
      cVar2 = std::_List_iterator<mmi::utils::PendingData>::operator!=
                        ((_List_iterator<mmi::utils::PendingData> *)&local_68,
                         (_List_iterator *)&local_38);
      if (cVar2 == '\0') break;
      lVar5 = std::_List_iterator<mmi::utils::PendingData>::operator->
                        ((_List_iterator<mmi::utils::PendingData> *)&local_68);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_30,(shared_ptr *)(lVar5 + 0x10));
                    /* try { // try from 001fedec to 001fedef has its CatchHandler @ 001fefbc */
      local_c = sendDataAsync(this,asStack_30);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_30);
      puVar1 = PTR_s_AsioRpcClient_00299d48;
      if (local_c == 0) {
        lVar5 = std::_List_iterator<mmi::utils::PendingData>::operator->
                          ((_List_iterator<mmi::utils::PendingData> *)&local_68);
        uVar4 = std::
                __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                ::get((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                       *)(lVar5 + 0x10));
        _mmi_vlog(7,puVar1,0x3c4,"send ret %d for frameData %p",local_c,uVar4);
      }
      else {
        lVar5 = std::_List_iterator<mmi::utils::PendingData>::operator->
                          ((_List_iterator<mmi::utils::PendingData> *)&local_68);
        uVar4 = std::
                __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                ::get((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                       *)(lVar5 + 0x10));
                    /* try { // try from 001fee48 to 001fef67 has its CatchHandler @ 001fefcc */
        _mmi_vlog(3,puVar1,0x3c2,"send ret %d for %p",local_c,uVar4);
      }
      std::_List_iterator<mmi::utils::PendingData>::operator++
                ((_List_iterator<mmi::utils::PendingData> *)&local_68,0);
    }
    std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::clear
              ((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
               (this + 0x2e8));
  }
  else {
    local_8 = mmi::GetSystemUptimeMs();
    local_70 = std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::
               begin((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
                     (this + 0x2e8));
    while( true ) {
      local_20 = std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>
                 ::end((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)
                       (this + 0x2e8));
      cVar2 = std::_List_iterator<mmi::utils::PendingData>::operator!=
                        ((_List_iterator<mmi::utils::PendingData> *)&local_70,
                         (_List_iterator *)&local_20);
      if (cVar2 == '\0') break;
      lVar5 = std::_List_iterator<mmi::utils::PendingData>::operator->
                        ((_List_iterator<mmi::utils::PendingData> *)&local_70);
      puVar1 = PTR_s_AsioRpcClient_00299d48;
      if (*(ulong *)(lVar5 + 8) < local_8) {
        lVar5 = std::_List_iterator<mmi::utils::PendingData>::operator->
                          ((_List_iterator<mmi::utils::PendingData> *)&local_70);
        uVar4 = std::
                __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                ::get((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                       *)(lVar5 + 0x10));
        puVar6 = (undefined4 *)
                 std::_List_iterator<mmi::utils::PendingData>::operator->
                           ((_List_iterator<mmi::utils::PendingData> *)&local_70);
        _mmi_vlog(3,puVar1,0x3cc,"timeout, remove pending data at %p, id %u",uVar4,*puVar6);
        std::_List_const_iterator<mmi::utils::PendingData>::_List_const_iterator
                  ((_List_const_iterator<mmi::utils::PendingData> *)&local_18,
                   (_List_iterator *)&local_70);
        local_70 = std::__cxx11::
                   list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::erase
                             ((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>
                               *)(this + 0x2e8),local_18);
      }
      else {
        std::_List_iterator<mmi::utils::PendingData>::operator++
                  ((_List_iterator<mmi::utils::PendingData> *)&local_70,0);
      }
    }
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_60);
  return;
}

