// 功能：功能未能确认；可见对 QQuickIconImage::QQuickIconImage、QObject::setObjectName 的调用。
// rea decompile_all
// name: FUN_0011ce4c
// address: 0x11ce4c
// body: available
// range: 0x11ce4c-0x11cfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0011ce4c(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QQuickIconImage *pQVar3;
  QQmlContext *pQVar4;
  char cVar5;
  QObject *pQVar6;
  QQuickItem *pQVar7;
  long *plVar8;
  code *pcVar9;
  undefined8 local_10;
  
  if (*(long *)(param_1 + 0x1b0) == 0) {
    pQVar7 = *(QQuickItem **)(param_1 + 8);
    pQVar3 = operator_new(0x20);
    QQuickIconImage::QQuickIconImage(pQVar3,pQVar7);
    *(QQuickIconImage **)(param_1 + 0x1b0) = pQVar3;
    FUN_0011ce34(param_1,pQVar3);
    FUN_0011c654(*(undefined8 *)(param_1 + 0x1b0));
    local_10 = &DAT_00124b50;
    QObject::setObjectName(*(QString **)(param_1 + 0x1b0));
    FUN_0011c3ec((QString *)&local_10);
    pQVar3 = *(QQuickIconImage **)(param_1 + 0x1b0);
    QQuickIcon::name();
    QQuickIconImage::setName(pQVar3,(QString *)&local_10);
    FUN_0011c3ec((QString *)&local_10);
    plVar8 = *(long **)(param_1 + 0x1b0);
    pcVar9 = *(code **)(*plVar8 + 0x168);
    QQuickIcon::source();
    (*pcVar9)(plVar8,(QString *)&local_10);
    QUrl::~QUrl((QUrl *)&local_10);
    plVar8 = *(long **)(param_1 + 0x1b0);
    pcVar9 = *(code **)(*plVar8 + 0x170);
    uVar1 = QQuickIcon::width();
    uVar2 = QQuickIcon::height();
    local_10 = (undefined *)CONCAT44(uVar2,uVar1);
    (*pcVar9)(plVar8,(QString *)&local_10);
    pQVar3 = *(QQuickIconImage **)(param_1 + 0x1b0);
    QQuickIcon::color();
    QQuickIconImage::setColor(pQVar3,(QColor *)&local_10);
    pQVar6 = *(QObject **)(param_1 + 0x1b0);
    pQVar4 = (QQmlContext *)QtQml::qmlContext((QObject *)pQVar7);
    QQmlEngine::setContextForObject(pQVar6,pQVar4);
    cVar5 = -(*(char *)(param_1 + 0xa0) >> 7);
    if (cVar5 == '\0') {
      cVar5 = '\x01';
    }
    else {
      FUN_0011c67c(*(undefined8 *)(param_1 + 0x1b0));
    }
  }
  else {
    cVar5 = '\0';
  }
  return cVar5;
}

