// 功能：调用 QQuickItemView::highlightItemChanged 处理状态变化。
// rea decompile_all
// name: FUN_0035bdb8
// address: 0x35bdb8
// body: available
// range: 0x35bdb8-0x35c077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035bdb8(long param_1)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  QObject *pQVar5;
  void *pvVar6;
  QQuickItem *pQVar7;
  void *pvVar8;
  long lVar9;
  QQuickItemView *this;
  double dVar10;
  undefined8 uVar11;
  undefined *local_10;
  QQmlProperty aQStack_8 [8];
  
  this = *(QQuickItemView **)(param_1 + 8);
  plVar4 = *(long **)(param_1 + 0x6b0);
  if (plVar4 == (long *)0x0) {
    bVar2 = false;
  }
  else {
    if (plVar4 == *(long **)(param_1 + 0x5a8)) {
      *(undefined8 *)(param_1 + 0x5a8) = 0;
    }
    (**(code **)(*plVar4 + 8))();
    *(undefined8 *)(param_1 + 0x6b0) = 0;
    if (*(long **)(param_1 + 0x748) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x748) + 8))();
    }
    if (*(long **)(param_1 + 0x750) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x750) + 8))();
    }
    if (*(long **)(param_1 + 0x758) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x758) + 8))();
    }
    bVar2 = true;
    *(undefined8 *)(param_1 + 0x748) = 0;
    *(undefined8 *)(param_1 + 0x750) = 0;
    *(undefined8 *)(param_1 + 0x758) = 0;
  }
  if ((*(long *)(param_1 + 0x5a0) == 0) ||
     (pQVar5 = (QObject *)FUN_00350ae4(param_1), pQVar5 == (QObject *)0x0)) {
    if (!bVar2) {
      return;
    }
  }
  else {
    pvVar6 = operator_new(0x60);
    FUN_00361b90(pvVar6,pQVar5,this,1);
    FUN_0034ecd8(pvVar6,1);
    if ((*(byte *)(param_1 + 0x719) >> 1 & 1) != 0) {
      dVar10 = (double)FUN_00362010(*(undefined8 *)(param_1 + 0x5a0));
      iVar3 = QQuickListView::orientation(*(QQuickListView **)((long)pvVar6 + 0x58));
      if (iVar3 == 2) {
        pQVar7 = (QQuickItem *)FUN_002375c8((long)pvVar6 + 0x18);
        QQuickItem::setHeight(pQVar7,dVar10);
      }
      else {
        pQVar7 = (QQuickItem *)FUN_002375c8((long)pvVar6 + 0x18);
        QQuickItem::setWidth(pQVar7,dVar10);
      }
      FUN_00361d5c(*(undefined8 *)(param_1 + 0x5a0));
      FUN_00362204(pvVar6,0);
    }
    pcVar1 = "y";
    if (*(int *)(param_1 + 0x71c) != 2) {
      pcVar1 = "x";
    }
    pvVar8 = operator_new(0x128);
    FUN_0022de34(pvVar8,0);
    *(void **)(param_1 + 0x748) = pvVar8;
    FUN_0024b774((QString *)&local_10,1,pcVar1);
    QQmlProperty::QQmlProperty(aQStack_8,pQVar5,(QString *)&local_10);
    QQmlProperty::operator=((QQmlProperty *)((long)pvVar8 + 0xa8),aQStack_8);
    QQmlProperty::~QQmlProperty(aQStack_8);
    FUN_0021a56c((QString *)&local_10);
    lVar9 = *(long *)(param_1 + 0x748);
    uVar11 = *(undefined8 *)(param_1 + 0x760);
    *(undefined4 *)(lVar9 + 0x88) = *(undefined4 *)(param_1 + 0x6d0);
    *(undefined8 *)(lVar9 + 0x80) = uVar11;
    pvVar8 = operator_new(0x128);
    FUN_0022de34(pvVar8,0);
    uVar11 = *(undefined8 *)(param_1 + 0x768);
    *(undefined4 *)((long)pvVar8 + 0x88) = *(undefined4 *)(param_1 + 0x770);
    *(void **)(param_1 + 0x750) = pvVar8;
    *(undefined8 *)((long)pvVar8 + 0x80) = uVar11;
    local_10 = &DAT_003f4e90;
    QQmlProperty::QQmlProperty(aQStack_8,pQVar5,(QString *)&local_10);
    QQmlProperty::operator=((QQmlProperty *)((long)pvVar8 + 0xa8),aQStack_8);
    QQmlProperty::~QQmlProperty(aQStack_8);
    FUN_0021a56c((QString *)&local_10);
    pvVar8 = operator_new(0x128);
    FUN_0022de34(pvVar8,0);
    *(void **)(param_1 + 0x758) = pvVar8;
    uVar11 = *(undefined8 *)(param_1 + 0x768);
    *(undefined4 *)((long)pvVar8 + 0x88) = *(undefined4 *)(param_1 + 0x770);
    *(undefined8 *)((long)pvVar8 + 0x80) = uVar11;
    local_10 = &DAT_003f4eb8;
    QQmlProperty::QQmlProperty(aQStack_8,pQVar5,(QString *)&local_10);
    QQmlProperty::operator=((QQmlProperty *)((long)pvVar8 + 0xa8),aQStack_8);
    QQmlProperty::~QQmlProperty(aQStack_8);
    FUN_0021a56c((QString *)&local_10);
    *(void **)(param_1 + 0x6b0) = pvVar6;
  }
  QQuickItemView::highlightItemChanged(this);
  return;
}

