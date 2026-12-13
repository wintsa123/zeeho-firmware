// 功能：析构 BootAnimationService 对象。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::~BootAnimationService
// address: 0x15ea88
// body: available
// range: 0x15ea88-0x15eca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::~BootAnimationService() */

void __thiscall
mmi::boot_animation::BootAnimationService::~BootAnimationService(BootAnimationService *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<mmi::power::IPowerObserver> asStack_20 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_10 [16];
  
  *(undefined ***)this = &PTR_start_00195598;
  _mmi_vlog(6,"BootAni",0x8e,"~BootAnimationService");
  stop();
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x118));
  if ((bVar1) &&
     (bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x108)), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x118));
    pcVar4 = *(code **)(*plVar3 + 0x28);
    std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_20,this + 0x108);
    (*pcVar4)(plVar3,asStack_20);
    std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_20);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0xc0));
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xc0));
    pcVar4 = *(code **)(*plVar3 + 0x10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
              ((_func_decltype_nullptr *)asStack_10);
    (*pcVar4)(plVar3,asStack_10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_10);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xc0));
    (**(code **)(*plVar3 + 8))(plVar3);
    if (*(int *)(this + 0xf0) != 0) {
      iVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(this + 0xd0));
      mmi::utils::Looper::unregisterHandler(iVar2);
    }
    bVar1 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0xd0));
    mmi::utils::Looper::stop(bVar1);
  }
  uninitFramebuffer(this);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x118));
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x108));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0xf8));
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr
            ((shared_ptr<mmi::utils::Handler> *)(this + 0xe0));
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0xd0));
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0xc0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x88));
  std::thread::~thread((thread *)(this + 0x20));
  std::enable_shared_from_this<mmi::boot_animation::BootAnimationService>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::boot_animation::BootAnimationService> *)(this + 8));
  return;
}

