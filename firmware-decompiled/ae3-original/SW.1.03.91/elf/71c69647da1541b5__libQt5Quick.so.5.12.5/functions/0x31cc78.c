// 功能：调用 QQuickImageBase::progressChanged 处理状态变化。
// rea decompile_all
// name: FUN_0031cc78
// address: 0x31cc78
// body: available
// range: 0x31cc78-0x31cdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031cc78(QObject *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  double dVar7;
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  lVar6 = *(long *)(param_1 + 8);
  piVar4 = (int *)QQuickPixmap::implicitSize((QQuickPixmap *)(lVar6 + 0x140));
  iVar1 = *piVar4;
  iVar2 = piVar4[1];
  cVar3 = QQuickPixmap::isError((QQuickPixmap *)(lVar6 + 0x140));
  if (cVar3 == '\0') {
    dVar7 = 1.0;
    *(undefined4 *)(lVar6 + 0x158) = 1;
    if (*(double *)(lVar6 + 0x168) == 1.0) goto LAB_0031cd18;
    *(undefined8 *)(lVar6 + 0x168) = 0x3ff0000000000000;
  }
  else {
    *(undefined4 *)(lVar6 + 0x158) = 3;
    QtQml::qmlWarning(param_1);
    QQuickPixmap::error();
    FUN_00229ea8(aQStack_10,auStack_18);
    FUN_0021a56c(auStack_18);
    QQmlInfo::~QQmlInfo(aQStack_10);
    if (*(double *)(lVar6 + 0x168) == 0.0) goto LAB_0031cd18;
    dVar7 = 0.0;
    *(undefined8 *)(lVar6 + 0x168) = 0;
  }
  QQuickImageBase::progressChanged((QQuickImageBase *)param_1,dVar7);
LAB_0031cd18:
  QQuickItem::setImplicitSize
            ((QQuickItem *)param_1,(double)iVar1 / *(double *)(lVar6 + 0x180),
             (double)iVar2 / *(double *)(lVar6 + 0x180));
  QQuickImageBase::statusChanged((QQuickImageBase *)param_1,*(undefined4 *)(lVar6 + 0x158));
  uVar5 = QQuickImageBase::sourceSize((QQuickImageBase *)param_1);
  if ((*(int *)(lVar6 + 0x178) != (int)uVar5) ||
     (*(int *)(lVar6 + 0x17c) != (int)((ulong)uVar5 >> 0x20))) {
    uVar5 = QQuickImageBase::sourceSize((QQuickImageBase *)param_1);
    *(undefined8 *)(lVar6 + 0x178) = uVar5;
    FUN_0031cbc4(param_1);
  }
  (**(code **)(*(long *)param_1 + 0x198))(param_1);
  return;
}

