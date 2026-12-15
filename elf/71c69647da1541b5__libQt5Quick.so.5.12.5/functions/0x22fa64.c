// 功能：功能未能确认；可见对 QAbstractAnimationJob::setLoopCount、QAbstractAnimationJob::setDisableUserControl 的调用。
// rea decompile_all
// name: FUN_0022fa64
// address: 0x22fa64
// body: available
// range: 0x22fa64-0x22fbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022fa64(long param_1)

{
  QQmlProperty *pQVar1;
  Data *pDVar2;
  Data *pDVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  QQmlProperty *this;
  void *pvVar7;
  long *plVar8;
  Data *pDVar9;
  Data *local_10;
  Data *local_8;
  
  lVar6 = *(long *)(param_1 + 8);
  if ((*(byte *)(lVar6 + 0x90) & 1) != 0) {
    plVar5 = *(long **)(lVar6 + 0x80);
    if (plVar5 == (long *)0x0) {
      *(undefined8 *)(lVar6 + 0x88) = 0;
    }
    else {
      plVar8 = *(long **)(lVar6 + 0x88);
      local_8 = (Data *)&QListData::shared_null;
      local_10 = (Data *)&QListData::shared_null;
      plVar5 = (long *)(**(code **)(*plVar5 + 0x78))(plVar5,&local_10,&local_8,0,0);
      *(long **)(lVar6 + 0x88) = plVar5;
      if ((plVar8 != (long *)0x0) && (plVar5 != plVar8)) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
      if (*(long *)(lVar6 + 0x88) != 0) {
        QAbstractAnimationJob::setLoopCount((int)*(long *)(lVar6 + 0x88));
        QAbstractAnimationJob::setDisableUserControl();
        QAbstractAnimationJob::start();
        QAbstractAnimationJob::pause();
        FUN_0022f8ac(param_1);
      }
      cVar4 = FUN_00217750(local_8);
      pDVar3 = local_8;
      if (cVar4 == '\0') {
        pQVar1 = (QQmlProperty *)(local_8 + (long)*(int *)(local_8 + 8) * 8 + 0x10);
        this = (QQmlProperty *)(local_8 + (long)*(int *)(local_8 + 0xc) * 8 + 0x10);
        while (pQVar1 != this) {
          this = this + -8;
          QQmlProperty::~QQmlProperty(this);
        }
        QListData::dispose(pDVar3);
      }
      cVar4 = FUN_00217750(local_10);
      pDVar3 = local_10;
      if (cVar4 == '\0') {
        pDVar2 = local_10 + (long)*(int *)(local_10 + 8) * 8 + 0x10;
        pDVar9 = local_10 + (long)*(int *)(local_10 + 0xc) * 8 + 0x10;
        while (pDVar2 != pDVar9) {
          pDVar9 = pDVar9 + -8;
          pvVar7 = *(void **)pDVar9;
          if (pvVar7 != (void *)0x0) {
            FUN_0021a56c((long)pvVar7 + 0x50);
            FUN_0022a58c((long)pvVar7 + 0x38);
            FUN_0022a58c((long)pvVar7 + 0x30);
            QVariant::~QVariant((QVariant *)((long)pvVar7 + 0x20));
            QVariant::~QVariant((QVariant *)((long)pvVar7 + 0x10));
            QQmlProperty::~QQmlProperty((QQmlProperty *)((long)pvVar7 + 8));
            operator_delete(pvVar7);
          }
        }
        QListData::dispose(pDVar3);
      }
    }
  }
  return;
}

