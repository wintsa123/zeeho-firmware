// 功能：功能未能确认；可见对 QObject::QObject、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_005f7288
// address: 0x5f7288
// body: available
// range: 0x5f7288-0x5f774f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f774c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005f74ec) */
/* WARNING: Removing unreachable block (ram,0x005f74fc) */
/* WARNING: Removing unreachable block (ram,0x005f7554) */
/* WARNING: Removing unreachable block (ram,0x005f7564) */
/* WARNING: Removing unreachable block (ram,0x005f7594) */
/* WARNING: Removing unreachable block (ram,0x005f75e0) */
/* WARNING: Removing unreachable block (ram,0x005f75f0) */
/* WARNING: Removing unreachable block (ram,0x005f7538) */

int FUN_005f7288(QObject *param_1)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  QTextStream *pQVar8;
  int iVar9;
  undefined8 *puVar10;
  QTextStream *local_40;
  QTextStream *local_38;
  QArrayData *local_30;
  long *local_28;
  long local_20;
  long *local_18;
  char *local_10;
  char *pcStack_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_01004388;
  local_20 = 0xe00000002;
  local_18 = (long *)0x6ddbc0;
  local_10 = "TranslatableObject";
  pcStack_8 = "default";
                    /* try { // try from 005f72fc to 005f72ff has its CatchHandler @ 005f7750 */
  QMessageLogger::debug();
  pQVar8 = local_38;
                    /* try { // try from 005f7318 to 005f731b has its CatchHandler @ 005f77d8 */
  QString::fromUtf8_helper("TranslatableObject",0x12);
                    /* try { // try from 005f7324 to 005f7327 has its CatchHandler @ 005f776c */
  QTextStream::operator<<(pQVar8,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_005f74c8:
    QArrayData::deallocate(local_30,2,8);
    QVar4 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar9 = *(int *)local_30;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar6) {
          *(int *)local_30 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 + -1 == 0) goto LAB_005f74c8;
    }
    QVar4 = local_38[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 005f74e4 to 005f74e7 has its CatchHandler @ 005f77d8 */
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  iVar9 = pthread_mutex_lock((pthread_mutex_t *)g_translatable_mutex);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005f774c to 005f774f has its CatchHandler @ 005f7750 */
    std::__throw_system_error(iVar9);
  }
  local_28 = (long *)0x0;
  local_30 = (QArrayData *)param_1;
                    /* try { // try from 005f7388 to 005f738b has its CatchHandler @ 005f7764 */
  local_28 = operator_new(0x18);
  *local_28 = (long)&PTR_LAB_01003db0;
  local_28[1] = 0x100000001;
  local_28[2] = (long)param_1;
  puVar10 = DAT_01014110;
  if (DAT_01014110 == DAT_01014118) {
                    /* try { // try from 005f758c to 005f76b3 has its CatchHandler @ 005f7784 */
    FUN_005f7f38(&g_translatable_objects,DAT_01014110,(QString *)&local_30);
  }
  else {
    *DAT_01014110 = local_30;
    puVar10[1] = local_28;
    if (local_28 != (long *)0x0) {
      plVar1 = local_28 + 1;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)*plVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      puVar10 = DAT_01014110;
    }
    DAT_01014110 = puVar10 + 2;
  }
                    /* try { // try from 005f73fc to 005f73ff has its CatchHandler @ 005f7784 */
  mmi::system::defaultSystemManager();
  plVar2 = local_18;
  plVar1 = DAT_010140b8;
  DAT_010140b0 = local_20;
  local_20 = 0;
  local_18 = (long *)0x0;
  DAT_010140b8 = plVar2;
  if (plVar1 != (long *)0x0) {
    plVar2 = plVar1 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      piVar3 = (int *)((long)plVar1 + 0xc);
      do {
        iVar9 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
      plVar1 = local_18;
      if (local_18 != (long *)0x0) {
        plVar2 = local_18 + 1;
        do {
          lVar7 = *plVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *(int *)plVar2 = (int)lVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*local_18 + 0x10))(local_18);
          piVar3 = (int *)((long)plVar1 + 0xc);
          do {
            iVar9 = *piVar3;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar6) {
              *piVar3 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
      }
    }
  }
  if (DAT_010140b0 != 0) goto LAB_005f7470;
  local_20 = 0x1900000002;
  local_18 = (long *)0x6ddbc0;
  local_10 = "TranslatableObject";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar8 = local_40;
                    /* try { // try from 005f76c8 to 005f76cb has its CatchHandler @ 005f77e0 */
  QString::fromUtf8_helper("Failed to get ISystemManager instance!",0x26);
                    /* try { // try from 005f76d4 to 005f76d7 has its CatchHandler @ 005f77bc */
  QTextStream::operator<<(pQVar8,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_005f7708:
    QArrayData::deallocate((QArrayData *)local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar9 = *(int *)local_38;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 + -1 == 0) goto LAB_005f7708;
  }
  if (local_40[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005f7730 to 005f7733 has its CatchHandler @ 005f77e0 */
    QTextStream::operator<<(local_40,' ');
  }
  QDebug::~QDebug((QDebug *)&local_40);
LAB_005f7470:
  plVar1 = local_28;
  if (local_28 != (long *)0x0) {
    plVar2 = local_28 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar3 = (int *)((long)plVar1 + 0xc);
      do {
        iVar9 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
  }
  iVar9 = pthread_mutex_unlock((pthread_mutex_t *)g_translatable_mutex);
  return iVar9;
}

