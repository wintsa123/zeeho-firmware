// 功能：功能未能确认；可见对 std::__throw_system_error、memcmp 的调用。
// rea decompile_all
// name: CarbitECSDK::StatisticsManager::add
// address: 0x31d050
// body: available
// range: 0x31d050-0x31d2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x31d2b0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::StatisticsManager::add(std::__cxx11::string const&, int) */

int __thiscall
CarbitECSDK::StatisticsManager::add(StatisticsManager *this,string *param_1,int param_2)

{
  StatisticsManager *pSVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  StatisticsManager *pSVar9;
  StatisticsManager *pSVar10;
  StatisticsManager *pSVar11;
  StatisticsManager *pSVar12;
  ulong uVar13;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x30));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  pSVar12 = this + 8;
  pSVar10 = *(StatisticsManager **)(this + 0x10);
  if (param_2 != 0) {
    if (pSVar10 == (StatisticsManager *)0x0) {
LAB_0031d24c:
      pSVar9 = (StatisticsManager *)FUN_0031cc68(this,pSVar12);
    }
    else {
      pvVar3 = *(void **)param_1;
      uVar4 = *(ulong *)(param_1 + 8);
      pSVar11 = pSVar12;
      do {
        while( true ) {
          pSVar9 = pSVar10;
          uVar13 = *(ulong *)(pSVar9 + 0x28);
          sVar2 = uVar13;
          if (uVar4 < uVar13) {
            sVar2 = uVar4;
          }
          if (sVar2 != 0) break;
LAB_0031d1e0:
          uVar8 = uVar13 - uVar4;
          if (0x7fffffff < (long)uVar8) goto LAB_0031d274;
          if (-0x80000001 < (long)uVar8) goto LAB_0031d1f8;
LAB_0031d1fc:
          pSVar1 = pSVar9 + 0x18;
          pSVar10 = *(StatisticsManager **)pSVar1;
          pSVar9 = pSVar11;
          if (*(StatisticsManager **)pSVar1 == (StatisticsManager *)0x0) goto LAB_0031d204;
        }
        uVar7 = memcmp(*(void **)(pSVar9 + 0x20),pvVar3,sVar2);
        uVar8 = (ulong)uVar7;
        if (uVar7 == 0) goto LAB_0031d1e0;
LAB_0031d1f8:
        if ((int)uVar8 < 0) goto LAB_0031d1fc;
LAB_0031d274:
        pSVar10 = *(StatisticsManager **)(pSVar9 + 0x10);
        pSVar11 = pSVar9;
      } while (*(StatisticsManager **)(pSVar9 + 0x10) != (StatisticsManager *)0x0);
LAB_0031d204:
      bVar5 = pSVar9 == pSVar12;
      pSVar12 = pSVar9;
      if (bVar5) goto LAB_0031d24c;
      uVar13 = *(ulong *)(pSVar9 + 0x28);
      sVar2 = uVar4;
      if (uVar13 < uVar4) {
        sVar2 = uVar13;
      }
      if (sVar2 == 0) {
LAB_0031d22c:
        uVar8 = uVar4 - uVar13;
        if ((long)uVar8 < 0x80000000) {
          if ((long)uVar8 < -0x80000000) goto LAB_0031d24c;
          goto LAB_0031d248;
        }
      }
      else {
        uVar7 = memcmp(pvVar3,*(void **)(pSVar9 + 0x20),sVar2);
        uVar8 = (ulong)uVar7;
        if (uVar7 == 0) goto LAB_0031d22c;
LAB_0031d248:
        if ((int)uVar8 < 0) goto LAB_0031d24c;
      }
    }
    *(int *)(pSVar9 + 0x44) = *(int *)(pSVar9 + 0x44) + 1;
    goto code_r0x0031d178;
  }
  if (pSVar10 == (StatisticsManager *)0x0) {
LAB_0031d14c:
                    /* try { // try from 0031d15c to 0031d25f has its CatchHandler @ 0031d2b4 */
    pSVar9 = (StatisticsManager *)FUN_0031cc68(this,pSVar12);
  }
  else {
    pvVar3 = *(void **)param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    pSVar11 = pSVar12;
    do {
      while( true ) {
        pSVar9 = pSVar10;
        uVar13 = *(ulong *)(pSVar9 + 0x28);
        sVar2 = uVar13;
        if (uVar4 < uVar13) {
          sVar2 = uVar4;
        }
        if (sVar2 != 0) break;
LAB_0031d0e0:
        uVar8 = uVar13 - uVar4;
        if (0x7fffffff < (long)uVar8) goto LAB_0031d284;
        if (-0x80000001 < (long)uVar8) goto LAB_0031d0f8;
LAB_0031d0fc:
        pSVar1 = pSVar9 + 0x18;
        pSVar10 = *(StatisticsManager **)pSVar1;
        pSVar9 = pSVar11;
        if (*(StatisticsManager **)pSVar1 == (StatisticsManager *)0x0) goto LAB_0031d104;
      }
      uVar7 = memcmp(*(void **)(pSVar9 + 0x20),pvVar3,sVar2);
      uVar8 = (ulong)uVar7;
      if (uVar7 == 0) goto LAB_0031d0e0;
LAB_0031d0f8:
      if ((int)uVar8 < 0) goto LAB_0031d0fc;
LAB_0031d284:
      pSVar10 = *(StatisticsManager **)(pSVar9 + 0x10);
      pSVar11 = pSVar9;
    } while (*(StatisticsManager **)(pSVar9 + 0x10) != (StatisticsManager *)0x0);
LAB_0031d104:
    bVar5 = pSVar9 == pSVar12;
    pSVar12 = pSVar9;
    if (bVar5) goto LAB_0031d14c;
    uVar13 = *(ulong *)(pSVar9 + 0x28);
    sVar2 = uVar4;
    if (uVar13 < uVar4) {
      sVar2 = uVar13;
    }
    if (sVar2 == 0) {
LAB_0031d12c:
      uVar8 = uVar4 - uVar13;
      if ((long)uVar8 < 0x80000000) {
        if ((long)uVar8 < -0x80000000) goto LAB_0031d14c;
        goto LAB_0031d148;
      }
    }
    else {
      uVar7 = memcmp(pvVar3,*(void **)(pSVar9 + 0x20),sVar2);
      uVar8 = (ulong)uVar7;
      if (uVar7 == 0) goto LAB_0031d12c;
LAB_0031d148:
      if ((int)uVar8 < 0) goto LAB_0031d14c;
    }
  }
  *(int *)(pSVar9 + 0x40) = *(int *)(pSVar9 + 0x40) + 1;
code_r0x0031d178:
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x30));
  return iVar6;
}

