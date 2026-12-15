// 功能：功能未能确认；可见对 QQuickIcon::isEmpty、QQuickIcon::name 的调用。
// rea decompile_all
// name: FUN_0011c6fc
// address: 0x11c6fc
// body: available
// range: 0x11c6fc-0x11c807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c6fc(long param_1)

{
  char cVar1;
  undefined4 uVar2;
  QQuickIconImage *pQVar3;
  long *plVar4;
  code *pcVar5;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (*(long *)(param_1 + 0x1b0) == 0) {
    return;
  }
  cVar1 = QQuickIcon::isEmpty();
  if (cVar1 == '\0') {
    pQVar3 = *(QQuickIconImage **)(param_1 + 0x1b0);
    QQuickIcon::name();
    QQuickIconImage::setName(pQVar3,(QString *)&local_10);
    FUN_0011c3ec((QString *)&local_10);
    plVar4 = *(long **)(param_1 + 0x1b0);
    pcVar5 = *(code **)(*plVar4 + 0x168);
    QQuickIcon::source();
    (*pcVar5)(plVar4,(QString *)&local_10);
    QUrl::~QUrl((QUrl *)&local_10);
    plVar4 = *(long **)(param_1 + 0x1b0);
    pcVar5 = *(code **)(*plVar4 + 0x170);
    uVar2 = QQuickIcon::width();
    uStack_c = QQuickIcon::height();
    local_10 = uVar2;
    (*pcVar5)(plVar4,(QString *)&local_10);
    pQVar3 = *(QQuickIconImage **)(param_1 + 0x1b0);
    QQuickIcon::color();
    QQuickIconImage::setColor(pQVar3,(QColor *)&local_10);
    QQuickImage::setVerticalAlignment
              (*(undefined8 *)(param_1 + 0x1b0),*(uint *)(param_1 + 0x150) & 0x1e0);
    QQuickImage::setHorizontalAlignment
              (*(undefined8 *)(param_1 + 0x1b0),*(uint *)(param_1 + 0x150) & 0x1f);
  }
  return;
}

