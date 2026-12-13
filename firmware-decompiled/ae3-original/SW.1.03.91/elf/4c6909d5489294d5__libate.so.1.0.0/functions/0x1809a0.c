// 功能：AteManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::ate::AteManager::onRpcNotify
// address: 0x1809a0
// body: available
// range: 0x1809a0-0x180b9f inclusive
// range: 0x180bc4-0x180bcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::ate::AteManager::onRpcNotify
          (AteManager *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  weak_ptr *pwVar6;
  undefined8 *puVar7;
  __shared_ptr a_Stack_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  weak_ptr<mmi::ate::IScreenColorObserver> awStack_38 [16];
  shared_lock<std::shared_mutex> asStack_28 [16];
  vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
  *local_18;
  uint local_c;
  byte *local_8;
  
  puVar1 = PTR_s_AteManager_001b2d50;
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
  _mmi_vlog(6,puVar1,0x54,"onRpcNotify cmd=%d, data.size=%zu",param_1,uVar4);
  if (param_1 == 1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (uVar5 < 8) {
      _mmi_vlog(3,PTR_s_AteManager_001b2d50,0x62,
                "RPC_CMD_NOTIFY_SCREEN_COLOR onRpcNotify data size error");
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      local_8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      local_c = (uint)*local_8 << 0x10 | 0xff000000 | (uint)local_8[1] << 8 | (uint)local_8[2];
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_28,(shared_mutex *)(this + 0x28));
      local_18 = (vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
                  *)(this + 0x60);
      local_40 = std::
                 vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
                 ::begin(local_18);
      local_48 = std::
                 vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
                 ::end(local_18);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48),
            bVar2) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
                              *)&local_40);
        std::weak_ptr<mmi::ate::IScreenColorObserver>::weak_ptr(awStack_38,pwVar6);
        std::weak_ptr<mmi::ate::IScreenColorObserver>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_58);
        if (bVar2) {
          puVar7 = (undefined8 *)
                   std::
                   __shared_ptr_access<mmi::ate::IScreenColorObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::ate::IScreenColorObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)a_Stack_58);
                    /* try { // try from 00180b1c to 00180b1f has its CatchHandler @ 00180ba0 */
          (**(code **)*puVar7)(puVar7,local_8[4] != 0,local_c);
        }
        std::shared_ptr<mmi::ate::IScreenColorObserver>::~shared_ptr
                  ((shared_ptr<mmi::ate::IScreenColorObserver> *)a_Stack_58);
        std::weak_ptr<mmi::ate::IScreenColorObserver>::~weak_ptr(awStack_38);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
                      *)&local_40);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_28);
    }
  }
  else {
    _mmi_vlog(3,PTR_s_AteManager_001b2d50,0x67,"onNotify: unknown cmd: %d",param_1);
  }
  return;
}

