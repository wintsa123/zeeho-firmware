// 功能：NotificationManager2：移除 Listener。
// rea decompile_all
// name: mmi::notification::NotificationManager2::removeListener
// address: 0x187a0c
// body: available
// range: 0x187a0c-0x187b7b inclusive
// range: 0x187b98-0x187ba3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManager2::removeListener(std::shared_ptr<mmi::notification::INotificationListener2>)
    */

void __thiscall
mmi::notification::NotificationManager2::removeListener
          (NotificationManager2 *this,__shared_ptr *param_2)

{
  bool bVar1;
  __shared_ptr a_Stack_40 [16];
  undefined8 local_30;
  unique_lock<std::shared_mutex> auStack_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_28,(shared_mutex *)(this + 0x58));
    local_30 = std::
               vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
               ::begin((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                        *)(this + 0x90));
    do {
      local_18 = std::
                 vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                 ::end((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                        *)(this + 0x90));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_30,(__normal_iterator *)&local_18);
      if (!bVar1) break;
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                    *)&local_30);
      std::weak_ptr<mmi::notification::INotificationListener2>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_40);
      if (bVar1) {
        bVar1 = std::operator==(a_Stack_40,param_2);
        if (!bVar1) {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                        *)&local_30);
          goto LAB_00187b50;
        }
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>const*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
        ::__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*>
                  ((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>const*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                    *)&local_10,(__normal_iterator *)&local_30);
                    /* try { // try from 00187b10 to 00187b4b has its CatchHandler @ 00187b7c */
        local_30 = std::
                   vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                   ::erase((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                            *)(this + 0x90),local_10);
        bVar1 = false;
      }
      else {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>const*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
        ::__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>*>
                  ((__normal_iterator<std::weak_ptr<mmi::notification::INotificationListener2>const*,std::vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>>
                    *)&local_8,(__normal_iterator *)&local_30);
        local_30 = std::
                   vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                   ::erase((vector<std::weak_ptr<mmi::notification::INotificationListener2>,std::allocator<std::weak_ptr<mmi::notification::INotificationListener2>>>
                            *)(this + 0x90),local_8);
LAB_00187b50:
        bVar1 = true;
      }
      std::shared_ptr<mmi::notification::INotificationListener2>::~shared_ptr
                ((shared_ptr<mmi::notification::INotificationListener2> *)a_Stack_40);
    } while (bVar1);
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_28);
  }
  else {
    _mmi_vlog(4,PTR_s_NotificationManager2_002099f8,0xca,"Invalid listener");
  }
  return;
}

