// 功能：功能未能确认；可见对 memcmp、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_005f1248
// address: 0x5f1248
// body: available
// range: 0x5f1248-0x5f1583 inclusive
// range: 0x5f1590-0x5f15b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5f15a4 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f1248(long param_1,undefined8 *param_2,undefined8 param_3,int param_4)

{
  QDebug *pQVar1;
  void *__s2;
  QDebug *pQVar2;
  char cVar3;
  bool bVar4;
  QTextStream *this;
  char **ppcVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  QDebug *pQVar15;
  QTextStream *local_30;
  QArrayData *local_28;
  char **local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  if (param_4 == 2) {
    lVar8 = *(long *)(param_1 + 0x28);
    uVar10 = 0;
    if (*(long *)(param_1 + 0x30) != lVar8) {
      do {
        plVar12 = *(long **)(lVar8 + uVar10 * 8);
        (**(code **)(*plVar12 + 0xc0))(&local_20,plVar12);
        ppcVar5 = local_20;
        if ((pcStack_18 == (char *)param_2[1]) &&
           ((pcStack_18 == (char *)0x0 ||
            (iVar7 = memcmp(local_20,(void *)*param_2,(size_t)pcStack_18), iVar7 == 0)))) {
          if (ppcVar5 != &local_10) {
            operator_delete(ppcVar5);
          }
          FUN_005f07a8(param_1,plVar12,param_3,2,1,uVar10 & 0xffffffff);
          return;
        }
        if (ppcVar5 != &local_10) {
          operator_delete(ppcVar5);
        }
        lVar8 = *(long *)(param_1 + 0x28);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (ulong)(*(long *)(param_1 + 0x30) - lVar8 >> 3));
    }
  }
  lVar8 = FUN_005ef858();
  local_20 = (char **)&DAT_3b00000002;
  pcStack_18 = "../../CfZeehoDashboard/base/pagefactory.h";
  local_10 = "createPage";
  pcStack_8 = "default";
  QMessageLogger::debug();
  this = local_30;
                    /* try { // try from 005f12f0 to 005f12f3 has its CatchHandler @ 005f15ac */
  QString::fromUtf8_helper("createPage:",0xb);
                    /* try { // try from 005f12fc to 005f12ff has its CatchHandler @ 005f1584 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_005f1330:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar7 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) goto LAB_005f1330;
  }
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
                    /* try { // try from 005f1350 to 005f1353 has its CatchHandler @ 005f15ac */
  QTextStream::operator<<(local_30,*(ulong *)(lVar8 + 0x28));
  if (local_30[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&local_30);
    lVar11 = *(long *)(lVar8 + 0x10);
  }
  else {
                    /* try { // try from 005f1544 to 005f156b has its CatchHandler @ 005f15ac */
    QTextStream::operator<<(local_30,' ');
    QDebug::~QDebug((QDebug *)&local_30);
    lVar11 = *(long *)(lVar8 + 0x10);
  }
  if (lVar11 == 0) {
    uVar9 = 0;
    goto LAB_005f1428;
  }
  __s2 = (void *)*param_2;
  pQVar2 = (QDebug *)param_2[1];
  lVar13 = lVar8 + 8;
  do {
    while( true ) {
      lVar14 = lVar11;
      pQVar15 = *(QDebug **)(lVar14 + 0x28);
      pQVar1 = pQVar15;
      if (pQVar2 < pQVar15) {
        pQVar1 = pQVar2;
      }
      if (pQVar1 != (QDebug *)0x0) break;
LAB_005f13b0:
      uVar10 = (long)pQVar15 - (long)pQVar2;
      if (0x7fffffff < (long)uVar10) goto LAB_005f14c0;
      if (-0x80000001 < (long)uVar10) goto LAB_005f13c4;
LAB_005f13c8:
      plVar12 = (long *)(lVar14 + 0x18);
      lVar11 = *plVar12;
      lVar14 = lVar13;
      if (*plVar12 == 0) goto LAB_005f13d0;
    }
    uVar6 = memcmp(*(void **)(lVar14 + 0x20),__s2,(size_t)pQVar1);
    uVar10 = (ulong)uVar6;
    if (uVar6 == 0) goto LAB_005f13b0;
LAB_005f13c4:
    if ((int)uVar10 < 0) goto LAB_005f13c8;
LAB_005f14c0:
    lVar11 = *(long *)(lVar14 + 0x10);
    lVar13 = lVar14;
  } while (*(long *)(lVar14 + 0x10) != 0);
LAB_005f13d0:
  if (lVar8 + 8 == lVar14) {
LAB_005f1574:
    uVar9 = 0;
    goto LAB_005f1428;
  }
  pQVar15 = *(QDebug **)(lVar14 + 0x28);
  pQVar1 = pQVar2;
  if (pQVar15 < pQVar2) {
    pQVar1 = pQVar15;
  }
  if ((pQVar1 == (QDebug *)0x0) ||
     (iVar7 = memcmp(__s2,*(void **)(lVar14 + 0x20),(size_t)pQVar1), iVar7 == 0)) {
    lVar8 = (long)pQVar2 - (long)pQVar15;
    if (lVar8 < 0x80000000) {
      if (lVar8 < -0x80000000) goto LAB_005f1574;
      iVar7 = (int)lVar8;
      goto LAB_005f1418;
    }
  }
  else {
LAB_005f1418:
    uVar9 = 0;
    if (iVar7 < 0) goto LAB_005f1428;
  }
  if (*(long *)(lVar14 + 0x50) == 0) {
    uVar9 = std::__throw_bad_function_call();
    QDebug::~QDebug(pQVar15);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar9);
                    /* catch() { ... } // from try @ 005f12f0 with catch @ 005f15ac
                       catch() { ... } // from try @ 005f1350 with catch @ 005f15ac
                       catch() { ... } // from try @ 005f1544 with catch @ 005f15ac */
  }
  uVar9 = (**(code **)(lVar14 + 0x58))();
LAB_005f1428:
  FUN_005f07a8(param_1,uVar9,param_3,param_4,0,0xffffffff);
  return;
}

