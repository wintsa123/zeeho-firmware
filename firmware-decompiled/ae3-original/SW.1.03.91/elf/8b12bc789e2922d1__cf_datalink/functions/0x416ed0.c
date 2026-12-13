// 功能：功能未能确认；可见对 std::__throw_system_error、std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: FUN_00416ed0
// address: 0x416ed0
// body: available
// range: 0x416ed0-0x41740f inclusive
// range: 0x41742c-0x41749b inclusive
// range: 0x417524-0x417543 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41720c to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41740c to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x417430 to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x417438 to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x417478 to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41747c to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41748c to 0x4093e0 <EXTERNAL>::std::__thr
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004170e0) */

uint FUN_00416ed0(long param_1)

{
  byte *pbVar1;
  pthread_mutex_t *__mutex;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  ulong uVar16;
  byte local_90;
  byte local_8f;
  ushort local_88 [4];
  byte local_80 [8];
  byte local_78 [8];
  pthread_mutex_t *local_70;
  byte local_68;
  timespec local_60;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  char *local_20;
  ulong local_18;
  char local_10 [16];
  
  local_70 = (pthread_mutex_t *)(*(long *)(param_1 + 8) + 0x3f0);
  local_68 = 0;
  if (local_70 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(local_70);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  lVar13 = *(long *)(param_1 + 8);
  while( true ) {
    local_68 = 1;
    if (*(char *)(lVar13 + 0x3b0) != '\0') goto LAB_00417050;
    lVar12 = *(long *)(lVar13 + 0x3a0);
    lVar10 = std::chrono::_V2::system_clock::now();
    lVar10 = lVar10 + lVar12 * 1000000000;
    local_60.tv_sec = lVar10 / 1000000000;
    local_60.tv_nsec = lVar10 % 1000000000;
                    /* try { // try from 00416f88 to 00416f8b has its CatchHandler @ 00417410 */
    pthread_cond_timedwait((pthread_cond_t *)(lVar13 + 0x420),local_70,&local_60);
    std::chrono::_V2::system_clock::now();
    puVar14 = *(undefined8 **)(param_1 + 8);
    if (*(char *)(puVar14 + 0x76) != '\0') goto LAB_00417050;
    if ((0 < *(int *)(puVar14 + 0x75)) &&
       (*(int *)(puVar14 + 0x75) <= *(int *)((long)puVar14 + 0x3ac))) break;
    if (local_68 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041740c to 0041740f has its CatchHandler @ 00417410 */
      std::__throw_system_error(1);
    }
    if (local_70 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_70);
      puVar14 = *(undefined8 **)(param_1 + 8);
      local_68 = 0;
    }
    __mutex = (pthread_mutex_t *)(puVar14 + 0x77);
    iVar8 = pthread_mutex_lock(__mutex);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar8);
    }
    if (*(char *)(puVar14 + 0x76) != '\0') {
      pthread_mutex_unlock(__mutex);
LAB_00417020:
      if (local_70 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      if (local_68 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(0x23);
      }
      iVar8 = pthread_mutex_lock(local_70);
      if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00417524 to 00417537 has its CatchHandler @ 00417410 */
        std::__throw_system_error(iVar8);
      }
      local_68 = 1;
      *(undefined1 *)(*(long *)(param_1 + 8) + 0x3b0) = 1;
      goto LAB_00417050;
    }
                    /* try { // try from 00417090 to 00417093 has its CatchHandler @ 00417544 */
    cVar7 = FUN_0040f620(*puVar14,9,0,0,1,*(byte *)(puVar14 + 0x73) ^ 1);
    pthread_mutex_unlock(__mutex);
    if (cVar7 == '\0') goto LAB_00417020;
    if (local_70 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00417430 to 0041747f has its CatchHandler @ 00417410 */
      std::__throw_system_error(1);
    }
    if (local_68 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(0x23);
    }
    iVar8 = pthread_mutex_lock(local_70);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar8);
    }
    *(int *)(*(long *)(param_1 + 8) + 0x3ac) = *(int *)(*(long *)(param_1 + 8) + 0x3ac) + 1;
    lVar13 = *(long *)(param_1 + 8);
  }
  if (local_68 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00417494 to 00417497 has its CatchHandler @ 00417410 */
    std::__throw_system_error(1);
  }
  if (local_70 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_70);
    puVar14 = *(undefined8 **)(param_1 + 8);
    local_68 = 0;
  }
                    /* try { // try from 0041714c to 0041714f has its CatchHandler @ 00417410 */
  FUN_0040cdd8(&local_60,"pong timeout");
  pcVar2 = (char *)(puVar14 + 0x76);
  do {
    cVar7 = *pcVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pcVar2,0x10);
    if (bVar6) {
      *pcVar2 = '\x01';
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (cVar7 == '\0') {
    std::condition_variable::notify_all();
    local_40 = local_30;
    local_30[0] = 0;
    uStack_38 = 0;
                    /* try { // try from 004171a0 to 004171d3 has its CatchHandler @ 0041751c */
    std::__cxx11::string::push_back((string *)&local_40,'\x03');
    std::__cxx11::string::push_back((string *)&local_40,-0x17);
    local_20 = local_10;
    uVar11 = local_60.tv_nsec;
    if (0x7b < (ulong)local_60.tv_nsec) {
      uVar11 = 0x7b;
    }
    FUN_0040bb60(&local_20,local_60.tv_sec,(undefined1 *)(local_60.tv_sec + uVar11));
                    /* try { // try from 004171dc to 004171df has its CatchHandler @ 0041749c */
    std::__cxx11::string::_M_append((string *)&local_40,local_20,local_18);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    iVar8 = pthread_mutex_lock((pthread_mutex_t *)(puVar14 + 0x77));
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041720c to 0041720f has its CatchHandler @ 0041751c */
      std::__throw_system_error(iVar8);
    }
                    /* try { // try from 00417228 to 0041722b has its CatchHandler @ 00417504 */
    FUN_0040f620(*puVar14,8,local_40,uStack_38,1,*(byte *)(puVar14 + 0x73) ^ 1);
    pthread_mutex_unlock((pthread_mutex_t *)(puVar14 + 0x77));
                    /* try { // try from 00417254 to 00417257 has its CatchHandler @ 0041751c */
    (**(code **)(*(long *)*puVar14 + 0x60))((long *)*puVar14,5,0);
    local_20 = local_10;
    local_18 = 0;
    local_10[0] = '\0';
    while( true ) {
      plVar15 = (long *)*puVar14;
      bVar4 = *(byte *)(puVar14 + 0x73);
                    /* try { // try from 00417284 to 004173fb has its CatchHandler @ 004174e4 */
      lVar13 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_90,2);
      if ((lVar13 != 2) || ((local_90 & 0x70) != 0)) break;
      bVar3 = local_90 & 0xf;
      uVar9 = local_8f & 0x7f;
      uVar11 = (ulong)uVar9;
      if ((((local_90 >> 3 & 1) != 0) && ((-1 < (char)local_90 || (0x7d < uVar9)))) ||
         (bVar4 != local_8f >> 7)) break;
      if (uVar9 == 0x7e) {
        lVar13 = (**(code **)(*plVar15 + 0x30))(plVar15,local_88,2);
        if (lVar13 != 2) break;
        uVar11 = (ulong)((uint)(local_88[0] >> 8) | (local_88[0] & 0xff00ff) << 8);
      }
      else if (uVar9 == 0x7f) {
        lVar13 = (**(code **)(*plVar15 + 0x30))(plVar15,local_78,8);
        if ((lVar13 != 8) || ((char)local_78[0] < '\0')) break;
        lVar13 = 0;
        uVar11 = 0;
        do {
          pbVar1 = local_78 + lVar13;
          lVar13 = lVar13 + 1;
          uVar11 = (ulong)*pbVar1 | uVar11 << 8;
        } while (lVar13 != 8);
      }
      if ((0x7d < uVar11) ||
         ((local_80[0] = 0, local_80[1] = 0, local_80[2] = 0, local_80[3] = 0, bVar4 != 0 &&
          (lVar13 = (**(code **)(*plVar15 + 0x30))(plVar15,local_80,4), lVar13 != 4)))) break;
      std::__cxx11::string::resize((string *)&local_20,uVar11,'\0');
      if (uVar11 != 0) {
        uVar16 = 0;
        do {
          lVar13 = (**(code **)(*plVar15 + 0x30))(plVar15,local_20 + uVar16,uVar11 - uVar16);
          if (lVar13 < 1) goto LAB_00417290;
          uVar16 = uVar16 + lVar13;
        } while (uVar16 < uVar11);
      }
      if ((bVar4 != 0) && (local_18 != 0)) {
        uVar11 = 0;
        do {
          local_20[uVar11] = local_80[uVar11 & 3] ^ local_20[uVar11];
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_18);
      }
      if (bVar3 == 8) break;
    }
LAB_00417290:
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (local_40 != local_30) {
      operator_delete(local_40);
    }
  }
  if ((undefined1 *)local_60.tv_sec != auStack_50) {
    operator_delete((void *)local_60.tv_sec);
  }
LAB_00417050:
  uVar9 = (uint)local_68;
  if ((local_68 == 0) || (uVar9 = 0, local_70 == (pthread_mutex_t *)0x0)) {
    return uVar9;
  }
  uVar9 = pthread_mutex_unlock(local_70);
  return uVar9;
}

