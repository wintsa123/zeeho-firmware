// 功能：IMUManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::imu::IMUManager::onRpcNotify
// address: 0x1321f0
// body: available
// range: 0x1321f0-0x1324a3 inclusive
// range: 0x1324ec-0x1324f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::imu::IMUManager::onRpcNotify
          (IMUManager *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  long lVar4;
  byte *pbVar5;
  weak_ptr *pwVar6;
  long *plVar7;
  __shared_ptr a_Stack_a0 [16];
  undefined8 local_90;
  undefined8 local_88;
  weak_ptr<mmi::imu::IIMUObserver> awStack_80 [16];
  shared_lock<std::shared_mutex> asStack_70 [16];
  __shared_ptr a_Stack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  weak_ptr<mmi::imu::IIMUObserver> awStack_40 [16];
  shared_lock<std::shared_mutex> asStack_30 [16];
  vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
  *local_20;
  undefined8 local_18;
  vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
  *local_10;
  uint local_4;
  
  if (param_1 == 1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar4 == 0) {
      _mmi_vlog(4,"IMUManager",0x90,"onRpcNotify invalid data size, cmd=%u",1);
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_30,(shared_mutex *)(this + 0x28));
      local_20 = (vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                  *)(this + 0x60);
      local_48 = std::
                 vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                 ::begin(local_20);
      local_50 = std::
                 vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                 ::end(local_20);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_48,(__normal_iterator *)&local_50),
            bVar1) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                              *)&local_48);
        std::weak_ptr<mmi::imu::IIMUObserver>::weak_ptr(awStack_40,pwVar6);
        std::weak_ptr<mmi::imu::IIMUObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_60);
        if (bVar1) {
          puVar2 = (undefined8 *)
                   std::
                   __shared_ptr_access<mmi::imu::IIMUObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::imu::IIMUObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)a_Stack_60);
                    /* try { // try from 001322f0 to 001322f3 has its CatchHandler @ 001324a4 */
          (**(code **)*puVar2)(puVar2,local_18);
        }
        std::shared_ptr<mmi::imu::IIMUObserver>::~shared_ptr
                  ((shared_ptr<mmi::imu::IIMUObserver> *)a_Stack_60);
        std::weak_ptr<mmi::imu::IIMUObserver>::~weak_ptr(awStack_40);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                      *)&local_48);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_30);
    }
  }
  else if (param_1 == 2) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar4 != 0) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
      local_4 = (uint)*pbVar5;
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_70,(shared_mutex *)(this + 0x28));
      local_10 = (vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                  *)(this + 0x60);
      local_88 = std::
                 vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                 ::begin(local_10);
      local_90 = std::
                 vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                 ::end(local_10);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_88,(__normal_iterator *)&local_90),
            bVar1) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                              *)&local_88);
        std::weak_ptr<mmi::imu::IIMUObserver>::weak_ptr(awStack_80,pwVar6);
        std::weak_ptr<mmi::imu::IIMUObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_a0);
        if ((bVar1) && (local_4 != *(uint *)(this + 0xa8))) {
          plVar7 = (long *)std::
                           __shared_ptr_access<mmi::imu::IIMUObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::imu::IIMUObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_a0);
                    /* try { // try from 00132438 to 0013243b has its CatchHandler @ 001324c8 */
          (**(code **)(*plVar7 + 8))(plVar7,local_4);
        }
        std::shared_ptr<mmi::imu::IIMUObserver>::~shared_ptr
                  ((shared_ptr<mmi::imu::IIMUObserver> *)a_Stack_a0);
        std::weak_ptr<mmi::imu::IIMUObserver>::~weak_ptr(awStack_80);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                      *)&local_88);
      }
      *(uint *)(this + 0xa8) = local_4;
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_70);
    }
  }
  else {
    _mmi_vlog(4,"IMUManager",0xa6,"onRpcNotify unknown cmd=%u",param_1);
  }
  return;
}

