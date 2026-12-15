// 功能：NotificationManagerService2：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::notification::NotificationManagerService2::onRpcRequest
// address: 0x1b37e4
// body: available
// range: 0x1b37e4-0x1b3f2b inclusive
// range: 0x1b3fac-0x1b3fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManagerService2::onRpcRequest(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4 __thiscall
mmi::notification::NotificationManagerService2::onRpcRequest
          (NotificationManagerService2 *this,uint param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3,__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   *param_4)

{
  bool bVar1;
  int iVar2;
  NotificationInfoSerializer *this_00;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 unaff_w19;
  undefined4 uVar10;
  code *pcVar11;
  NotificationInfo aNStack_148 [24];
  char local_130;
  undefined1 local_e8;
  char local_e7;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_cc;
  lock_guard<std::mutex> alStack_c8 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c0 [24];
  undefined8 local_a8;
  undefined8 local_a0;
  lock_guard<std::mutex> alStack_98 [8];
  NotificationInfo aNStack_90 [24];
  undefined8 local_78;
  undefined8 local_70;
  lock_guard<std::mutex> alStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  undefined8 local_30;
  undefined8 local_28;
  long *local_20;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *local_18;
  long local_10;
  char local_2;
  char local_1;
  
  if (param_1 == 0x65) {
    serializeNotificationList((vector *)this);
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_c0);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_c0);
                    /* try { // try from 001b3cf4 to 001b3cf7 has its CatchHandler @ 001b3f84 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::
    assign<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
              (pvVar7,uVar3,uVar4);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c0);
    return 0;
  }
  if (param_1 < 0x66) {
    if (param_1 == 1) {
      this_00 = (NotificationInfoSerializer *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator*(param_3);
      NotificationInfoSerializer::deserialize(this_00,(vector *)this_00);
      local_1 = '\0';
      if ((((local_130 == '\x02') || (local_130 == '\x01')) || (local_130 == '\x05')) ||
         (local_130 == '\0')) {
        local_1 = '\x01';
      }
      if (local_1 != '\0') {
        local_e8 = 1;
      }
      if (((DAT_00210f28 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00210f28), iVar2 != 0)) {
        std::
        unordered_set<unsigned_long,std::hash<unsigned_long>,std::equal_to<unsigned_long>,std::allocator<unsigned_long>>
        ::unordered_set((unordered_set<unsigned_long,std::hash<unsigned_long>,std::equal_to<unsigned_long>,std::allocator<unsigned_long>>
                         *)&DAT_00210ef0);
        __cxa_guard_release(&DAT_00210f28);
        __cxa_atexit(std::
                     unordered_set<unsigned_long,std::hash<unsigned_long>,std::equal_to<unsigned_long>,std::allocator<unsigned_long>>
                     ::~unordered_set,&DAT_00210ef0,&PTR_LOOP_002099f0);
      }
      local_2 = '\0';
      if (local_1 != '\x01') {
                    /* try { // try from 001b3940 to 001b3943 has its CatchHandler @ 001b3f5c */
        std::lock_guard<std::mutex>::lock_guard(alStack_68,(mutex *)(this + 0xa0));
        uVar3 = std::
                vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                ::begin((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                         *)(this + 0x70));
        uVar4 = std::
                vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                ::end((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)(this + 0x70));
                    /* try { // try from 001b3970 to 001b3a03 has its CatchHandler @ 001b3f2c */
        local_70 = FUN_001b41ec(uVar3,uVar4,aNStack_148);
        local_60 = std::
                   vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                   ::end((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                          *)(this + 0x70));
        bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_70,(__normal_iterator *)&local_60)
        ;
        if (bVar1) {
          if (local_e7 == '\x01') {
            lVar5 = __gnu_cxx::
                    __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                    ::operator->((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                                  *)&local_70);
            *(undefined1 *)(lVar5 + 0x60) = 0;
          }
          else {
            __gnu_cxx::
            __normal_iterator<mmi::notification::NotificationInfo_const*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
            ::__normal_iterator<mmi::notification::NotificationInfo*>
                      ((__normal_iterator<mmi::notification::NotificationInfo_const*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                        *)&local_58,(__normal_iterator *)&local_70);
            std::
            vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
            ::erase((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                     *)(this + 0x70),local_58);
          }
        }
        else if (local_e7 == '\0') {
          local_2 = '\x01';
        }
        else {
          std::
          vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
          ::push_back((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)(this + 0x70),aNStack_148);
        }
        std::lock_guard<std::mutex>::~lock_guard(alStack_68);
      }
      if (local_130 == '\x01') {
        uVar3 = std::
                vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                ::begin((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                         *)(this + 0x88));
        uVar4 = std::
                vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                ::end((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)(this + 0x88));
                    /* try { // try from 001b3a50 to 001b3aff has its CatchHandler @ 001b3f5c */
        local_78 = FUN_001b4220(uVar3,uVar4,aNStack_148);
        local_50 = std::
                   vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                   ::end((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                          *)(this + 0x88));
        bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_78,(__normal_iterator *)&local_50)
        ;
        if (bVar1) {
          __gnu_cxx::
          __normal_iterator<mmi::notification::NotificationInfo_const*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
          ::__normal_iterator<mmi::notification::NotificationInfo*>
                    ((__normal_iterator<mmi::notification::NotificationInfo_const*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                      *)&local_48,(__normal_iterator *)&local_78);
          std::
          vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
          ::erase((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                   *)(this + 0x88),local_48);
          if (local_e7 != '\0') {
            std::
            vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
            ::push_back((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                         *)(this + 0x88),aNStack_148);
          }
        }
        else if (local_e7 != '\0') {
          std::
          vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
          ::push_back((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)(this + 0x88),aNStack_148);
        }
      }
      if (local_2 != '\x01') {
        NotificationInfoSerializer::serialize((NotificationInfoSerializer *)aNStack_148,aNStack_90);
        plVar6 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 8));
        pcVar11 = *(code **)(*plVar6 + 0x20);
                    /* try { // try from 001b3b28 to 001b3b2b has its CatchHandler @ 001b3f4c */
        std::
        make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                  ((vector *)aNStack_90);
                    /* try { // try from 001b3b3c to 001b3b3f has its CatchHandler @ 001b3f3c */
        (*pcVar11)(plVar6,1,asStack_40);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_40);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)aNStack_90);
      }
      NotificationInfo::~NotificationInfo(aNStack_148);
      return 0;
    }
