// 功能：构造 BootAnimationClient 对象。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationClient::BootAnimationClient
// address: 0x16d004
// body: available
// range: 0x16d004-0x16d1c7 inclusive
// range: 0x16d228-0x16d233 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationClient::BootAnimationClient() */

void __thiscall
mmi::boot_animation::BootAnimationClient::BootAnimationClient(BootAnimationClient *this)

{
  bool bVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long *plVar4;
  code *pcVar5;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_40 [16];
  shared_ptr<mmi::boot_animation::BootAnimationManagerRpcClientListener> asStack_30 [16];
  BootAnimationClient *local_20;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_18 [20];
  int local_4;
  
  std::enable_shared_from_this<mmi::boot_animation::BootAnimationClient>::enable_shared_from_this
            ((enable_shared_from_this<mmi::boot_animation::BootAnimationClient> *)(this + 8));
  IBootAnimationManager::IBootAnimationManager((IBootAnimationManager *)this);
  *(undefined ***)this = &PTR__BootAnimationClient_00195978;
  std::__cxx11::string::string((string *)(this + 0x18));
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x38));
  std::shared_ptr<mmi::boot_animation::BootAnimationManagerRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::boot_animation::BootAnimationManagerRpcClientListener> *)(this + 0x48)
            );
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x58));
  std::
  vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
  ::vector((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
            *)(this + 0x90));
                    /* try { // try from 0016d07c to 0016d15b has its CatchHandler @ 0016d1d8 */
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x1a);
  std::__cxx11::string::operator=((string *)(this + 0x18),pcVar2);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x18),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x38),asStack_40);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_40);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x38));
  if (bVar1) {
    puVar3 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x38));
    local_4 = (**(code **)*puVar3)(puVar3);
    if (local_4 != 0) {
      _mmi_vlog(3,PTR_s_BootAniClient_00198a98,0x2a,"MMI_LOG_ERROR",
                "Failed to start RPC client for BootAnimationClient events");
      std::__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2> *)(this + 0x38))
      ;
    }
  }
  local_20 = this;
  std::
  make_shared<mmi::boot_animation::BootAnimationManagerRpcClientListener,mmi::boot_animation::BootAnimationClient*>
            (&local_20);
  std::shared_ptr<mmi::boot_animation::BootAnimationManagerRpcClientListener>::operator=
            ((shared_ptr<mmi::boot_animation::BootAnimationManagerRpcClientListener> *)(this + 0x48)
             ,asStack_30);
  std::shared_ptr<mmi::boot_animation::BootAnimationManagerRpcClientListener>::~shared_ptr
            (asStack_30);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x38));
  pcVar5 = *(code **)(*plVar4 + 0x20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::
  shared_ptr<mmi::boot_animation::BootAnimationManagerRpcClientListener,void>
            (asStack_18,this + 0x48);
                    /* try { // try from 0016d1b8 to 0016d1bb has its CatchHandler @ 0016d1c8 */
  (*pcVar5)(plVar4,asStack_18,rpcCmdArr);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_18);
  return;
}

