// 功能：功能未能确认；可见对 detach、QColor::QColor 的调用。
// rea decompile_all
// name: QImage::fill
// address: 0x23a384
// body: available
// range: 0x23a384-0x23a5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::fill(QColor const&) */

void __thiscall QImage::fill(QImage *this,QColor *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  QPainter aQStack_18 [8];
  QColor local_10 [16];
  
  if (*(long *)(this + 0x18) == 0) {
    return;
  }
  detach(this);
  lVar8 = *(long *)(this + 0x18);
  if (lVar8 == 0) {
    return;
  }
  switch(*(undefined4 *)(lVar8 + 0x30)) {
  case 1:
  case 2:
    QColor::QColor(local_10,1);
    cVar3 = QColor::operator==(param_1,local_10);
    if (cVar3 != '\0') {
      uVar4 = 1;
      break;
    }
    goto LAB_0023a508;
  case 3:
    for (uVar4 = 0; (int)uVar4 < *(int *)(*(long *)(*(long *)(this + 0x18) + 0x20) + 4);
        uVar4 = uVar4 + 1) {
      iVar5 = QColor::rgba(param_1);
      piVar6 = (int *)FUN_0023e488(*(long *)(this + 0x18) + 0x20,uVar4);
      if (iVar5 == *piVar6) goto LAB_0023a418;
    }
LAB_0023a508:
    uVar4 = 0;
    break;
  case 4:
  case 5:
    uVar4 = QColor::rgba(param_1);
    break;
  case 6:
    QColor::rgba(param_1);
    uVar4 = FUN_0023dfdc();
    break;
  case 7:
    QColor::rgba(param_1);
    uVar4 = FUN_0023e22c();
    uVar4 = uVar4 & 0xffff;
    break;
  default:
    QPainter::QPainter(aQStack_18,(QPaintDevice *)this);
    QPainter::setCompositionMode(aQStack_18,3);
    local_10 = (QColor  [16])rect(this);
    QPainter::fillRect(aQStack_18,(QRect *)local_10,param_1);
    QPainter::~QPainter(aQStack_18);
    return;
  case 0x10:
    uVar10 = QColor::rgba(param_1);
    uVar4 = ((uint)uVar10 & 0xff) << 0x10 | (uint)((ulong)uVar10 >> 0x10) & 0xff |
            (uint)uVar10 & 0xff00ff00 | 0xff000000;
    break;
  case 0x11:
    uVar4 = QColor::rgba(param_1);
    goto LAB_0023a438;
  case 0x12:
    QColor::rgba(param_1);
    uVar4 = FUN_0023dfdc();
LAB_0023a438:
    uVar4 = uVar4 & 0xff00ff00 | (uVar4 & 0xff00ff) >> 0x10 | (uVar4 & 0xff00ff) << 0x10;
    break;
  case 0x13:
  case 0x14:
    QColor::rgba64(param_1);
    uVar4 = FUN_0023e420();
    break;
  case 0x15:
  case 0x16:
    QColor::rgba64(param_1);
    uVar4 = FUN_0023e454();
    break;
  case 0x19:
    uVar7 = QColor::rgba64(param_1);
    lVar8 = *(long *)(this + 0x18);
    uVar7 = uVar7 | 0xffff000000000000;
    uVar1 = *(undefined4 *)(lVar8 + 4);
    uVar2 = *(undefined4 *)(lVar8 + 8);
    uVar10 = *(undefined8 *)(lVar8 + 0x28);
    uVar9 = *(undefined8 *)(lVar8 + 0x38);
    goto LAB_0023a52c;
  case 0x1a:
  case 0x1b:
    uVar10 = *(undefined8 *)(lVar8 + 0x28);
    uVar7 = QColor::rgba64(param_1);
    lVar8 = *(long *)(this + 0x18);
    uVar1 = *(undefined4 *)(lVar8 + 4);
    uVar2 = *(undefined4 *)(lVar8 + 8);
    uVar9 = *(undefined8 *)(lVar8 + 0x38);
LAB_0023a52c:
    FUN_00236650(uVar10,uVar7,uVar1,uVar2,uVar9);
    return;
  }
LAB_0023a418:
  fill(this,uVar4);
  return;
}