LAB_001b3ef8:
    _mmi_vlog(3,PTR_s_Notification2_00209a08,0x149,"unsupported cmd=%u",param_1);
    return 0xffffffea;
  }
  if (param_1 != 0x66) {
    if (param_1 != 0x67) goto LAB_001b3ef8;
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_3);
    if (bVar1) {
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
      if (3 < uVar8) {
        bVar1 = true;
        goto LAB_001b3d3c;
      }
    }
    bVar1 = false;
LAB_001b3d3c:
    if (bVar1) {
      std::lock_guard<std::mutex>::lock_guard(alStack_c8,(mutex *)(this + 0xa0));
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar9 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      local_cc = *puVar9;
      uVar3 = std::
              vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
              ::begin((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)(this + 0x70));
      uVar4 = std::
              vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
              ::end((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                     *)(this + 0x70));
                    /* try { // try from 001b3d94 to 001b3e97 has its CatchHandler @ 001b3f98 */
      local_d8 = FUN_001b4254(uVar3,uVar4,&local_cc);
      local_30 = std::
                 vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                 ::end((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                        *)(this + 0x70));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_d8,(__normal_iterator *)&local_30);
      if (bVar1) {
        _mmi_vlog(3,PTR_s_Notification2_00209a08,0x135,"mMessageCenterStorage %d",local_cc);
        lVar5 = __gnu_cxx::
                __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                ::operator->((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                              *)&local_d8);
        *(undefined1 *)(lVar5 + 0x62) = 0;
        unaff_w19 = 0;
        bVar1 = false;
      }
      else {
        uVar3 = std::
                vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                ::begin((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                         *)(this + 0x88));
        uVar4 = std::
                vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                ::end((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                       *)(this + 0x88));
        local_e0 = FUN_001b4288(uVar3,uVar4,&local_cc);
        local_28 = std::
                   vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                   ::end((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                          *)(this + 0x88));
        bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_e0,(__normal_iterator *)&local_28)
        ;
        if (bVar1) {
          _mmi_vlog(3,PTR_s_Notification2_00209a08,0x13f,"mSpecialStorage %d",local_cc);
          lVar5 = __gnu_cxx::
                  __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                  ::operator->((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                                *)&local_e0);
          *(undefined1 *)(lVar5 + 0x62) = 0;
          unaff_w19 = 0;
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      std::lock_guard<std::mutex>::~lock_guard(alStack_c8);
      if (!bVar1) {
        return unaff_w19;
      }
    }
    _mmi_vlog(3,PTR_s_Notification2_00209a08,0x145,"unsupported cmd=%u",0x67);
    return 0;
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_3);
  if (bVar1) {
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
    if (7 < uVar8) {
      bVar1 = true;
      goto LAB_001b3b94;
    }
  }
  bVar1 = false;
LAB_001b3b94:
  if (bVar1) {
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    plVar6 = (long *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
    local_10 = *plVar6;
    std::lock_guard<std::mutex>::lock_guard(alStack_98,(mutex *)(this + 0xa0));
    local_18 = (vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                *)(this + 0x70);
    local_a0 = std::
               vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
               ::begin(local_18);
    local_a8 = std::
               vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
               ::end(local_18);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_a0,(__normal_iterator *)&local_a8), bVar1)
    {
      local_20 = (long *)__gnu_cxx::
                         __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                         ::operator*((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                                      *)&local_a0);
      if (local_10 == *local_20) {
        *(undefined1 *)(local_20 + 0xc) = 1;
                    /* try { // try from 001b3c5c to 001b3c5f has its CatchHandler @ 001b3f70 */
        _mmi_vlog(6,PTR_s_Notification2_00209a08,0x119,
                  "Marked notification as handled: timestamp=%llu, id=%d",local_10,
                  *(undefined4 *)((long)local_20 + 0x14));
        break;
      }
      __gnu_cxx::
      __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
      ::operator++((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                    *)&local_a0);
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_98);
    uVar10 = 0;
  }
  else {
    _mmi_vlog(3,PTR_s_Notification2_00209a08,0x11e,
              "Invalid data size for RPC_CMD_MARK_NOTIFICATION_HANDLED");
    uVar10 = 0xffffffa6;
  }
  return uVar10;
}

