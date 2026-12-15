// 功能：调用 BtPhoneData::recordListChanged 处理状态变化。
// rea decompile_all
// name: FUN_0061b2f8
// address: 0x61b2f8
// body: available
// range: 0x61b2f8-0x61b517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x61b514 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061b2f8(undefined8 *param_1,int *param_2)

{
  pthread_rwlock_t *__rwlock;
  long lVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  BtPhoneData *this;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  QDebug aQStack_28 [8];
  long local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  char *local_10;
  char *local_8;
  
  iVar3 = *param_2;
  local_20 = 0x13a00000002;
  local_10 = "operator()";
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x6e0b70;
  local_8 = "default";
  QMessageLogger::debug();
                    /* try { // try from 0061b368 to 0061b37b has its CatchHandler @ 0061b534 */
  puVar7 = (undefined8 *)FUN_00620648(aQStack_28,"Error: ");
  QTextStream::operator<<((QTextStream *)*puVar7,iVar3);
  if (((QTextStream *)*puVar7)[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0061b4bc to 0061b4bf has its CatchHandler @ 0061b534 */
    QTextStream::operator<<((QTextStream *)*puVar7,' ');
  }
  QDebug::~QDebug(aQStack_28);
  FUN_00619fe8(*param_1,0);
  this = (BtPhoneData *)*param_1;
  this[0xb0] = (BtPhoneData)0x0;
  if (*(int *)(*(long *)(this + 0x48) + 0xc) != *(int *)(*(long *)(this + 0x48) + 8)) {
    BtPhoneData::recordListChanged(this);
  }
  mmi::utils::defaultFutureHolder();
  lVar5 = local_20;
  iVar3 = *(int *)(param_1 + 1);
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  iVar6 = pthread_rwlock_wrlock(__rwlock);
  if (iVar6 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061b514 to 0061b517 has its CatchHandler @ 0061b518 */
    std::__throw_system_error(0x23);
  }
  lVar1 = *(long *)(lVar5 + 0x40);
  uVar2 = *(ulong *)(lVar5 + 0x48);
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = (ulong)(long)iVar3 / uVar2;
  }
  lVar11 = (long)iVar3 - uVar4 * uVar2;
  plVar13 = *(long **)(lVar1 + lVar11 * 8);
  if (plVar13 != (long *)0x0) {
    iVar6 = (int)((long *)*plVar13)[1];
    plVar14 = (long *)*plVar13;
    plVar12 = plVar13;
    do {
      plVar8 = plVar14;
      if (iVar3 == iVar6) {
        plVar14 = (long *)*plVar12;
        lVar9 = *plVar14;
        if (plVar13 == plVar12) {
          if (lVar9 == 0) {
            plVar13 = plVar12;
          }
          else {
            uVar4 = 0;
            if (uVar2 != 0) {
              uVar4 = (ulong)(long)*(int *)(lVar9 + 8) / uVar2;
            }
            lVar10 = (long)*(int *)(lVar9 + 8) - uVar4 * uVar2;
            if (lVar11 == lVar10) goto LAB_0061b46c;
            *(long **)(lVar1 + lVar10 * 8) = plVar12;
            plVar13 = *(long **)(lVar1 + lVar11 * 8);
          }
          if (plVar13 == (long *)(lVar5 + 0x50)) {
            *(long *)(lVar5 + 0x50) = lVar9;
          }
          *(undefined8 *)(lVar1 + lVar11 * 8) = 0;
          lVar9 = *plVar14;
        }
        else if (lVar9 != 0) {
          uVar4 = 0;
          if (uVar2 != 0) {
            uVar4 = (ulong)(long)*(int *)(lVar9 + 8) / uVar2;
          }
          lVar10 = (long)*(int *)(lVar9 + 8) - uVar4 * uVar2;
          if (lVar11 != lVar10) {
            *(long **)(lVar1 + lVar10 * 8) = plVar12;
            lVar9 = *plVar14;
          }
        }
LAB_0061b46c:
        this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar14[3];
        *plVar12 = lVar9;
        if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
        }
        operator_delete(plVar14);
        *(long *)(lVar5 + 0x58) = *(long *)(lVar5 + 0x58) + -1;
        break;
      }
      plVar14 = (long *)*plVar8;
      if (plVar14 == (long *)0x0) break;
      iVar6 = *(int *)(plVar14 + 1);
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = (ulong)(long)iVar6 / uVar2;
      }
      plVar12 = plVar8;
    } while (lVar11 == (long)iVar6 - uVar4 * uVar2);
  }
  pthread_rwlock_unlock(__rwlock);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  return;
}

