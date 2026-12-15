// 功能：NetManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::net::NetManager::onRpcNotify
// address: 0x173b94
// body: available
// range: 0x173b94-0x173e63 inclusive
// range: 0x173eac-0x173eb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::net::NetManager::onRpcNotify
          (NetManager *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  ulong uVar4;
  weak_ptr *pwVar5;
  long *plVar6;
  undefined8 uVar7;
  __shared_ptr a_Stack_a0 [16];
  undefined8 local_90;
  undefined8 local_88;
  weak_ptr<mmi::net::INetObserver> awStack_80 [16];
  shared_lock<std::shared_mutex> asStack_70 [16];
  __shared_ptr a_Stack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  weak_ptr<mmi::net::INetObserver> awStack_40 [16];
  shared_lock<std::shared_mutex> asStack_30 [16];
  vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
  *local_20;
  undefined4 local_14;
  vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
  *local_10;
  undefined4 local_4;
  
  if (param_1 == 2) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    puVar1 = PTR_s_NetManager_001aedc0;
    if (uVar4 < 4) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      _mmi_vlog(3,puVar1,0x96,"onRpcNotify [ p2p status change ]  but size incomplete: %zu",uVar7);
    }
    else {
      local_14 = 0xffffffff;
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_30,(shared_mutex *)(this + 0x28));
      local_20 = (vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
                  *)(this + 0x60);
      local_48 = std::
                 vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
                 ::begin(local_20);
      local_50 = std::
                 vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
                 ::end(local_20);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_48,(__normal_iterator *)&local_50),
            bVar2) {
        pwVar5 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
                              *)&local_48);
        std::weak_ptr<mmi::net::INetObserver>::weak_ptr(awStack_40,pwVar5);
        std::weak_ptr<mmi::net::INetObserver>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_60);
        if (bVar2) {
          plVar6 = (long *)std::
                           __shared_ptr_access<mmi::net::INetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::net::INetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_60);
                    /* try { // try from 00173c90 to 00173c93 has its CatchHandler @ 00173e64 */
          (**(code **)(*plVar6 + 0x10))(plVar6,local_14);
        }
        std::shared_ptr<mmi::net::INetObserver>::~shared_ptr
                  ((shared_ptr<mmi::net::INetObserver> *)a_Stack_60);
        std::weak_ptr<mmi::net::INetObserver>::~weak_ptr(awStack_40);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
                      *)&local_48);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_30);
    }
  }
  else if (param_1 == 3) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    puVar1 = PTR_s_NetManager_001aedc0;
    if (uVar4 < 4) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      _mmi_vlog(3,puVar1,0xa5,"onRpcNotify [ p2p status change ]  but size incomplete: %zu",uVar7);
    }
    else {
      local_4 = 0xfffffffe;
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_70,(shared_mutex *)(this + 0x28));
      local_10 = (vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
                  *)(this + 0x60);
      local_88 = std::
                 vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
                 ::begin(local_10);
      local_90 = std::
                 vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
                 ::end(local_10);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_88,(__normal_iterator *)&local_90),
            bVar2) {
        pwVar5 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
                              *)&local_88);
        std::weak_ptr<mmi::net::INetObserver>::weak_ptr(awStack_80,pwVar5);
        std::weak_ptr<mmi::net::INetObserver>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_a0);
        if (bVar2) {
          plVar6 = (long *)std::
                           __shared_ptr_access<mmi::net::INetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::net::INetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_a0);
                    /* try { // try from 00173dc8 to 00173dcb has its CatchHandler @ 00173e88 */
          (**(code **)(*plVar6 + 0x10))(plVar6,local_4);
        }
        std::shared_ptr<mmi::net::INetObserver>::~shared_ptr
                  ((shared_ptr<mmi::net::INetObserver> *)a_Stack_a0);
        std::weak_ptr<mmi::net::INetObserver>::~weak_ptr(awStack_80);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
                      *)&local_88);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_70);
    }
  }
  else {
    _mmi_vlog(3,PTR_s_NetManager_001aedc0,0xaa,"onNotify: unknown cmd: %d",param_1);
  }
  return;
}

