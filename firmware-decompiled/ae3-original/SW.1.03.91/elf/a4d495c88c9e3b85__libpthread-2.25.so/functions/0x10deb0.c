// 功能：功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。
// rea decompile_all
// name: pthread_barrier_wait
// address: 0x10deb0
// body: available
// range: 0x10deb0-0x10e0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10df3c to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_barrier_wait(pthread_barrier_t *__barrier)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  
  while( true ) {
    do {
      lVar12 = __barrier->__align;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(__barrier,0x10);
      if (bVar8) {
        *(int *)&__barrier->__align = (int)lVar12 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    uVar3 = *(uint *)((long)__barrier + 8);
    uVar13 = (int)lVar12 + 1;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = 0x7fffffff / uVar3;
    }
    uVar6 = 0x7fffffff - (0x7fffffff - uVar6 * uVar3);
    iVar9 = (int)__barrier;
    if (uVar13 <= uVar6) break;
    do {
      lVar12 = (long)(int)(*(uint *)((long)__barrier + 0xc) ^ 0x80);
      CallSupervisor(0);
      if ((((pthread_barrier_t *)0xfffffffffffff000 < __barrier) && (iVar9 != -0xb)) &&
         (uVar10 = uVar13, iVar9 != -4)) goto LAB_0010df2c;
      uVar13 = (uint)__barrier->__align;
    } while (uVar6 < uVar13);
  }
  puVar1 = (uint *)((long)&__barrier->__align + 4);
  uVar10 = *puVar1;
  do {
    iVar11 = (int)puVar1;
    if (uVar13 < uVar3 + uVar10) {
      if (uVar10 < uVar13) goto LAB_0010e000;
      DataMemoryBarrier(2,1);
      goto LAB_0010dfb0;
    }
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar7 = uVar13 / uVar3;
    }
    uVar7 = uVar7 * uVar3;
    uVar4 = *puVar1;
    bVar8 = false;
    if (uVar4 == uVar10) {
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar8) {
        *puVar1 = uVar7;
        cVar5 = ExclusiveMonitorsStatus();
      }
      bVar8 = cVar5 == '\0';
    }
    uVar10 = uVar4;
  } while (!bVar8);
  uVar10 = 0x7fffffff;
  lVar12 = (long)(int)(*(uint *)((long)__barrier + 0xc) ^ 0x81);
  CallSupervisor(0);
  if ((((uint *)0xffffffffffffefff < puVar1 && __barrier != (pthread_barrier_t *)0xffffffffffffeffc)
      && (iVar11 != -0x16)) && (iVar11 != -0xe)) {
LAB_0010df2c:
                    /* WARNING: Subroutine does not return */
    __libc_fatal(0x62,"The futex facility returned an unexpected error code.",lVar12,uVar10,0);
  }
  uVar10 = uVar7;
  if (uVar7 < uVar13) {
LAB_0010e000:
    do {
      lVar12 = (long)(int)(*(uint *)((long)__barrier + 0xc) ^ 0x80);
      CallSupervisor(0);
      if ((uint *)0xffffffffffffefff < puVar1 &&
          __barrier != (pthread_barrier_t *)0xffffffffffffeffc) {
        if ((iVar11 != -0xb) && (iVar11 != -4)) goto LAB_0010df2c;
        uVar10 = *puVar1;
        if (uVar13 <= uVar10) break;
        goto LAB_0010e000;
      }
      uVar10 = *puVar1;
    } while (uVar10 < uVar13);
    DataMemoryBarrier(2,1);
  }
LAB_0010dfb0:
  piVar2 = (int *)((long)__barrier + 0x10);
  do {
    iVar11 = *piVar2;
    cVar5 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar8) {
      *piVar2 = iVar11 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (uVar6 == iVar11 + 1U) {
    DataMemoryBarrier(2,1);
    *puVar1 = 0;
    *piVar2 = 0;
    __barrier->__size[0] = '\0';
    __barrier->__size[1] = '\0';
    __barrier->__size[2] = '\0';
    __barrier->__size[3] = '\0';
    uVar10 = 0x7fffffff;
    lVar12 = (long)(int)(*(uint *)((long)__barrier + 0xc) ^ 0x81);
    CallSupervisor(0);
    if ((((pthread_barrier_t *)0xfffffffffffff000 < __barrier) && (iVar9 != -0x16)) &&
       (iVar9 != -0xe)) goto LAB_0010df2c;
  }
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar6 = uVar13 / uVar3;
  }
  return -(uint)(uVar13 == uVar6 * uVar3);
}

