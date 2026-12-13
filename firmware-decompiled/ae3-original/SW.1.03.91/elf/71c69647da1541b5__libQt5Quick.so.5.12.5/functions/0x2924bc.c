// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002924bc
// address: 0x2924bc
// body: available
// range: 0x2924bc-0x2926df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002924bc(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = FUN_00278914();
  cVar1 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar4 = FUN_00229d88(aQStack_38,"begin windowDestroyed()");
    FUN_00229d3c(aQStack_30,uVar4);
    operator<<(aQStack_28,aQStack_30,param_2);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  lVar3 = param_1 + 0x30;
  lVar5 = FUN_00294604(lVar3,param_2);
  if (lVar5 != 0) {
    FUN_00291f1c(param_1,lVar5);
    FUN_0029213c(param_1,lVar5,1);
    plVar6 = *(long **)(lVar5 + 8);
    while (cVar1 = QThread::isRunning(), cVar1 != '\0') {
      QThread::yieldCurrentThread();
    }
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
    iVar2 = FUN_00229c8c(lVar3);
    lVar5 = 0;
    while ((int)lVar5 < iVar2) {
      if (**(long **)(*(long *)(param_1 + 0x30) +
                      (*(int *)(*(long *)(param_1 + 0x30) + 8) + lVar5) * 8 + 0x10) == param_2) {
        FUN_002946c8(lVar3);
        pvVar7 = *(void **)(*(long *)(param_1 + 0x30) +
                            (*(int *)(*(long *)(param_1 + 0x30) + 8) + lVar5) * 8 + 0x10);
        if (pvVar7 != (void *)0x0) {
          QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)((long)pvVar7 + 0x10));
          operator_delete(pvVar7);
        }
        QListData::remove((int)lVar3);
        break;
      }
      lVar5 = lVar5 + 1;
    }
    FUN_00291878(param_1);
    lVar3 = FUN_00278914();
    cVar1 = FUN_0026c2a4(lVar3 + 0x10);
    if (cVar1 != '\0') {
      lVar3 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar4 = FUN_00229d88(aQStack_38,"done windowDestroyed()");
      FUN_00229d3c(aQStack_30,uVar4);
      operator<<(aQStack_28,aQStack_30,param_2);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
  }
  return;
}

