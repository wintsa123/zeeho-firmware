// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_005f5e28
// address: 0x5f5e28
// body: available
// range: 0x5f5e28-0x5f626f inclusive
// range: 0x5f6284-0x5f628f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f626c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005f614c) */
/* WARNING: Removing unreachable block (ram,0x005f615c) */
/* WARNING: Removing unreachable block (ram,0x005f60e8) */
/* WARNING: Removing unreachable block (ram,0x005f60f8) */

void FUN_005f5e28(QObject *param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  QTextStream *this;
  int iVar5;
  undefined8 *puVar6;
  QObject *pQVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  QTextStream *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  local_10 = "~TranslatableObject";
  *(undefined ***)param_1 = &PTR_metaObject_01004388;
  local_20 = 0x1e00000002;
  pcStack_18 = "../../CfZeehoDashboard/base/translatableobject.cpp";
  local_8 = "default";
  QMessageLogger::debug();
  this = local_30;
  QString::fromUtf8_helper("~TranslatableObject",0x13);
                    /* try { // try from 005f5eb0 to 005f5eb3 has its CatchHandler @ 005f6270 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_005f6198:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar5 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 == 0) goto LAB_005f6198;
  }
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)g_translatable_mutex);
  puVar13 = DAT_01014110;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  lVar8 = (long)DAT_01014110 - (long)g_translatable_objects;
  if (lVar8 >> 6 < 1) {
    puVar10 = g_translatable_objects;
LAB_005f5fc4:
    lVar8 = lVar8 >> 4;
    if (lVar8 == 2) {
LAB_005f6210:
      if (param_1 != (QObject *)*puVar10) {
        puVar10 = puVar10 + 2;
LAB_005f6220:
        if (param_1 != (QObject *)*puVar10) goto LAB_005f5fe0;
      }
    }
    else {
      if (lVar8 != 3) {
        if (lVar8 != 1) goto LAB_005f5fe0;
        goto LAB_005f6220;
      }
      if (param_1 != (QObject *)*puVar10) {
        puVar10 = puVar10 + 2;
        goto LAB_005f6210;
      }
    }
    puVar11 = puVar10;
  }
  else if (param_1 == (QObject *)*g_translatable_objects) {
    puVar11 = g_translatable_objects;
  }
  else {
    puVar11 = g_translatable_objects + 2;
    if ((param_1 != (QObject *)g_translatable_objects[2]) &&
       (puVar11 = g_translatable_objects + 4, param_1 != (QObject *)g_translatable_objects[4])) {
      puVar10 = g_translatable_objects + (lVar8 >> 6) * 8;
      puVar6 = g_translatable_objects;
      if (param_1 != (QObject *)g_translatable_objects[6]) {
        while (puVar11 = puVar6 + 8, puVar10 != puVar11) {
          if (param_1 == (QObject *)puVar6[8]) goto LAB_005f6018;
          if (param_1 == (QObject *)puVar6[10]) {
            puVar11 = puVar6 + 10;
            goto LAB_005f6018;
          }
          if (param_1 == (QObject *)puVar6[0xc]) {
            puVar11 = puVar6 + 0xc;
            goto LAB_005f6018;
          }
          if (param_1 == (QObject *)puVar6[0xe]) {
            puVar11 = puVar6 + 0xe;
            goto LAB_005f6018;
          }
          puVar6 = puVar11;
        }
        lVar8 = (long)DAT_01014110 - (long)puVar10;
        goto LAB_005f5fc4;
      }
      puVar11 = g_translatable_objects + 6;
    }
  }
LAB_005f6018:
  if (DAT_01014110 != puVar11) {
    puVar10 = puVar11 + 2;
    if (DAT_01014110 == puVar10) {
      puVar13 = puVar11;
      puVar6 = puVar10;
    }
    else {
      do {
        pQVar7 = (QObject *)*puVar10;
        if (param_1 != pQVar7) {
          uVar9 = puVar10[1];
          *puVar10 = 0;
          puVar10[1] = 0;
          plVar12 = (long *)puVar11[1];
          *puVar11 = pQVar7;
          puVar11[1] = uVar9;
          if (plVar12 != (long *)0x0) {
            plVar1 = plVar12 + 1;
            do {
              lVar8 = *plVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar4) {
                *(int *)plVar1 = (int)lVar8 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar8 == 1) {
              (**(code **)(*plVar12 + 0x10))(plVar12);
              piVar2 = (int *)((long)plVar12 + 0xc);
              do {
                iVar5 = *piVar2;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar4) {
                  *piVar2 = iVar5 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar5 == 1) {
                (**(code **)(*plVar12 + 0x18))(plVar12);
              }
            }
          }
          puVar11 = puVar11 + 2;
        }
        puVar10 = puVar10 + 2;
      } while (puVar13 != puVar10);
      if (puVar11 == DAT_01014110) goto LAB_005f5fe0;
      puVar10 = puVar11 + 2;
      puVar13 = puVar11;
      puVar6 = DAT_01014110;
    }
    while( true ) {
      plVar12 = (long *)puVar11[1];
      if (plVar12 != (long *)0x0) {
        plVar1 = plVar12 + 1;
        do {
          lVar8 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *(int *)plVar1 = (int)lVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar8 == 1) {
          (**(code **)(*plVar12 + 0x10))(plVar12);
          piVar2 = (int *)((long)plVar12 + 0xc);
          do {
            iVar5 = *piVar2;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar5 == 1) {
            (**(code **)(*plVar12 + 0x18))(plVar12);
          }
        }
      }
      if (puVar10 == puVar6) break;
      puVar11 = puVar10;
      puVar10 = puVar10 + 2;
    }
    DAT_01014110 = puVar13;
  }
LAB_005f5fe0:
  pthread_mutex_unlock((pthread_mutex_t *)g_translatable_mutex);
  QObject::~QObject(param_1);
  return;
}

