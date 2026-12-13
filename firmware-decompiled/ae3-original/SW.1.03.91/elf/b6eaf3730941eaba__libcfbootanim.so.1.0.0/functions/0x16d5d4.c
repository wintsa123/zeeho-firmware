// 功能：BootAnimationClient：移除 Listener。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationClient::removeListener
// address: 0x16d5d4
// body: available
// range: 0x16d5d4-0x16d79f inclusive
// range: 0x16d7bc-0x16d7c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationClient::removeListener(std::shared_ptr<mmi::boot_animation::IBootAnimationListener>)
    */

void __thiscall
mmi::boot_animation::BootAnimationClient::removeListener
          (BootAnimationClient *this,
          __shared_ptr<mmi::boot_animation::IBootAnimationListener,(__gnu_cxx::_Lock_policy)2>
          *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  __shared_ptr a_Stack_40 [16];
  undefined8 local_30;
  unique_lock<std::shared_mutex> auStack_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar1 = PTR_s_BootAniClient_00198a98;
  uVar3 = std::__shared_ptr<mmi::boot_animation::IBootAnimationListener,(__gnu_cxx::_Lock_policy)2>
          ::get(param_2);
  _mmi_vlog(6,puVar1,0x55,"removeListener listener=%p",uVar3);
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
  if (bVar2) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_28,(shared_mutex *)(this + 0x58));
    local_30 = std::
               vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
               ::begin((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                        *)(this + 0x90));
    do {
      local_18 = std::
                 vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                 ::end((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                        *)(this + 0x90));
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_30,(__normal_iterator *)&local_18);
      if (!bVar2) break;
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                    *)&local_30);
      std::weak_ptr<mmi::boot_animation::IBootAnimationListener>::lock();
      bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_40);
      if (bVar2) {
        bVar2 = std::operator==(a_Stack_40,param_2);
        if (!bVar2) {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                        *)&local_30);
          goto LAB_0016d750;
        }
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>const*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
        ::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>
                  ((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>const*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                    *)&local_10,(__normal_iterator *)&local_30);
                    /* try { // try from 0016d710 to 0016d74b has its CatchHandler @ 0016d7a0 */
        local_30 = std::
                   vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                   ::erase((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                            *)(this + 0x90),local_10);
        bVar2 = false;
      }
      else {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>const*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
        ::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>
                  ((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>const*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                    *)&local_8,(__normal_iterator *)&local_30);
        local_30 = std::
                   vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                   ::erase((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                            *)(this + 0x90),local_8);
LAB_0016d750:
        bVar2 = true;
      }
      std::shared_ptr<mmi::boot_animation::IBootAnimationListener>::~shared_ptr
                ((shared_ptr<mmi::boot_animation::IBootAnimationListener> *)a_Stack_40);
    } while (bVar2);
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_28);
    _mmi_vlog(6,PTR_s_BootAniClient_00198a98,0x6b,"removeListener done");
  }
  else {
    _mmi_vlog(4,PTR_s_BootAniClient_00198a98,0x57,"Invalid listener");
  }
  return;
}

