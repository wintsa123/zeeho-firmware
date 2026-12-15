// 功能：FutureHolder：移除 Future。
// rea decompile_all
// name: mmi::utils::FutureHolder::removeFuture
// address: 0x19a430
// body: available
// range: 0x19a430-0x19a587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19a528 to 0x181540 <EXTERNAL>::pthread_rwlock_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::FutureHolder::removeFuture(int) */

int __thiscall mmi::utils::FutureHolder::removeFuture(FutureHolder *this,int param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  FutureHolder *pFVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  FutureHolder *pFVar7;
  FutureHolder *pFVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  FutureHolder *pFVar12;
  long *plVar13;
  
  iVar5 = pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 8));
  if (iVar5 == 0x23) {
    std::__throw_system_error(0x23);
                    /* WARNING: Does not return */
    pcVar4 = (code *)UndefinedInstructionException(0,0x19a584);
    (*pcVar4)();
  }
  lVar1 = *(long *)(this + 0x40);
  uVar2 = *(ulong *)(this + 0x48);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = (ulong)(long)param_1 / uVar2;
  }
  lVar11 = (long)param_1 - uVar3 * uVar2;
  pFVar12 = *(FutureHolder **)(lVar1 + lVar11 * 8);
  if (pFVar12 != (FutureHolder *)0x0) {
    iVar5 = *(int *)(*(FutureHolder **)pFVar12 + 8);
    pFVar7 = pFVar12;
    pFVar8 = *(FutureHolder **)pFVar12;
    do {
      if (param_1 == iVar5) {
        plVar13 = *(long **)pFVar7;
        lVar9 = *plVar13;
        if (pFVar12 == pFVar7) {
          if (lVar9 == 0) {
            pFVar12 = pFVar7;
          }
          else {
            uVar3 = 0;
            if (uVar2 != 0) {
              uVar3 = (ulong)(long)*(int *)(lVar9 + 8) / uVar2;
            }
            lVar10 = (long)*(int *)(lVar9 + 8) - uVar3 * uVar2;
            if (lVar11 == lVar10) goto LAB_0019a4f0;
            *(FutureHolder **)(lVar1 + lVar10 * 8) = pFVar7;
            pFVar12 = *(FutureHolder **)(lVar1 + lVar11 * 8);
          }
          if (pFVar12 == this + 0x50) {
            *(long *)(this + 0x50) = lVar9;
          }
          *(undefined8 *)(lVar1 + lVar11 * 8) = 0;
          lVar9 = *plVar13;
        }
        else if (lVar9 != 0) {
          uVar3 = 0;
          if (uVar2 != 0) {
            uVar3 = (ulong)(long)*(int *)(lVar9 + 8) / uVar2;
          }
          lVar10 = (long)*(int *)(lVar9 + 8) - uVar3 * uVar2;
          if (lVar11 != lVar10) {
            *(FutureHolder **)(lVar1 + lVar10 * 8) = pFVar7;
            lVar9 = *plVar13;
          }
        }
LAB_0019a4f0:
        this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar13[3];
        *(long *)pFVar7 = lVar9;
        if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
        }
        operator_delete(plVar13);
        *(long *)(this + 0x58) = *(long *)(this + 0x58) + -1;
        break;
      }
      pFVar6 = *(FutureHolder **)pFVar8;
      if (pFVar6 == (FutureHolder *)0x0) break;
      iVar5 = *(int *)(pFVar6 + 8);
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = (ulong)(long)iVar5 / uVar2;
      }
      pFVar7 = pFVar8;
      pFVar8 = pFVar6;
    } while (lVar11 == (long)iVar5 - uVar3 * uVar2);
  }
  iVar5 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 8));
  return iVar5;
}

