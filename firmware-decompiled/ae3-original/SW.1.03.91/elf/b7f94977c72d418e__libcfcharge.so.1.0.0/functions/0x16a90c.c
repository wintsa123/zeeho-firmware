// 功能：ChargeManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::charge::ChargeManager::onRpcNotify
// address: 0x16a90c
// body: available
// range: 0x16a90c-0x16ae93 inclusive
// range: 0x16af24-0x16af33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::charge::ChargeManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::charge::ChargeManager::onRpcNotify(ChargeManager *this,uint param_1,__shared_ptr *param_3)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *pvVar6;
  weak_ptr *pwVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  __shared_ptr a_Stack_128 [16];
  undefined8 local_118;
  undefined8 local_110;
  weak_ptr<mmi::charge::IChargeObserver> awStack_108 [16];
  shared_lock<std::shared_mutex> asStack_f8 [16];
  __shared_ptr a_Stack_e8 [16];
  undefined8 local_d8;
  undefined8 local_d0;
  weak_ptr<mmi::charge::IChargeObserver> awStack_c8 [16];
  shared_lock<std::shared_mutex> asStack_b8 [16];
  __shared_ptr a_Stack_a8 [16];
  undefined8 local_98;
  undefined8 local_90;
  weak_ptr<mmi::charge::IChargeObserver> awStack_88 [16];
  shared_lock<std::shared_mutex> asStack_78 [16];
  __shared_ptr a_Stack_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  weak_ptr<mmi::charge::IChargeObserver> awStack_48 [16];
  shared_lock<std::shared_mutex> asStack_38 [16];
  vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
  *local_28;
  vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
  *local_20;
  vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
  *local_18;
  undefined1 local_9;
  vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
  *local_8;
  
  bVar2 = std::__shared_ptr::operator_cast_to_bool(param_3);
  puVar1 = PTR_s_ChargeManager_001b7e28;
  if (bVar2) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    _mmi_vlog(6,puVar1,0xb2,"onRpcNotify cmd=%d, data.size=%zu",param_1,uVar4);
    if (param_1 == 2) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      puVar1 = PTR_s_ChargeManager_001b7e28;
      if (uVar5 < 0x18) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        _mmi_vlog(3,puVar1,0xd0,"onRpcNotify Trip but size incomplete: %zu",uVar4);
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        pvVar6 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        memcpy(this + 0xd0,pvVar6,0x18);
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_78,(shared_mutex *)(this + 0x28));
        this[0xe8] = (ChargeManager)0x1;
        local_20 = (vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                    *)(this + 0x60);
        local_90 = std::
                   vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                   ::begin(local_20);
        local_98 = std::
                   vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                   ::end(local_20);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_90,(__normal_iterator *)&local_98),
              bVar2) {
          pwVar7 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                                *)&local_90);
          std::weak_ptr<mmi::charge::IChargeObserver>::weak_ptr(awStack_88,pwVar7);
          std::weak_ptr<mmi::charge::IChargeObserver>::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_a8);
          if (bVar2) {
            plVar10 = (long *)std::
                              __shared_ptr_access<mmi::charge::IChargeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                              ::operator->((__shared_ptr_access<mmi::charge::IChargeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                            *)a_Stack_a8);
                    /* try { // try from 0016ac3c to 0016ac3f has its CatchHandler @ 0016aeb8 */
            (**(code **)(*plVar10 + 8))(plVar10,this + 0xd0);
          }
          std::shared_ptr<mmi::charge::IChargeObserver>::~shared_ptr
                    ((shared_ptr<mmi::charge::IChargeObserver> *)a_Stack_a8);
          std::weak_ptr<mmi::charge::IChargeObserver>::~weak_ptr(awStack_88);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                        *)&local_90);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_78);
      }
    }
    else if (param_1 < 3) {
      if (param_1 == 1) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        puVar1 = PTR_s_ChargeManager_001b7e28;
        if (uVar5 < 0x20) {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)param_3);
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
          _mmi_vlog(3,puVar1,0xc0,"onRpcNotify BMS but size incomplete: %zu",uVar4);
        }
        else {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)param_3);
          pvVar6 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          memcpy(this + 0xa8,pvVar6,0x20);
          std::shared_lock<std::shared_mutex>::shared_lock(asStack_38,(shared_mutex *)(this + 0x28))
          ;
          this[200] = (ChargeManager)0x1;
          local_28 = (vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                      *)(this + 0x60);
          local_50 = std::
                     vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                     ::begin(local_28);
          local_58 = std::
                     vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                     ::end(local_28);
          while (bVar2 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_50,(__normal_iterator *)&local_58),
                bVar2) {
            pwVar7 = (weak_ptr *)
                     __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                                  *)&local_50);
            std::weak_ptr<mmi::charge::IChargeObserver>::weak_ptr(awStack_48,pwVar7);
            std::weak_ptr<mmi::charge::IChargeObserver>::lock();
            bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_68);
            if (bVar2) {
              puVar8 = (undefined8 *)
                       std::
                       __shared_ptr_access<mmi::charge::IChargeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::charge::IChargeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)a_Stack_68);
                    /* try { // try from 0016aad4 to 0016aad7 has its CatchHandler @ 0016ae94 */
              (**(code **)*puVar8)(puVar8,this + 0xa8);
            }
            std::shared_ptr<mmi::charge::IChargeObserver>::~shared_ptr
                      ((shared_ptr<mmi::charge::IChargeObserver> *)a_Stack_68);
            std::weak_ptr<mmi::charge::IChargeObserver>::~weak_ptr(awStack_48);
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
            ::operator++((__normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                          *)&local_50);
          }
          std::shared_lock<std::shared_mutex>::~shared_lock(asStack_38);
        }
      }
    }
    else if (param_1 == 6) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (3 < uVar5) {
        local_9 = 1;
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        puVar9 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        *(undefined4 *)(this + 0xec) = *puVar9;
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_b8,(shared_mutex *)(this + 0x28));
        local_18 = (vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                    *)(this + 0x60);
        local_d0 = std::
                   vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                   ::begin(local_18);
        local_d8 = std::
                   vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                   ::end(local_18);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_d0,(__normal_iterator *)&local_d8),
              bVar2) {
          pwVar7 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                                *)&local_d0);
          std::weak_ptr<mmi::charge::IChargeObserver>::weak_ptr(awStack_c8,pwVar7);
          std::weak_ptr<mmi::charge::IChargeObserver>::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_e8);
          if (bVar2) {
            plVar10 = (long *)std::
                              __shared_ptr_access<mmi::charge::IChargeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                              ::operator->((__shared_ptr_access<mmi::charge::IChargeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                            *)a_Stack_e8);
                    /* try { // try from 0016ad98 to 0016ad9b has its CatchHandler @ 0016aedc */
            (**(code **)(*plVar10 + 0x10))(plVar10,*(undefined4 *)(this + 0xec));
          }
          std::shared_ptr<mmi::charge::IChargeObserver>::~shared_ptr
                    ((shared_ptr<mmi::charge::IChargeObserver> *)a_Stack_e8);
          std::weak_ptr<mmi::charge::IChargeObserver>::~weak_ptr(awStack_c8);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                        *)&local_d0);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_b8);
      }
    }
    else if (param_1 == 7) {
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_f8,(shared_mutex *)(this + 0x28));
      local_8 = (vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                 *)(this + 0x60);
      local_110 = std::
                  vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                  ::begin(local_8);
      local_118 = std::
                  vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>
                  ::end(local_8);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_110,(__normal_iterator *)&local_118),
            bVar2) {
        pwVar7 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                              *)&local_110);
        std::weak_ptr<mmi::charge::IChargeObserver>::weak_ptr(awStack_108,pwVar7);
        std::weak_ptr<mmi::charge::IChargeObserver>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_128);
        if (bVar2) {
          plVar10 = (long *)std::
                            __shared_ptr_access<mmi::charge::IChargeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::charge::IChargeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_128);
                    /* try { // try from 0016ae64 to 0016ae67 has its CatchHandler @ 0016af00 */
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
        std::shared_ptr<mmi::charge::IChargeObserver>::~shared_ptr
                  ((shared_ptr<mmi::charge::IChargeObserver> *)a_Stack_128);
        std::weak_ptr<mmi::charge::IChargeObserver>::~weak_ptr(awStack_108);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::charge::IChargeObserver>*,std::vector<std::weak_ptr<mmi::charge::IChargeObserver>,std::allocator<std::weak_ptr<mmi::charge::IChargeObserver>>>>
                      *)&local_110);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_f8);
    }
  }
  else {
    _mmi_vlog(3,PTR_s_ChargeManager_001b7e28,0xaf,"data is null");
  }
  return;
}

