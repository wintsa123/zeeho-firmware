// 功能：SettingsManagerClient：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::settings::SettingsManagerClient::onRpcNotify
// address: 0x19cff0
// body: available
// range: 0x19cff0-0x19d8bb inclusive
// range: 0x19d988-0x19d997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerClient::onRpcNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::settings::SettingsManagerClient::onRpcNotify
          (SettingsManagerClient *this,uint param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  long lVar3;
  SettingsManagerClient *pSVar4;
  weak_ptr *pwVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long *plVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  __shared_ptr a_Stack_1e0 [16];
  undefined8 local_1d0;
  undefined8 local_1c8;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_1c0 [23];
  undefined1 local_1a9;
  __shared_ptr a_Stack_1a8 [16];
  undefined8 local_198;
  undefined8 local_190;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_188 [16];
  __shared_ptr a_Stack_178 [16];
  undefined8 local_168;
  undefined8 local_160;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_158 [16];
  __shared_ptr a_Stack_148 [16];
  undefined8 local_138;
  undefined8 local_130;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_128 [16];
  __shared_ptr a_Stack_118 [16];
  undefined8 local_108;
  undefined8 local_100;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_f8 [16];
  __shared_ptr a_Stack_e8 [16];
  undefined8 local_d8;
  undefined8 local_d0;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_c8 [16];
  __shared_ptr a_Stack_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_98 [24];
  __shared_ptr a_Stack_80 [16];
  undefined8 local_70;
  undefined8 local_68;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_60 [16];
  shared_lock<std::shared_mutex> asStack_50 [16];
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  *local_40;
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  *local_38;
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  *local_30;
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  *local_28;
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  *local_20;
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  *local_18;
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  *local_10;
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  *local_8;
  
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_50,(shared_mutex *)(this + 0x28));
  if (param_1 == 4) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (lVar3 != 0) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      pSVar4 = (SettingsManagerClient *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      this[0xbd] = *pSVar4;
      this[0xbe] = (SettingsManagerClient)0x1;
      local_28 = (vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  *)(this + 0x60);
      local_100 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::begin(local_28);
      local_108 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::end(local_28);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_100,(__normal_iterator *)&local_108),
            bVar1) {
        pwVar5 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                              *)&local_100);
        std::weak_ptr<mmi::settings::ISettingsObserver>::weak_ptr(awStack_f8,pwVar5);
        std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_118);
        if (bVar1) {
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_118);
                    /* try { // try from 0019d45c to 0019d45f has its CatchHandler @ 0019d904 */
          (**(code **)(*plVar9 + 0x18))(plVar9,this[0xbd]);
        }
        std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr
                  ((shared_ptr<mmi::settings::ISettingsObserver> *)a_Stack_118);
        std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_f8);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                      *)&local_100);
      }
    }
  }
  else if (param_1 < 5) {
    if (param_1 == 2) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
      if (7 < uVar7) {
        pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        puVar6 = (undefined8 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
        *(undefined8 *)(this + 0xac) = *puVar6;
        this[0xb4] = (SettingsManagerClient)0x1;
        local_38 = (vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                    *)(this + 0x60);
        local_a0 = std::
                   vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                   ::begin(local_38);
        local_a8 = std::
                   vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                   ::end(local_38);
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_a0,(__normal_iterator *)&local_a8),
              bVar1) {
          pwVar5 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                                *)&local_a0);
          std::weak_ptr<mmi::settings::ISettingsObserver>::weak_ptr(awStack_98,pwVar5);
          std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
          bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_b8);
          if (bVar1) {
            plVar9 = (long *)std::
                             __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_b8);
                    /* try { // try from 0019d254 to 0019d257 has its CatchHandler @ 0019d8d4 */
            (**(code **)(*plVar9 + 8))(plVar9,this + 0xac);
          }
          std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr
                    ((shared_ptr<mmi::settings::ISettingsObserver> *)a_Stack_b8);
          std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_98);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                        *)&local_a0);
        }
      }
    }
    else if (param_1 < 3) {
      if (param_1 == 1) {
        pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
        if (lVar3 != 0) {
          pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_3);
          pSVar4 = (SettingsManagerClient *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
          this[0xa8] = *pSVar4;
          this[0xa9] = (SettingsManagerClient)0x1;
          local_40 = (vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                      *)(this + 0x60);
          local_68 = std::
                     vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                     ::begin(local_40);
          local_70 = std::
                     vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                     ::end(local_40);
          while (bVar1 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_68,(__normal_iterator *)&local_70),
                bVar1) {
            pwVar5 = (weak_ptr *)
                     __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                                  *)&local_68);
            std::weak_ptr<mmi::settings::ISettingsObserver>::weak_ptr(awStack_60,pwVar5);
            std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
            bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_80);
            if (bVar1) {
              puVar6 = (undefined8 *)
                       std::
                       __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)a_Stack_80);
                    /* try { // try from 0019d150 to 0019d153 has its CatchHandler @ 0019d8bc */
              (**(code **)*puVar6)(puVar6,this[0xa8]);
            }
            std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr
                      ((shared_ptr<mmi::settings::ISettingsObserver> *)a_Stack_80);
            std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_60);
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
            ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                          *)&local_68);
          }
        }
      }
    }
    else {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
      if (3 < uVar7) {
        pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        puVar8 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
        *(undefined4 *)(this + 0xb8) = *puVar8;
        this[0xbc] = (SettingsManagerClient)0x1;
        local_30 = (vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                    *)(this + 0x60);
        local_d0 = std::
                   vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                   ::begin(local_30);
        local_d8 = std::
                   vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                   ::end(local_30);
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_d0,(__normal_iterator *)&local_d8),
              bVar1) {
          pwVar5 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                                *)&local_d0);
          std::weak_ptr<mmi::settings::ISettingsObserver>::weak_ptr(awStack_c8,pwVar5);
          std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
          bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_e8);
          if (bVar1) {
            plVar9 = (long *)std::
                             __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_e8);
                    /* try { // try from 0019d358 to 0019d35b has its CatchHandler @ 0019d8ec */
            (**(code **)(*plVar9 + 0x10))(plVar9,*(undefined4 *)(this + 0xb8));
          }
          std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr
                    ((shared_ptr<mmi::settings::ISettingsObserver> *)a_Stack_e8);
          std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_c8);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                        *)&local_d0);
        }
      }
    }
  }
  else if (param_1 == 6) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (1 < uVar7) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar10 = (undefined2 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2)
      ;
      *(undefined2 *)(this + 0xc1) = *puVar10;
      this[0xc3] = (SettingsManagerClient)0x1;
      local_18 = (vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  *)(this + 0x60);
      local_160 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::begin(local_18);
      local_168 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::end(local_18);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_160,(__normal_iterator *)&local_168),
            bVar1) {
        pwVar5 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                              *)&local_160);
        std::weak_ptr<mmi::settings::ISettingsObserver>::weak_ptr(awStack_158,pwVar5);
        std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_178);
        if (bVar1) {
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_178);
                    /* try { // try from 0019d664 to 0019d667 has its CatchHandler @ 0019d934 */
          (**(code **)(*plVar9 + 0x28))(plVar9,this[0xc1]);
        }
        std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr
                  ((shared_ptr<mmi::settings::ISettingsObserver> *)a_Stack_178);
        std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_158);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                      *)&local_160);
      }
    }
  }
  else if (param_1 < 6) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (lVar3 != 0) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      pSVar4 = (SettingsManagerClient *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      this[0xbf] = *pSVar4;
      this[0xc0] = (SettingsManagerClient)0x1;
      local_20 = (vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  *)(this + 0x60);
      local_130 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::begin(local_20);
      local_138 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::end(local_20);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_130,(__normal_iterator *)&local_138),
            bVar1) {
        pwVar5 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                              *)&local_130);
        std::weak_ptr<mmi::settings::ISettingsObserver>::weak_ptr(awStack_128,pwVar5);
        std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_148);
        if (bVar1) {
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_148);
                    /* try { // try from 0019d560 to 0019d563 has its CatchHandler @ 0019d91c */
          (**(code **)(*plVar9 + 0x20))(plVar9,this[0xbf]);
        }
        std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr
                  ((shared_ptr<mmi::settings::ISettingsObserver> *)a_Stack_148);
        std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_128);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                      *)&local_130);
      }
    }
  }
  else if (param_1 == 7) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (lVar3 != 0) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      pSVar4 = (SettingsManagerClient *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      this[0xc4] = *pSVar4;
      this[0xc5] = (SettingsManagerClient)0x1;
      local_10 = (vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  *)(this + 0x60);
      local_190 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::begin(local_10);
      local_198 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::end(local_10);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_190,(__normal_iterator *)&local_198),
            bVar1) {
        pwVar5 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                              *)&local_190);
        std::weak_ptr<mmi::settings::ISettingsObserver>::weak_ptr(awStack_188,pwVar5);
        std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_1a8);
        if (bVar1) {
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_1a8);
                    /* try { // try from 0019d768 to 0019d76b has its CatchHandler @ 0019d94c */
          (**(code **)(*plVar9 + 0x30))(plVar9,this[0xc4]);
        }
        std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr
                  ((shared_ptr<mmi::settings::ISettingsObserver> *)a_Stack_1a8);
        std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_188);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                      *)&local_190);
      }
    }
  }
  else if (param_1 == 8) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (lVar3 != 0) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar11 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2)
      ;
      local_1a9 = *puVar11;
      local_8 = (vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                 *)(this + 0x60);
      local_1c8 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::begin(local_8);
      local_1d0 = std::
                  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                  ::end(local_8);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_1c8,(__normal_iterator *)&local_1d0),
            bVar1) {
        pwVar5 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                              *)&local_1c8);
        std::weak_ptr<mmi::settings::ISettingsObserver>::weak_ptr(awStack_1c0,pwVar5);
        std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_1e0);
        if (bVar1) {
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_1e0);
                    /* try { // try from 0019d854 to 0019d857 has its CatchHandler @ 0019d964 */
          (**(code **)(*plVar9 + 0x38))(plVar9,local_1a9);
        }
        std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr
                  ((shared_ptr<mmi::settings::ISettingsObserver> *)a_Stack_1e0);
        std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_1c0);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                      *)&local_1c8);
      }
    }
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_50);
  return;
}

