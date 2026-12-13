// 功能：_Sp_counted_ptr：释放受管理的资源。
// rea decompile_all
// name: std::_Sp_counted_ptr<CarbitECSDK::OTAManager::OTAResult*,(__gnu_cxx::_Lock_policy)2>::_M_dispose
// address: 0x26dce0
// body: available
// range: 0x26dce0-0x26de23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26de04 to 0x1e6f40 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026de14) */
/* std::_Sp_counted_ptr<CarbitECSDK::OTAManager::OTAResult*,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr<CarbitECSDK::OTAManager::OTAResult*,(__gnu_cxx::_Lock_policy)2>::_M_dispose
          (_Sp_counted_ptr<CarbitECSDK::OTAManager::OTAResult*,(__gnu_cxx::_Lock_policy)2> *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)(this + 0x10);
  if (pvVar6 == (void *)0x0) {
    return;
  }
  if (*(void **)((long)pvVar6 + 0x150) != (void *)((long)pvVar6 + 0x160)) {
    operator_delete(*(void **)((long)pvVar6 + 0x150));
  }
  if (*(void **)((long)pvVar6 + 0x130) != (void *)((long)pvVar6 + 0x140)) {
    operator_delete(*(void **)((long)pvVar6 + 0x130));
  }
  if (*(void **)((long)pvVar6 + 0x110) != (void *)((long)pvVar6 + 0x120)) {
    operator_delete(*(void **)((long)pvVar6 + 0x110));
  }
  if (*(void **)((long)pvVar6 + 0xe8) != (void *)((long)pvVar6 + 0xf8)) {
    operator_delete(*(void **)((long)pvVar6 + 0xe8));
  }
  if (*(void **)((long)pvVar6 + 200) != (void *)((long)pvVar6 + 0xd8)) {
    operator_delete(*(void **)((long)pvVar6 + 200));
  }
  if (*(void **)((long)pvVar6 + 0xa8) != (void *)((long)pvVar6 + 0xb8)) {
    operator_delete(*(void **)((long)pvVar6 + 0xa8));
  }
  if (*(void **)((long)pvVar6 + 0x88) != (void *)((long)pvVar6 + 0x98)) {
    operator_delete(*(void **)((long)pvVar6 + 0x88));
  }
  if (*(void **)((long)pvVar6 + 0x68) != (void *)((long)pvVar6 + 0x78)) {
    operator_delete(*(void **)((long)pvVar6 + 0x68));
  }
  if (*(void **)((long)pvVar6 + 0x38) != (void *)((long)pvVar6 + 0x48)) {
    operator_delete(*(void **)((long)pvVar6 + 0x38));
  }
  if (*(void **)((long)pvVar6 + 0x18) != (void *)((long)pvVar6 + 0x28)) {
    operator_delete(*(void **)((long)pvVar6 + 0x18));
  }
  plVar5 = *(long **)((long)pvVar6 + 8);
  if (plVar5 != (long *)0x0) {
    piVar1 = (int *)((long)plVar5 + 0xc);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 0x18))();
    }
  }
  operator_delete(pvVar6);
  return;
}

