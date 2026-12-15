// 功能：功能未能确认；可见对 QMessageLogger::warning、QTransform::map 的调用。
// rea decompile_all
// name: QPainter::clipPath
// address: 0x336ef8
// body: available
// range: 0x336ef8-0x33706f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::clipPath() const */

void QPainter::clipPath(void)

{
  long lVar1;
  int iVar2;
  long *in_x0;
  long lVar3;
  QPainterPath *in_x8;
  long lVar4;
  QPainterPath aQStack_80 [8];
  QRectF aQStack_78 [32];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  
  lVar4 = *in_x0;
  if (*(long *)(lVar4 + 0xa8) == 0) {
    local_58 = 2;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = "default";
    QMessageLogger::warning((char *)&local_58,"QPainter::clipPath: Painter not active");
  }
  else if (*(int *)(*(long *)(*(long *)(lVar4 + 0x10) + 0x70) + 4) != 0) {
    if ((*(byte *)(lVar4 + 0x80) & 1) == 0) {
      FUN_00334ba8(lVar4);
    }
    lVar3 = *(long *)(*(long *)(lVar4 + 0x10) + 0x70);
    if (*(int *)(lVar3 + 4) == 1) {
      lVar1 = lVar3 + *(long *)(lVar3 + 0x10);
      iVar2 = *(int *)(lVar3 + *(long *)(lVar3 + 0x10));
      if (iVar2 == 1) {
        QTransform::operator*((QTransform *)(lVar1 + 8),(QTransform *)(lVar4 + 0x28));
        QTransform::map((QPainterPath *)&local_58);
        return;
      }
      if (iVar2 == 2) {
        QTransform::operator*((QTransform *)(lVar1 + 8),(QTransform *)(lVar4 + 0x28));
        QPainterPath::QPainterPath(aQStack_80);
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + 0x70);
        FUN_0024c478(aQStack_78,lVar4 + *(long *)(lVar4 + 0x10) + 0x78);
        QPainterPath::addRect(aQStack_80,aQStack_78);
        QTransform::map((QPainterPath *)&local_58);
        QPainterPath::~QPainterPath(aQStack_80);
        return;
      }
    }
    clipRegion();
    qt_regionToPath((QRegion *)&local_58);
    QRegion::~QRegion((QRegion *)&local_58);
    return;
  }
  QPainterPath::QPainterPath(in_x8);
  return;
}

