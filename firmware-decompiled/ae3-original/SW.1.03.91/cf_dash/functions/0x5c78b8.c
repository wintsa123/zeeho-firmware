// 功能：功能未能确认；可见对 QMutex::lock、QTimer::stop 的调用。
// rea decompile_all
// name: FUN_005c78b8
// address: 0x5c78b8
// body: available
// range: 0x5c78b8-0x5c7c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c78b8(QObject *param_1)

{
  QObject *pQVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  uint *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  uint *puVar9;
  QMapNodeBase *pQVar10;
  long lVar11;
  QMapNodeBase *pQVar12;
  undefined8 local_8;
  
  pQVar1 = param_1 + 0x20;
  *(undefined ***)param_1 = &PTR_LAB_01006cb0;
  QMutex::lock();
  puVar6 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar6) {
    FUN_005ca920(pQVar1);
    puVar6 = *(uint **)(param_1 + 0x20);
  }
  puVar9 = puVar6 + 2;
  if (*(long *)(puVar6 + 4) != 0) {
    puVar9 = *(uint **)(puVar6 + 8);
  }
  while( true ) {
    if (1 < *puVar6) {
      FUN_005ca920(pQVar1);
    }
    piVar7 = *(int **)pQVar1;
    if (puVar9 == (uint *)(piVar7 + 2)) break;
    QTimer::stop();
    QObject::deleteLater();
    puVar9 = (uint *)QMapNodeBase::nextNode();
    puVar6 = *(uint **)pQVar1;
  }
  *(undefined8 **)(param_1 + 0x20) = &QMapDataBase::shared_null;
  if (*piVar7 == 0) {
LAB_005c7bb8:
    FUN_005c8550();
    if ((int)QMapDataBase::shared_null != 0) goto LAB_005c79a8;
LAB_005c7bc8:
    FUN_005c8550(&QMapDataBase::shared_null);
  }
  else {
    if (*piVar7 != -1) {
      do {
        iVar2 = *piVar7;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005c7bb8;
    }
    if ((int)QMapDataBase::shared_null == 0) goto LAB_005c7bc8;
LAB_005c79a8:
    if ((int)QMapDataBase::shared_null != -1) {
      do {
        iVar2 = (int)QMapDataBase::shared_null + -1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(&QMapDataBase::shared_null,0x10);
        if (bVar4) {
          cVar5 = ExclusiveMonitorsStatus();
          QMapDataBase::shared_null._0_4_ = iVar2;
        }
      } while (cVar5 != '\0');
      if (iVar2 == 0) goto LAB_005c7bc8;
    }
  }
  pQVar1 = param_1 + 0x38;
  QMutex::lock();
  puVar6 = *(uint **)(param_1 + 0x38);
  if (1 < *puVar6) {
    FUN_005caab0(pQVar1);
    puVar6 = *(uint **)(param_1 + 0x38);
  }
  pQVar10 = (QMapNodeBase *)(puVar6 + 2);
  if (*(long *)(puVar6 + 4) != 0) {
    pQVar10 = *(QMapNodeBase **)(puVar6 + 8);
  }
  while( true ) {
    if (1 < *puVar6) {
      FUN_005caab0(pQVar1);
    }
    pQVar12 = *(QMapNodeBase **)pQVar1;
    if (pQVar10 == pQVar12 + 8) break;
    local_8 = *(undefined8 *)(pQVar10 + 0x20);
    cVar5 = QFutureWatcherBase::isRunning();
    if (cVar5 == '\0') {
      puVar8 = *(undefined8 **)(param_1 + 0x48);
      if (puVar8 != *(undefined8 **)(param_1 + 0x50)) goto LAB_005c7a1c;
LAB_005c7a8c:
      FUN_005c7d48(param_1 + 0x40,puVar8,&local_8);
    }
    else {
      QFutureWatcherBase::cancel();
      QFutureWatcherBase::waitForFinished();
      puVar8 = *(undefined8 **)(param_1 + 0x48);
      if (puVar8 == *(undefined8 **)(param_1 + 0x50)) goto LAB_005c7a8c;
LAB_005c7a1c:
      *puVar8 = local_8;
      *(undefined8 **)(param_1 + 0x48) = puVar8 + 1;
    }
    pQVar10 = (QMapNodeBase *)QMapNodeBase::nextNode();
    puVar6 = *(uint **)pQVar1;
  }
  *(undefined8 **)(param_1 + 0x38) = &QMapDataBase::shared_null;
  if (*(int *)pQVar12 == 0) {
LAB_005c7c28:
    if (*(long *)(pQVar12 + 0x10) != 0) {
      QMapDataBase::freeTree(pQVar12,(int)*(long *)(pQVar12 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar12);
  }
  else if (*(int *)pQVar12 != -1) {
    do {
      iVar2 = *(int *)pQVar12;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
      if (bVar4) {
        *(int *)pQVar12 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005c7c28;
  }
  if ((int)QMapDataBase::shared_null == 0) {
LAB_005c7c08:
    if (__QGuiApplication != 0) {
      QMapDataBase::freeTree((QMapNodeBase *)&QMapDataBase::shared_null,(int)__QGuiApplication);
    }
    QMapDataBase::freeData((QMapDataBase *)&QMapDataBase::shared_null);
  }
  else if ((int)QMapDataBase::shared_null != -1) {
    do {
      iVar2 = (int)QMapDataBase::shared_null + -1;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(&QMapDataBase::shared_null,0x10);
      if (bVar4) {
        cVar5 = ExclusiveMonitorsStatus();
        QMapDataBase::shared_null._0_4_ = iVar2;
      }
    } while (cVar5 != '\0');
    if (iVar2 == 0) goto LAB_005c7c08;
  }
  lVar11 = *(long *)(param_1 + 0x40);
  lVar3 = *(long *)(param_1 + 0x48);
  if (lVar3 != lVar11) {
    do {
      lVar11 = lVar11 + 8;
      QObject::deleteLater();
    } while (lVar3 != lVar11);
    lVar11 = *(long *)(param_1 + 0x40);
  }
  *(long *)(param_1 + 0x48) = lVar11;
  QMutex::unlock();
  QMutex::unlock();
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x40));
  }
  pQVar10 = *(QMapNodeBase **)(param_1 + 0x38);
  if (*(int *)pQVar10 == 0) {
LAB_005c7be8:
    if (*(long *)(pQVar10 + 0x10) != 0) {
      QMapDataBase::freeTree(pQVar10,(int)*(long *)(pQVar10 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar10);
  }
  else if (*(int *)pQVar10 != -1) {
    do {
      iVar2 = *(int *)pQVar10;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
      if (bVar4) {
        *(int *)pQVar10 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 + -1 == 0) {
      pQVar10 = *(QMapNodeBase **)(param_1 + 0x38);
      goto LAB_005c7be8;
    }
  }
  QMutex::~QMutex((QMutex *)(param_1 + 0x28));
  piVar7 = *(int **)(param_1 + 0x20);
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_005c7b8c;
    do {
      iVar2 = *piVar7;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 + -1 != 0) goto LAB_005c7b8c;
    piVar7 = *(int **)(param_1 + 0x20);
  }
  FUN_005c8550(piVar7);
LAB_005c7b8c:
  QMutex::~QMutex((QMutex *)(param_1 + 0x10));
  QObject::~QObject(param_1);
  return;
}

