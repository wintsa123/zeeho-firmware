// 功能：调用 QQuickItemView::highlightItemChanged 处理状态变化。
// rea decompile_all
// name: FUN_00349c1c
// address: 0x349c1c
// body: available
// range: 0x349c1c-0x349df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00349c1c(long *param_1)

{
  bool bVar1;
  long *plVar2;
  QObject *pQVar3;
  void *pvVar4;
  void *pvVar5;
  QQuickItemView *this;
  undefined8 local_10;
  QQmlProperty aQStack_8 [8];
  
  this = (QQuickItemView *)param_1[1];
  plVar2 = (long *)param_1[0xd6];
  if (plVar2 == (long *)0x0) {
    bVar1 = false;
  }
  else {
    if (plVar2 == (long *)param_1[0xb5]) {
      param_1[0xb5] = 0;
    }
    (**(code **)(*plVar2 + 8))();
    param_1[0xd6] = 0;
    if ((long *)param_1[0xe7] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0xe7] + 8))();
    }
    if ((long *)param_1[0xe8] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0xe8] + 8))();
    }
    bVar1 = true;
    param_1[0xe7] = 0;
    param_1[0xe8] = 0;
  }
  if ((param_1[0xb4] == 0) || (pQVar3 = (QObject *)FUN_00350ae4(param_1), pQVar3 == (QObject *)0x0))
  {
    if (!bVar1) {
      return;
    }
  }
  else {
    pvVar4 = operator_new(0x60);
    FUN_0034e2f0(pvVar4,pQVar3,this,1);
    FUN_0034ecd8(pvVar4,1);
    if ((*(byte *)((long)param_1 + 0x719) >> 1 & 1) != 0) {
      (**(code **)(*param_1 + 0x148))(param_1);
    }
    pvVar5 = operator_new(0x128);
    FUN_0022de34(pvVar5,0);
    param_1[0xe7] = (long)pvVar5;
    local_10 = QString::fromLatin1_helper("x",1);
    QQmlProperty::QQmlProperty(aQStack_8,pQVar3,(QString *)&local_10);
    QQmlProperty::operator=((QQmlProperty *)((long)pvVar5 + 0xa8),aQStack_8);
    QQmlProperty::~QQmlProperty(aQStack_8);
    FUN_0021a56c((QString *)&local_10);
    *(int *)(param_1[0xe7] + 0x88) = (int)param_1[0xda];
    pvVar5 = operator_new(0x128);
    FUN_0022de34(pvVar5,0);
    param_1[0xe8] = (long)pvVar5;
    local_10 = QString::fromLatin1_helper("y",1);
    QQmlProperty::QQmlProperty(aQStack_8,pQVar3,(QString *)&local_10);
    QQmlProperty::operator=((QQmlProperty *)((long)pvVar5 + 0xa8),aQStack_8);
    QQmlProperty::~QQmlProperty(aQStack_8);
    FUN_0021a56c((QString *)&local_10);
    *(int *)(param_1[0xe8] + 0x88) = (int)param_1[0xda];
    param_1[0xd6] = (long)pvVar4;
  }
  QQuickItemView::highlightItemChanged(this);
  return;
}

