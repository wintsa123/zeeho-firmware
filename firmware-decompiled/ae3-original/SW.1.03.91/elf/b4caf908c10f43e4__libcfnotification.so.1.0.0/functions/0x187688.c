// 功能：NotificationManager2：添加 Listener。
// rea decompile_all
// name: mmi::notification::NotificationManager2::addListener
// address: 0x187688
// body: available
// range: 0x187688-0x187993 inclusive
// range: 0x187a00-0x187a0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManager2::addListener(std::shared_ptr<mmi::notification::INotificationListener2>)
    */

undefined4 __thiscall
mmi::notification::NotificationManager2::addListener
          (NotificationManager2 *this,__shared_ptr *param_2)

{
  bool bVar1;
  weak_ptr *pwVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 unaff_w20;
  __shared_ptr a_Stack_d0 [16];
  undefined8 local_c0;
  undefined8 local_b8;
  weak_ptr<mmi::notification::INotificationListener2> awStack_b0 [16];
  shared_lock<std::shared_mutex> asStack_a0 [16];
  undefined8 local_90;
  undefined8 local_88;
  lock_guard<std::mutex> alStack_80 [8];
  shared_ptr<mmi::notification::INotificationListener2> asStack_78 [16];
  undefined8 local_68;
  unique_lock<std::shared_mutex> auStack_60 [16];
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  avStack_50 [24];
  undefined8 local_38;
  undefined8 local_30;
  weak_ptr<mmi::notification::INotificationListener2> awStack_28 [16];
  vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
  *local_18;
  undefined8 local_10;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *local_8;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_60,(shared_mutex *)(this + 0x58));
    local_68 = std::
               vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
               ::begin((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                        *)(this + 0x90));
    do {
      local_38 = std::
                 vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                 ::end((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                        *)(this + 0x90));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_68,(__normal_iterator *)&local_38);
      if (!bVar1) {
        std::weak_ptr<mmi::notification::INotificationListener2>::
        weak_ptr<mmi::notification::INotificationListener2,void>(awStack_28,param_2);
                    /* try { // try from 00187808 to 0018780b has its CatchHandler @ 001879a4 */
        std::
        vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
        ::push_back((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                     *)(this + 0x90),(weak_ptr *)awStack_28);
        std::weak_ptr<mmi::notification::INotificationListener2>::~weak_ptr(awStack_28);
        bVar1 = true;
        goto LAB_00187818;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                    *)&local_68);
      std::weak_ptr<mmi::notification::INotificationListener2>::lock();
      bVar1 = std::operator==(asStack_78,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>const*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
        ::__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*>
                  ((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>const*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                    *)&local_30,(__normal_iterator *)&local_68);
                    /* try { // try from 0018777c to 0018777f has its CatchHandler @ 00187994 */
        local_68 = std::
                   vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                   ::erase((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                            *)(this + 0x90),local_30);
        iVar4 = 0;
      }
      else {
        bVar1 = std::operator==(asStack_78,param_2);
        if (bVar1) {
          unaff_w20 = 0;
          iVar4 = 1;
        }
        else {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                        *)&local_68,0);
          iVar4 = 2;
        }
      }
      std::shared_ptr<mmi::notification::INotificationListener2>::~shared_ptr(asStack_78);
    } while ((iVar4 == 0) || (iVar4 == 2));
    bVar1 = false;
LAB_00187818:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_60);
    if (bVar1) {
      std::
      vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
      ::vector(avStack_50);
                    /* try { // try from 00187840 to 00187843 has its CatchHandler @ 001879ec */
      std::lock_guard<std::mutex>::lock_guard(alStack_80,(mutex *)(this + 200));
      this[0xc0] = (NotificationManager2)0x1;
      std::
      vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
      ::swap(avStack_50,(vector *)(this + 0xa8));
      std::lock_guard<std::mutex>::~lock_guard(alStack_80);
      local_8 = avStack_50;
      local_88 = std::
                 vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                 ::begin(local_8);
      local_90 = std::
                 vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                 ::end(local_8);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_88,(__normal_iterator *)&local_90),
            bVar1) {
        local_10 = __gnu_cxx::
                   __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                   ::operator*((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                                *)&local_88);
                    /* try { // try from 001878b8 to 001878bb has its CatchHandler @ 001879e4 */
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_a0,(shared_mutex *)(this + 0x58));
        local_18 = (vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                    *)(this + 0x90);
        local_b8 = std::
                   vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                   ::begin(local_18);
        local_c0 = std::
                   vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                   ::end(local_18);
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_b8,(__normal_iterator *)&local_c0),
              bVar1) {
          pwVar2 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                                *)&local_b8);
          std::weak_ptr<mmi::notification::INotificationListener2>::weak_ptr(awStack_b0,pwVar2);
          std::weak_ptr<mmi::notification::INotificationListener2>::lock();
          bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_d0);
          if (bVar1) {
            puVar3 = (undefined8 *)
                     std::
                     __shared_ptr_access<mmi::notification::INotificationListener2,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::notification::INotificationListener2,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_d0);
                    /* try { // try from 0018794c to 0018794f has its CatchHandler @ 001879c0 */
            (**(code **)*puVar3)(puVar3,local_10);
          }
          std::shared_ptr<mmi::notification::INotificationListener2>::~shared_ptr
                    ((shared_ptr<mmi::notification::INotificationListener2> *)a_Stack_d0);
          std::weak_ptr<mmi::notification::INotificationListener2>::~weak_ptr(awStack_b0);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                        *)&local_b8);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_a0);
        __gnu_cxx::
        __normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
        ::operator++((__normal_iterator<mmi::notification::NotificationInfo*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                      *)&local_88);
      }
      unaff_w20 = 0;
      std::
      vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
      ::~vector(avStack_50);
    }
  }
  else {
    _mmi_vlog(4,PTR_s_NotificationManager2_002099f8,0x9f,"Invalid listener");
    unaff_w20 = 0xfffffffe;
  }
  return unaff_w20;
}

