// 功能：PowerManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::power::PowerManager::onRpcNotify
// address: 0x155b48
// body: available
// range: 0x155b48-0x156213 inclusive
// range: 0x1562a4-0x1562af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::power::PowerManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::power::PowerManager::onRpcNotify
          (PowerManager *this,uint param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  PowerManager *pPVar7;
  weak_ptr *pwVar8;
  undefined8 *puVar9;
  long *plVar10;
  __shared_ptr a_Stack_138 [16];
  undefined8 local_128;
  undefined8 local_120;
  weak_ptr<mmi::power::IPowerObserver> awStack_118 [16];
  shared_lock<std::shared_mutex> asStack_108 [16];
  __shared_ptr a_Stack_f8 [16];
  undefined8 local_e8;
  undefined8 local_e0;
  weak_ptr<mmi::power::IPowerObserver> awStack_d8 [16];
  shared_lock<std::shared_mutex> asStack_c8 [16];
  __shared_ptr a_Stack_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  weak_ptr<mmi::power::IPowerObserver> awStack_98 [16];
  shared_lock<std::shared_mutex> asStack_88 [16];
  __shared_ptr a_Stack_78 [16];
  undefined8 local_68;
  undefined8 local_60;
  weak_ptr<mmi::power::IPowerObserver> awStack_58 [16];
  shared_lock<std::shared_mutex> asStack_48 [16];
  vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
  *local_38;
  uint local_2c;
  vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
  *local_28;
  vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
  *local_20;
  PowerManager *local_18;
  vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
  *local_10;
  PowerManager *local_8;
  
  if ((param_1 == 2) || (param_1 == 1)) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    _mmi_vlog(7,"PowerManager",0xdd,"onRpcNotify cmd=%u, data.size=%zu",param_1,uVar3);
  }
  else {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    _mmi_vlog(7,"PowerManager",0xdf,"onRpcNotify cmd=%u, data.size=%zu",param_1,uVar3);
  }
  if (param_1 == 2) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (lVar4 == 0) {
      _mmi_vlog(4,"PowerManager",0xee,"onRpcNotify invalid data size, cmd=%u",2);
      return;
    }
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar2,0);
    *(uint *)(this + 0xac) = (uint)*pbVar6;
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_48,(shared_mutex *)(this + 0x28));
    local_28 = (vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                *)(this + 0x60);
    local_60 = std::
               vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
               ::begin(local_28);
    local_68 = std::
               vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
               ::end(local_28);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_60,(__normal_iterator *)&local_68), bVar1)
    {
      pwVar8 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                            *)&local_60);
      std::weak_ptr<mmi::power::IPowerObserver>::weak_ptr(awStack_58,pwVar8);
      std::weak_ptr<mmi::power::IPowerObserver>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_78);
      if (bVar1) {
                    /* try { // try from 00155d1c to 00155d4b has its CatchHandler @ 00156214 */
        _mmi_vlog(7,"PowerManager",0xe9,"RPC_CMD_NOTIFY_SYSTEM_POWER_STATUS,status=%d ",
                  *(undefined4 *)(this + 0xac));
        plVar10 = (long *)std::
                          __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)a_Stack_78);
        (**(code **)(*plVar10 + 0x10))(plVar10,*(undefined4 *)(this + 0xac));
      }
      std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr
                ((shared_ptr<mmi::power::IPowerObserver> *)a_Stack_78);
      std::weak_ptr<mmi::power::IPowerObserver>::~weak_ptr(awStack_58);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                    *)&local_60);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_48);
    return;
  }
  if (param_1 < 3) {
    if (param_1 == 1) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
      if (uVar5 < 2) {
        return;
      }
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar2,0);
      local_2c = (uint)*pbVar6;
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      pPVar7 = (PowerManager *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar2,1);
      this[0xb0] = *pPVar7;
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_88,(shared_mutex *)(this + 0x28));
      local_38 = (vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                  *)(this + 0x60);
      local_a0 = std::
                 vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                 ::begin(local_38);
      local_a8 = std::
                 vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                 ::end(local_38);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_a0,(__normal_iterator *)&local_a8),
            bVar1) {
        pwVar8 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                              *)&local_a0);
        std::weak_ptr<mmi::power::IPowerObserver>::weak_ptr(awStack_98,pwVar8);
        std::weak_ptr<mmi::power::IPowerObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_b8);
        if (bVar1) {
          if (local_2c != *(uint *)(this + 0xa8)) {
            puVar9 = (undefined8 *)
                     std::
                     __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_b8);
                    /* try { // try from 00155ea8 to 00155edb has its CatchHandler @ 00156238 */
            (**(code **)*puVar9)(puVar9,local_2c);
          }
          plVar10 = (long *)std::
                            __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_b8);
          (**(code **)(*plVar10 + 8))(plVar10,local_2c,this[0xb0]);
        }
        std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr
                  ((shared_ptr<mmi::power::IPowerObserver> *)a_Stack_b8);
        std::weak_ptr<mmi::power::IPowerObserver>::~weak_ptr(awStack_98);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                      *)&local_a0);
      }
      *(uint *)(this + 0xa8) = local_2c;
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_88);
      return;
    }
  }
  else {
    if (param_1 == 3) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
      if (uVar5 < 8) {
        _mmi_vlog(4,"PowerManager",0x125,"onRpcNotify invalid data size, cmd=%u",3);
        return;
      }
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      local_18 = (PowerManager *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      this[0xb2] = *local_18;
      *(undefined4 *)(this + 0xb4) = *(undefined4 *)(local_18 + 4);
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_108,(shared_mutex *)(this + 0x28));
      this[0xb8] = (PowerManager)0x1;
      local_20 = (vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                  *)(this + 0x60);
      local_120 = std::
                  vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                  ::begin(local_20);
      local_128 = std::
                  vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                  ::end(local_20);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_120,(__normal_iterator *)&local_128),
            bVar1) {
        pwVar8 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                              *)&local_120);
        std::weak_ptr<mmi::power::IPowerObserver>::weak_ptr(awStack_118,pwVar8);
        std::weak_ptr<mmi::power::IPowerObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_138);
        if (bVar1) {
          plVar10 = (long *)std::
                            __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_138);
                    /* try { // try from 00156188 to 0015618b has its CatchHandler @ 00156280 */
          (**(code **)(*plVar10 + 0x18))(plVar10,this[0xb2],*(undefined4 *)(this + 0xb4));
        }
        std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr
                  ((shared_ptr<mmi::power::IPowerObserver> *)a_Stack_138);
        std::weak_ptr<mmi::power::IPowerObserver>::~weak_ptr(awStack_118);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                      *)&local_120);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_108);
      return;
    }
    if (param_1 == 4) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
      if (uVar5 < 8) {
        _mmi_vlog(4,"PowerManager",0x113,"onRpcNotify invalid data size, cmd=%u",4);
        return;
      }
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      local_8 = (PowerManager *)
                std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      this[0xb9] = *local_8;
      *(undefined4 *)(this + 0xbc) = *(undefined4 *)(local_8 + 4);
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_c8,(shared_mutex *)(this + 0x28));
      this[0xc0] = (PowerManager)0x1;
      local_10 = (vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                  *)(this + 0x60);
      local_e0 = std::
                 vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                 ::begin(local_10);
      local_e8 = std::
                 vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                 ::end(local_10);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_e0,(__normal_iterator *)&local_e8),
            bVar1) {
        pwVar8 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                              *)&local_e0);
        std::weak_ptr<mmi::power::IPowerObserver>::weak_ptr(awStack_d8,pwVar8);
        std::weak_ptr<mmi::power::IPowerObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_f8);
        if (bVar1) {
          plVar10 = (long *)std::
                            __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_f8);
                    /* try { // try from 00156020 to 00156023 has its CatchHandler @ 0015625c */
          (**(code **)(*plVar10 + 0x20))(plVar10,this[0xb9],*(undefined4 *)(this + 0xbc));
        }
        std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr
                  ((shared_ptr<mmi::power::IPowerObserver> *)a_Stack_f8);
        std::weak_ptr<mmi::power::IPowerObserver>::~weak_ptr(awStack_d8);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                      *)&local_e0);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_c8);
      return;
    }
  }
  _mmi_vlog(4,"PowerManager",0x12a,"onRpcNotify unknown cmd=%u",param_1);
  return;
}

