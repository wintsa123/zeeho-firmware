// 功能：FourGManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::four_g::FourGManager::onRpcNotify
// address: 0x19951c
// body: available
// range: 0x19951c-0x199e67 inclusive
// range: 0x199f5c-0x199f6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::four_g::FourGManager::onRpcNotify
          (FourGManager *this,uint param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  long lVar4;
  FourGInfo *pFVar5;
  weak_ptr *pwVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  FourGManager *pFVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long *plVar12;
  undefined1 *puVar13;
  char *pcVar14;
  code *pcVar15;
  __shared_ptr a_Stack_228 [16];
  undefined8 local_218;
  undefined8 local_210;
  weak_ptr<mmi::four_g::IFourGListener> awStack_208 [16];
  shared_lock<std::shared_mutex> asStack_1f8 [16];
  __shared_ptr a_Stack_1e8 [16];
  undefined8 local_1d8;
  undefined8 local_1d0;
  weak_ptr<mmi::four_g::IFourGListener> awStack_1c8 [16];
  shared_lock<std::shared_mutex> asStack_1b8 [16];
  __shared_ptr a_Stack_1a8 [16];
  undefined8 local_198;
  undefined8 local_190;
  weak_ptr<mmi::four_g::IFourGListener> awStack_188 [16];
  shared_lock<std::shared_mutex> asStack_178 [16];
  undefined1 local_168 [8];
  __shared_ptr a_Stack_160 [16];
  undefined8 local_150;
  undefined8 local_148;
  weak_ptr<mmi::four_g::IFourGListener> awStack_140 [16];
  shared_lock<std::shared_mutex> asStack_130 [16];
  undefined4 local_120 [2];
  __shared_ptr a_Stack_118 [16];
  undefined8 local_108;
  undefined8 local_100;
  weak_ptr<mmi::four_g::IFourGListener> awStack_f8 [16];
  shared_lock<std::shared_mutex> asStack_e8 [16];
  __shared_ptr a_Stack_d8 [16];
  undefined8 local_c8;
  undefined8 local_c0;
  weak_ptr<mmi::four_g::IFourGListener> awStack_b8 [16];
  shared_lock<std::shared_mutex> asStack_a8 [16];
  undefined4 local_98 [2];
  __shared_ptr a_Stack_90 [16];
  undefined8 local_80;
  undefined8 local_78;
  weak_ptr<mmi::four_g::IFourGListener> awStack_70 [16];
  shared_lock<std::shared_mutex> asStack_60 [16];
  FourGInfo local_50 [8];
  shared_ptr<mmi::utils::Message> asStack_48 [16];
  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
  *local_38;
  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
  *local_30;
  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
  *local_28;
  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
  *local_20;
  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
  *local_18;
  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
  *local_10;
  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
  *local_8;
  
  std::make_shared<mmi::utils::Message>();
  if (param_1 == 4) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    puVar1 = PTR_s_FourGManager_002027c0;
    if (lVar4 == 0) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
                    /* try { // try from 00199c3c to 00199c53 has its CatchHandler @ 00199f48 */
      _mmi_vlog(3,puVar1,0xdf,"onRpcNotify RPC_CMD_NOTIFY_4G_STATUS but size incomplete: %zu",uVar8)
      ;
    }
    else {
      local_168[0] = 1;
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar13 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3)
      ;
      local_168[0] = *puVar13;
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_178,(shared_mutex *)(this + 0x58));
      local_20 = (vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  *)(this + 0x90);
      local_190 = std::
                  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  ::begin(local_20);
      local_198 = std::
                  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  ::end(local_20);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_190,(__normal_iterator *)&local_198),
            bVar2) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                              *)&local_190);
        std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr(awStack_188,pwVar6);
        std::weak_ptr<mmi::four_g::IFourGListener>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_1a8);
        if (bVar2) {
          plVar12 = (long *)std::
                            __shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_1a8);
                    /* try { // try from 00199bd8 to 00199bdb has its CatchHandler @ 00199ee8 */
          (**(code **)(*plVar12 + 0x18))(plVar12,local_168);
        }
        std::shared_ptr<mmi::four_g::IFourGListener>::~shared_ptr
                  ((shared_ptr<mmi::four_g::IFourGListener> *)a_Stack_1a8);
        std::weak_ptr<mmi::four_g::IFourGListener>::~weak_ptr(awStack_188);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                      *)&local_190);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_178);
    }
  }
  else if (param_1 < 5) {
    if (param_1 == 2) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      puVar1 = PTR_s_FourGManager_002027c0;
      if (uVar10 < 4) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
                    /* try { // try from 0019981c to 0019987b has its CatchHandler @ 00199f48 */
        _mmi_vlog(3,puVar1,0xa6,"onRpcNotify RPC_CMD_NOTIFY_4G_TIME_RESULT but size incomplete: %zu"
                  ,uVar8);
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        puVar11 = (undefined4 *)
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        local_98[0] = *puVar11;
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_a8,(shared_mutex *)(this + 0x58));
        local_30 = (vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                    *)(this + 0x90);
        local_c0 = std::
                   vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                   ::begin(local_30);
        local_c8 = std::
                   vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                   ::end(local_30);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_c0,(__normal_iterator *)&local_c8),
              bVar2) {
          pwVar6 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                                *)&local_c0);
          std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr(awStack_b8,pwVar6);
          std::weak_ptr<mmi::four_g::IFourGListener>::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_d8);
          if (bVar2) {
            plVar12 = (long *)std::
                              __shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                              ::operator->((__shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                            *)a_Stack_d8);
                    /* try { // try from 001997b8 to 001997bb has its CatchHandler @ 00199e88 */
            (**(code **)(*plVar12 + 8))(plVar12,local_98);
          }
          std::shared_ptr<mmi::four_g::IFourGListener>::~shared_ptr
                    ((shared_ptr<mmi::four_g::IFourGListener> *)a_Stack_d8);
          std::weak_ptr<mmi::four_g::IFourGListener>::~weak_ptr(awStack_b8);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                        *)&local_c0);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_a8);
      }
    }
    else if (param_1 < 3) {
      if (param_1 == 1) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        puVar1 = PTR_s_FourGManager_002027c0;
        if (lVar4 == 0) {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_3);
          uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
                    /* try { // try from 001996d4 to 0019971f has its CatchHandler @ 00199f48 */
          _mmi_vlog(3,puVar1,0x95,"onRpcNotify RPC_CMD_NOTIFY_4G_LEVEL but size incomplete: %zu",
                    uVar8);
        }
        else {
          FourGInfo::FourGInfo(local_50);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_3);
          pFVar5 = (FourGInfo *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          local_50[0] = *pFVar5;
                    /* try { // try from 001995d8 to 001995db has its CatchHandler @ 00199f48 */
          std::shared_lock<std::shared_mutex>::shared_lock(asStack_60,(shared_mutex *)(this + 0x58))
          ;
          local_38 = (vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                      *)(this + 0x90);
          local_78 = std::
                     vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                     ::begin(local_38);
          local_80 = std::
                     vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                     ::end(local_38);
          while (bVar2 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_78,(__normal_iterator *)&local_80),
                bVar2) {
            pwVar6 = (weak_ptr *)
                     __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                                  *)&local_78);
            std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr(awStack_70,pwVar6);
            std::weak_ptr<mmi::four_g::IFourGListener>::lock();
            bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_90);
            if (bVar2) {
              puVar7 = (undefined8 *)
                       std::
                       __shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)a_Stack_90);
                    /* try { // try from 00199670 to 00199673 has its CatchHandler @ 00199e68 */
              (**(code **)*puVar7)(puVar7,local_50);
            }
            std::shared_ptr<mmi::four_g::IFourGListener>::~shared_ptr
                      ((shared_ptr<mmi::four_g::IFourGListener> *)a_Stack_90);
            std::weak_ptr<mmi::four_g::IFourGListener>::~weak_ptr(awStack_70);
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
            ::operator++((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                          *)&local_78);
          }
          std::shared_lock<std::shared_mutex>::~shared_lock(asStack_60);
        }
      }
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      puVar1 = PTR_s_FourGManager_002027c0;
      if (uVar10 < 4) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
                    /* try { // try from 00199aec to 00199b3f has its CatchHandler @ 00199f48 */
        _mmi_vlog(3,puVar1,0xce,"onRpcNotify RPC_CMD_NOTIFY_4G_TIME_RESULT but size incomplete: %zu"
                  ,uVar8);
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        puVar11 = (undefined4 *)
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        local_120[0] = *puVar11;
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_130,(shared_mutex *)(this + 0x58));
        local_28 = (vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                    *)(this + 0x90);
        local_148 = std::
                    vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                    ::begin(local_28);
        local_150 = std::
                    vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                    ::end(local_28);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_148,(__normal_iterator *)&local_150),
              bVar2) {
          pwVar6 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                                *)&local_148);
          std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr(awStack_140,pwVar6);
          std::weak_ptr<mmi::four_g::IFourGListener>::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_160);
          if (bVar2) {
            plVar12 = (long *)std::
                              __shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                              ::operator->((__shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                            *)a_Stack_160);
                    /* try { // try from 00199a88 to 00199a8b has its CatchHandler @ 00199ec8 */
            (**(code **)(*plVar12 + 0x10))(plVar12,local_120);
          }
          std::shared_ptr<mmi::four_g::IFourGListener>::~shared_ptr
                    ((shared_ptr<mmi::four_g::IFourGListener> *)a_Stack_160);
          std::weak_ptr<mmi::four_g::IFourGListener>::~weak_ptr(awStack_140);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                        *)&local_148);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_130);
      }
    }
  }
  else if (param_1 == 6) {
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_1b8,(shared_mutex *)(this + 0x58));
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar4 != 0) {
      local_10 = (vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  *)(this + 0x90);
      local_1d0 = std::
                  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  ::begin(local_10);
      local_1d8 = std::
                  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  ::end(local_10);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_1d0,(__normal_iterator *)&local_1d8),
            bVar2) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                              *)&local_1d0);
        std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr(awStack_1c8,pwVar6);
        std::weak_ptr<mmi::four_g::IFourGListener>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_1e8);
        if (bVar2) {
          plVar12 = (long *)std::
                            __shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_1e8);
          pcVar15 = *(code **)(*plVar12 + 0x28);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_3);
                    /* try { // try from 00199d0c to 00199d1f has its CatchHandler @ 00199f08 */
          puVar13 = (undefined1 *)
                    std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
          (*pcVar15)(plVar12,*puVar13);
        }
        std::shared_ptr<mmi::four_g::IFourGListener>::~shared_ptr
                  ((shared_ptr<mmi::four_g::IFourGListener> *)a_Stack_1e8);
        std::weak_ptr<mmi::four_g::IFourGListener>::~weak_ptr(awStack_1c8);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                      *)&local_1d0);
      }
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_1b8);
  }
  else if (param_1 < 6) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    puVar1 = PTR_s_FourGManager_002027c0;
    if (lVar4 == 0) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
                    /* try { // try from 001999a4 to 001999ef has its CatchHandler @ 00199f48 */
      _mmi_vlog(3,puVar1,0xbd,"onRpcNotify RPC_CMD_NOTIFY_4G_QRBIND_RESULT but size incomplete: %zu"
                ,uVar8);
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      pFVar9 = (FourGManager *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      this[0xa8] = *pFVar9;
      this[0xa9] = (FourGManager)0x1;
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_e8,(shared_mutex *)(this + 0x58));
      local_18 = (vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  *)(this + 0x90);
      local_100 = std::
                  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  ::begin(local_18);
      local_108 = std::
                  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  ::end(local_18);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_100,(__normal_iterator *)&local_108),
            bVar2) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                              *)&local_100);
        std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr(awStack_f8,pwVar6);
        std::weak_ptr<mmi::four_g::IFourGListener>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_118);
        if (bVar2) {
          plVar12 = (long *)std::
                            __shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_118);
                    /* try { // try from 00199918 to 00199943 has its CatchHandler @ 00199ea8 */
          (**(code **)(*plVar12 + 0x20))(plVar12,this + 0xa8);
        }
        else {
          _mmi_vlog(3,PTR_s_FourGManager_002027c0,0xb9,"observer expired, skipping");
        }
        std::shared_ptr<mmi::four_g::IFourGListener>::~shared_ptr
                  ((shared_ptr<mmi::four_g::IFourGListener> *)a_Stack_118);
        std::weak_ptr<mmi::four_g::IFourGListener>::~weak_ptr(awStack_f8);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                      *)&local_100);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_e8);
    }
  }
  else if (param_1 == 7) {
                    /* try { // try from 00199d58 to 00199d5b has its CatchHandler @ 00199f48 */
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_1f8,(shared_mutex *)(this + 0x58));
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar4 != 0) {
      local_8 = (vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                 *)(this + 0x90);
      local_210 = std::
                  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  ::begin(local_8);
      local_218 = std::
                  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                  ::end(local_8);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_210,(__normal_iterator *)&local_218),
            bVar2) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                              *)&local_210);
        std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr(awStack_208,pwVar6);
        std::weak_ptr<mmi::four_g::IFourGListener>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_228);
        if (bVar2) {
          plVar12 = (long *)std::
                            __shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_228);
          pcVar15 = *(code **)(*plVar12 + 0x30);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_3);
                    /* try { // try from 00199e14 to 00199e33 has its CatchHandler @ 00199f28 */
          pcVar14 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
          (*pcVar15)(plVar12,*pcVar14 != '\0');
        }
        std::shared_ptr<mmi::four_g::IFourGListener>::~shared_ptr
                  ((shared_ptr<mmi::four_g::IFourGListener> *)a_Stack_228);
        std::weak_ptr<mmi::four_g::IFourGListener>::~weak_ptr(awStack_208);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                      *)&local_210);
      }
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_1f8);
  }
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_48);
  return;
}

