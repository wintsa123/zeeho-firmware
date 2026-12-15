// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0062b4c8
// address: 0x62b4c8
// body: available
// range: 0x62b4c8-0x62b5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62b5dc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0062b4c8(long param_1,long param_2)

{
  pthread_rwlock_t *__rwlock;
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_8;
  
  __rwlock = (pthread_rwlock_t *)(param_1 + 0x1d0);
  iVar1 = pthread_rwlock_wrlock(__rwlock);
  if (iVar1 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x240);
  if (puVar2 != *(undefined8 **)(param_1 + 0x248)) {
    iVar1 = *(int *)((long)puVar2 + 0x14);
    while (*(int *)(param_2 + 0x14) != iVar1) {
      if (puVar2 + 0xd == *(undefined8 **)(param_1 + 0x248)) goto LAB_0062b538;
      iVar1 = *(int *)((long)puVar2 + 0x7c);
      puVar2 = puVar2 + 0xd;
    }
                    /* try { // try from 0062b564 to 0062b5a7 has its CatchHandler @ 0062b600 */
    (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68),*puVar2);
    (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
              (*(long **)(param_1 + 0x68),*(undefined4 *)(param_2 + 0x14));
    std::
    vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
    ::_M_erase((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
                *)(param_1 + 0x240),puVar2);
    if (*(char *)(param_2 + 0x19) == '\x05') {
      local_8 = QString::fromAscii_helper("",0);
                    /* try { // try from 0062b5b8 to 0062b5bb has its CatchHandler @ 0062b5e0 */
      FUN_00626d60(param_1,(QString *)&local_8);
      QString::~QString((QString *)&local_8);
      iVar1 = pthread_rwlock_unlock(__rwlock);
      return iVar1;
    }
  }
LAB_0062b538:
  iVar1 = pthread_rwlock_unlock(__rwlock);
  return iVar1;
}

