// 功能：功能未能确认；可见对 std::atomic::operator_cast_to_bool、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: mmi::input::InputManagerService::stop
// address: 0x1601f0
// body: available
// range: 0x1601f0-0x1603db inclusive
// range: 0x1603f0-0x1603ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerService::stop() */

void __thiscall mmi::input::InputManagerService::stop(InputManagerService *this)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  thread *this_00;
  code *pcVar4;
  undefined1 local_11;
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_Input_001a8b00,0x98,"InputManagerService::stop");
  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x41));
  if (!bVar1) {
    return;
  }
  std::atomic<bool>::operator=((atomic<bool> *)(this + 0x41),false);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x50));
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x50));
    pcVar4 = *(code **)(*plVar3 + 0x10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
              ((_func_decltype_nullptr *)asStack_10);
                    /* try { // try from 001602a0 to 001602a3 has its CatchHandler @ 001603dc */
    (*pcVar4)(plVar3,asStack_10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_10);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x50));
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  if (*(int *)(this + 0xec) != -1) {
    local_11 = 1;
    write(*(int *)(this + 0xec),&local_11,1);
  }
  bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x48));
  if (bVar1) {
    this_00 = (thread *)
              std::unique_ptr<std::thread,std::default_delete<std::thread>>::operator->
                        ((unique_ptr<std::thread,std::default_delete<std::thread>> *)(this + 0x48));
    cVar2 = std::thread::joinable(this_00);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_0016033c;
    }
  }
  bVar1 = false;
LAB_0016033c:
  if (bVar1) {
    std::unique_ptr<std::thread,std::default_delete<std::thread>>::operator->
              ((unique_ptr<std::thread,std::default_delete<std::thread>> *)(this + 0x48));
    std::thread::join();
  }
  if (-1 < *(int *)(this + 0x18)) {
    close(*(int *)(this + 0x18));
    *(undefined4 *)(this + 0x18) = 0xffffffff;
  }
  bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x70));
  if (bVar1) {
    std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
    operator->((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *
               )(this + 0x70));
    mmi::utils::CFThreadPool::shutdown();
    std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::reset
              ((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *
               )(this + 0x70),(CFThreadPool *)0x0);
  }
  _mmi_vlog(6,PTR_s_Input_001a8b00,0xbd,"InputManagerService stopped");
  return;
}

