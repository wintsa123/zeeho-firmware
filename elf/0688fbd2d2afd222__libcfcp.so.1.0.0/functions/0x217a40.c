// 功能：CpManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::cp::CpManager::onRpcNotify
// address: 0x217a40
// body: available
// range: 0x217a40-0x217dff inclusive
// range: 0x217e24-0x217e2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::cp::CpManager::onRpcNotify
          (CpManager *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *__dest;
  long lVar7;
  undefined4 *puVar8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  undefined4 *local_20;
  undefined1 local_15;
  undefined4 local_14;
  long local_10;
  undefined4 local_4;
  
  puVar3 = PTR_s_CpManager_0027f3c8;
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
  _mmi_vlog(7,puVar3,0x118,"onRpcNotify cmd=%d, data.size=%zu",param_1,uVar5);
  if (param_1 == 10) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    puVar3 = PTR_s_CpManager_0027f3c8;
    if (uVar6 < 5) {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
      _mmi_vlog(3,puVar3,0x134,
                "onNotify: cmd=%d data.size=%zu is too small for channel status update",10,uVar5);
    }
    else {
      local_10 = 0;
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
      local_14 = *(undefined4 *)(lVar7 + local_10);
      local_10 = local_10 + 4;
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
      local_15 = *(undefined1 *)(lVar7 + local_10);
      notifyChannelStatusUpdate(this,local_14,local_15);
    }
  }
  else if (param_1 == 0xf) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    puVar3 = PTR_s_CpManager_0027f3c8;
    if (uVar6 < 4) {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
      _mmi_vlog(3,puVar3,0x145,"onNotify: cmd=%d data.size=%zu is too small for channel write error"
                ,0xf,uVar5);
    }
    else {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
      local_4 = *puVar8;
      notifyChannelWriteError(this,local_4);
    }
  }
  else if (param_1 == 3) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    puVar3 = PTR_s_CpManager_0027f3c8;
    if (uVar6 < 0xc) {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
      _mmi_vlog(3,puVar3,0x11c,"onNotify: cmd=%d data.size=%zu is too small",3,uVar5);
    }
    else {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      local_20 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
      puVar3 = PTR_s_CpManager_0027f3c8;
      if (uVar6 < (ulong)(uint)local_20[2] + 0xc) {
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
        _mmi_vlog(3,puVar3,0x122,"onNotify: cmd=%d data.size=%zu is too small",3,uVar5);
      }
      else {
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
        if (local_20[2] != 0) {
                    /* try { // try from 00217bc8 to 00217c03 has its CatchHandler @ 00217e10 */
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
                    (asStack_50,asStack_40);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_40);
          pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)asStack_50);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
                    (pvVar4,(ulong)(uint)local_20[2]);
          pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)asStack_50);
          __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
          memcpy(__dest,local_20 + 3,(ulong)(uint)local_20[2]);
        }
        uVar1 = *local_20;
        uVar2 = local_20[1];
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_30,asStack_50);
                    /* try { // try from 00217c64 to 00217c67 has its CatchHandler @ 00217e00 */
        notifyProperties(this,uVar1,uVar2,asStack_30);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_30);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_50);
      }
    }
  }
  else {
    _mmi_vlog(3,PTR_s_CpManager_0027f3c8,0x152,"onNotify: unknown cmd: %d",param_1);
  }
  return;
}

