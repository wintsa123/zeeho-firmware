// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0061b0b8
// address: 0x61b0b8
// body: available
// range: 0x61b0b8-0x61b2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x61b2c4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061b0b8(long param_1,char *param_2)

{
  pthread_rwlock_t *__rwlock;
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  QDebug aQStack_28 [8];
  long local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  char *local_10;
  char *local_8;
  
  local_20 = 0xd200000002;
  local_10 = "operator()";
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x6e0b70;
  local_8 = "default";
  QMessageLogger::debug();
                    /* try { // try from 0061b128 to 0061b153 has its CatchHandler @ 0061b2e4 */
  puVar8 = (undefined8 *)FUN_00620648(aQStack_28,"onSuccess: ");
  pcVar1 = "false";
  if (*param_2 != '\0') {
    pcVar1 = "true";
  }
  QTextStream::operator<<((QTextStream *)*puVar8,pcVar1);
  if (((QTextStream *)*puVar8)[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0061b26c to 0061b26f has its CatchHandler @ 0061b2e4 */
    QTextStream::operator<<((QTextStream *)*puVar8,' ');
  }
  QDebug::~QDebug(aQStack_28);
  mmi::utils::defaultFutureHolder();
  lVar6 = local_20;
  iVar4 = *(int *)(param_1 + 8);
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  iVar7 = pthread_rwlock_wrlock(__rwlock);
  if (iVar7 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061b2c4 to 0061b2c7 has its CatchHandler @ 0061b2c8 */
    std::__throw_system_error(0x23);
  }
  lVar2 = *(long *)(lVar6 + 0x40);
  uVar3 = *(ulong *)(lVar6 + 0x48);
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = (ulong)(long)iVar4 / uVar3;
  }
  lVar12 = (long)iVar4 - uVar5 * uVar3;
  plVar14 = *(long **)(lVar2 + lVar12 * 8);
  if (plVar14 != (long *)0x0) {
    iVar7 = (int)((long *)*plVar14)[1];
    plVar15 = (long *)*plVar14;
    plVar13 = plVar14;
    do {
      plVar9 = plVar15;
      if (iVar4 == iVar7) {
        plVar15 = (long *)*plVar13;
        lVar10 = *plVar15;
        if (plVar14 == plVar13) {
          if (lVar10 == 0) {
            plVar14 = plVar13;
          }
          else {
            uVar5 = 0;
            if (uVar3 != 0) {
              uVar5 = (ulong)(long)*(int *)(lVar10 + 8) / uVar3;
            }
            lVar11 = (long)*(int *)(lVar10 + 8) - uVar5 * uVar3;
            if (lVar12 == lVar11) goto LAB_0061b21c;
            *(long **)(lVar2 + lVar11 * 8) = plVar13;
            plVar14 = *(long **)(lVar2 + lVar12 * 8);
          }
          if (plVar14 == (long *)(lVar6 + 0x50)) {
            *(long *)(lVar6 + 0x50) = lVar10;
          }
          *(undefined8 *)(lVar2 + lVar12 * 8) = 0;
          lVar10 = *plVar15;
        }
        else if (lVar10 != 0) {
          uVar5 = 0;
          if (uVar3 != 0) {
            uVar5 = (ulong)(long)*(int *)(lVar10 + 8) / uVar3;
          }
          lVar11 = (long)*(int *)(lVar10 + 8) - uVar5 * uVar3;
          if (lVar12 != lVar11) {
            *(long **)(lVar2 + lVar11 * 8) = plVar13;
            lVar10 = *plVar15;
          }
        }
LAB_0061b21c:
        this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar15[3];
        *plVar13 = lVar10;
        if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
        }
        operator_delete(plVar15);
        *(long *)(lVar6 + 0x58) = *(long *)(lVar6 + 0x58) + -1;
        break;
      }
      plVar15 = (long *)*plVar9;
      if (plVar15 == (long *)0x0) break;
      iVar7 = *(int *)(plVar15 + 1);
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = (ulong)(long)iVar7 / uVar3;
      }
      plVar13 = plVar9;
    } while (lVar12 == (long)iVar7 - uVar5 * uVar3);
  }
  pthread_rwlock_unlock(__rwlock);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  return;
}

