// 功能：FourGManager：添加 Listener。
// rea decompile_all
// name: mmi::four_g::FourGManager::addListener
// address: 0x1991a0
// body: available
// range: 0x1991a0-0x19935f inclusive
// range: 0x19937c-0x199387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManager::addListener(std::shared_ptr<mmi::four_g::IFourGListener>) */

undefined4 __thiscall
mmi::four_g::FourGManager::addListener(FourGManager *this,__shared_ptr *param_2)

{
  bool bVar1;
  long *plVar2;
  undefined4 unaff_w19;
  __shared_ptr a_Stack_50 [16];
  undefined8 local_40;
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  weak_ptr<mmi::four_g::IFourGListener> awStack_20 [16];
  undefined8 local_10;
  vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
  *local_8;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x58));
    local_8 = (vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
               *)(this + 0x90);
    local_38 = std::
               vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
               ::begin(local_8);
    local_40 = std::
               vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
               ::end(local_8);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_38,(__normal_iterator *)&local_40), bVar1)
    {
      local_10 = __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                              *)&local_38);
      std::weak_ptr<mmi::four_g::IFourGListener>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_50);
      if ((bVar1) && (bVar1 = std::operator==(a_Stack_50,param_2), bVar1)) {
        unaff_w19 = 0xffffffef;
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      std::shared_ptr<mmi::four_g::IFourGListener>::~shared_ptr
                ((shared_ptr<mmi::four_g::IFourGListener> *)a_Stack_50);
      if (!bVar1) {
        bVar1 = false;
        goto LAB_001992f8;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::four_g::IFourGListener>*,std::vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>>
                    *)&local_38);
    }
    std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr<mmi::four_g::IFourGListener,void>
              (awStack_20,param_2);
                    /* try { // try from 001992e8 to 001992eb has its CatchHandler @ 00199360 */
    std::
    vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
    ::push_back((vector<std::weak_ptr<mmi::four_g::IFourGListener>,std::allocator<std::weak_ptr<mmi::four_g::IFourGListener>>>
                 *)(this + 0x90),(weak_ptr *)awStack_20);
    std::weak_ptr<mmi::four_g::IFourGListener>::~weak_ptr(awStack_20);
    bVar1 = true;
LAB_001992f8:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
    if (bVar1) {
      if (this[0xa9] != (FourGManager)0x0) {
        plVar2 = (long *)std::
                         __shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::four_g::IFourGListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)param_2);
        (**(code **)(*plVar2 + 0x20))(plVar2,this + 0xa8);
      }
      refreshData(this);
      unaff_w19 = 0;
    }
  }
  else {
    _mmi_vlog(4,PTR_s_FourGManager_002027c0,0x4f,"Invalid listener");
    unaff_w19 = 0xfffffffe;
  }
  return unaff_w19;
}

