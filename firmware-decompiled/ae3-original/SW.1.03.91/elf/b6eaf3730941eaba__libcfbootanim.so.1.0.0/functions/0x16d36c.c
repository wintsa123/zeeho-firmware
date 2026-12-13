// 功能：BootAnimationClient：添加 Listener。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationClient::addListener
// address: 0x16d36c
// body: available
// range: 0x16d36c-0x16d59b inclusive
// range: 0x16d5c8-0x16d5d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationClient::addListener(std::shared_ptr<mmi::boot_animation::IBootAnimationListener>)
    */

undefined4 __thiscall
mmi::boot_animation::BootAnimationClient::addListener
          (BootAnimationClient *this,
          __shared_ptr<mmi::boot_animation::IBootAnimationListener,(__gnu_cxx::_Lock_policy)2>
          *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 unaff_w20;
  shared_ptr<mmi::boot_animation::IBootAnimationListener> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::boot_animation::IBootAnimationListener> awStack_10 [16];
  
  puVar1 = PTR_s_BootAniClient_00198a98;
  uVar3 = std::__shared_ptr<mmi::boot_animation::IBootAnimationListener,(__gnu_cxx::_Lock_policy)2>
          ::get(param_2);
  _mmi_vlog(6,puVar1,0x3a,"addListener listener=%p",uVar3);
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
  if (bVar2) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x58));
    local_38 = std::
               vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
               ::begin((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                        *)(this + 0x90));
    do {
      local_20 = std::
                 vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                 ::end((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                        *)(this + 0x90));
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
      if (!bVar2) {
        std::weak_ptr<mmi::boot_animation::IBootAnimationListener>::
        weak_ptr<mmi::boot_animation::IBootAnimationListener,void>(awStack_10,param_2);
                    /* try { // try from 0016d524 to 0016d527 has its CatchHandler @ 0016d5ac */
        std::
        vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
        ::push_back((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                     *)(this + 0x90),(weak_ptr *)awStack_10);
        std::weak_ptr<mmi::boot_animation::IBootAnimationListener>::~weak_ptr(awStack_10);
        bVar2 = true;
        goto LAB_0016d534;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                    *)&local_38);
      std::weak_ptr<mmi::boot_animation::IBootAnimationListener>::lock();
      bVar2 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>const*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
        ::__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*>
                  ((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>const*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                    *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 0016d498 to 0016d49b has its CatchHandler @ 0016d59c */
        local_38 = std::
                   vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                   ::erase((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                            *)(this + 0x90),local_18);
        iVar4 = 0;
      }
      else {
        bVar2 = std::operator==(asStack_48,param_2);
        if (bVar2) {
          unaff_w20 = 0;
          iVar4 = 1;
        }
        else {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                        *)&local_38,0);
          iVar4 = 2;
        }
      }
      std::shared_ptr<mmi::boot_animation::IBootAnimationListener>::~shared_ptr(asStack_48);
    } while ((iVar4 == 0) || (iVar4 == 2));
    bVar2 = false;
LAB_0016d534:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
    puVar1 = PTR_s_BootAniClient_00198a98;
    if (bVar2) {
      uVar3 = std::
              vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
              ::size((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                      *)(this + 0x90));
      _mmi_vlog(6,puVar1,0x50,"mListeners size: %zu  addr: %p",uVar3,this + 0x90);
      unaff_w20 = 0;
    }
  }
  else {
    _mmi_vlog(4,PTR_s_BootAniClient_00198a98,0x3c,"Invalid listener");
    unaff_w20 = 0xfffffffe;
  }
  return unaff_w20;
}

