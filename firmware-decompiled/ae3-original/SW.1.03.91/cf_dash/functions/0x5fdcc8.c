// 功能：功能未能确认；可见对 QString::append、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_005fdcc8
// address: 0x5fdcc8
// body: available
// range: 0x5fdcc8-0x5fdeb7 inclusive
// range: 0x5fdef4-0x5fdeff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5fdeb4 to 0x42f490 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5fdefc to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fdcc8(long param_1,undefined8 param_2,undefined4 param_3,undefined1 param_4)

{
  QArrayData *__src;
  char cVar1;
  bool bVar2;
  int iVar3;
  ulong __n;
  long *plVar4;
  code *pcVar5;
  QArrayData *local_30;
  QArrayData *local_28;
  ulong *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  plVar4 = *(long **)(param_1 + 0x10);
  local_30 = *(QArrayData **)(param_1 + 0x28);
  pcVar5 = *(code **)(*plVar4 + 0x10);
  if (1 < *(int *)local_30 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *(int *)local_30 = *(int *)local_30 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 005fdd18 to 005fdd1b has its CatchHandler @ 005fdf4c */
  QString::append((QString *)&local_30);
                    /* try { // try from 005fdd24 to 005fdd27 has its CatchHandler @ 005fdf38 */
  QString::toUtf8_helper((QString *)&local_30);
  iVar3 = *(int *)(local_28 + 4);
  local_20 = local_10;
  __src = local_28 + *(long *)(local_28 + 0x10);
  __n = (ulong)iVar3;
  if (__src + __n != (QArrayData *)0x0 && __src == (QArrayData *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_18 = __n;
  if (__n < 0x10) {
    if (__n != 1) {
      if (__n != 0) goto LAB_005fde84;
      goto LAB_005fdd70;
    }
    local_10[0] = CONCAT71(local_10[0]._1_7_,local_28[*(long *)(local_28 + 0x10)]);
    *(undefined1 *)((long)local_20 + (long)iVar3) = 0;
    iVar3 = *(int *)local_28;
    if (iVar3 == 0) goto LAB_005fde34;
LAB_005fdd84:
    if (iVar3 != -1) {
      do {
        iVar3 = *(int *)local_28;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar2) {
          *(int *)local_28 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) {
        QArrayData::deallocate(local_28,1,8);
      }
    }
  }
  else {
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005fdefc to 005fdeff has its CatchHandler @ 005fdeb8 */
      std::__throw_length_error("basic_string::_M_create");
    }
                    /* try { // try from 005fde78 to 005fdeb7 has its CatchHandler @ 005fdeb8 */
    local_20 = operator_new(__n + 1);
    local_10[0] = __n;
LAB_005fde84:
    memcpy(local_20,__src,__n);
LAB_005fdd70:
    *(undefined1 *)((long)local_20 + (long)iVar3) = 0;
    iVar3 = *(int *)local_28;
    if (iVar3 != 0) goto LAB_005fdd84;
LAB_005fde34:
    QArrayData::deallocate(local_28,1,8);
  }
                    /* try { // try from 005fddb0 to 005fddb3 has its CatchHandler @ 005fdf14 */
  (*pcVar5)(plVar4,&local_20,param_3,param_4);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (*(int *)local_30 != 0) {
    if (*(int *)local_30 == -1) goto LAB_005fddf0;
    do {
      iVar3 = *(int *)local_30;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *(int *)local_30 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 != 0) goto LAB_005fddf0;
  }
  QArrayData::deallocate(local_30,2,8);
LAB_005fddf0:
  *(undefined1 *)(param_1 + 0x20) = 1;
  return;
}

