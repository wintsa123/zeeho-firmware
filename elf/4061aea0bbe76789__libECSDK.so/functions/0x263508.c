// 功能：功能未能确认；可见对 std::__throw_system_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::postOTANotify
// address: 0x263508
// body: available
// range: 0x263508-0x2636af inclusive
// range: 0x2636d8-0x2636df inclusive
// range: 0x2636e8-0x2636ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2636ac to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2636dc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2636ec to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00263670) */
/* WARNING: Removing unreachable block (ram,0x002636d8) */
/* WARNING: Removing unreachable block (ram,0x00263688) */
/* CarbitECSDK::OTAManager::postOTANotify(int,
   std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > >&) */

undefined1 __thiscall
CarbitECSDK::OTAManager::postOTANotify(OTAManager *this,int param_1,vector *param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  _List_node_base *this_00;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  
  __mutex = (pthread_mutex_t *)(this + 0x238);
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
                    /* try { // try from 0026355c to 0026355f has its CatchHandler @ 002636e0 */
  this_00 = operator_new(0x30);
  *(int *)(this_00 + 0x10) = param_1;
  puVar10 = *(undefined8 **)param_2;
  puVar9 = *(undefined8 **)(param_2 + 8);
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  *(undefined8 *)(this_00 + 0x28) = 0;
  uVar11 = (long)puVar9 - (long)puVar10;
  puVar6 = (undefined8 *)0x0;
  if ((long)uVar11 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar11 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00263594 to 002636af has its CatchHandler @ 002636b0 */
    puVar6 = operator_new(uVar11);
    puVar10 = *(undefined8 **)param_2;
    puVar9 = *(undefined8 **)(param_2 + 8);
  }
  *(undefined8 **)(this_00 + 0x18) = puVar6;
  *(undefined8 **)(this_00 + 0x20) = puVar6;
  *(ulong *)(this_00 + 0x28) = (long)puVar6 + uVar11;
  if (puVar9 != puVar10) {
    puVar7 = puVar10;
    puVar8 = puVar6;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        lVar2 = puVar7[1];
        *puVar8 = *puVar7;
        puVar8[1] = lVar2;
        if (lVar2 != 0) {
          piVar1 = (int *)(lVar2 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
      }
      puVar7 = puVar7 + 2;
      puVar8 = puVar8 + 2;
    } while (puVar7 != puVar9);
    puVar6 = (undefined8 *)
             ((long)puVar6 + ((long)puVar7 - (long)(puVar10 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  *(undefined8 **)(this_00 + 0x20) = puVar6;
  std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x220));
  *(long *)(this + 0x230) = *(long *)(this + 0x230) + 1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x268));
  return 0;
}

