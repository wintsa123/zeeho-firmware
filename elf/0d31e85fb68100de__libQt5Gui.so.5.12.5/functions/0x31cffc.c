// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::setFillRule 的调用。
// rea decompile_all
// name: FUN_0031cffc
// address: 0x31cffc
// body: available
// range: 0x31cffc-0x31d1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031cffc(long param_1,QPointF *param_2,long param_3,int param_4)

{
  QTransform *this;
  int iVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  QPainterPath aQStack_70 [8];
  QPainterPath aQStack_68 [8];
  QPainterPath aQStack_60 [8];
  QRectF aQStack_58 [88];
  
  *(undefined1 *)(param_1 + 0x111) = 1;
  QPainterPath::QPainterPath(aQStack_70);
  if ((*(uint *)(param_1 + 0xa0) >> 1 & 1) == 0) {
    QPainterPath::setFillRule(aQStack_70,1);
  }
  if (param_3 == 0) {
    lVar3 = 0;
    QPainterPath::moveTo(aQStack_70,param_2);
    while (lVar3 = lVar3 + 1, (int)lVar3 < param_4) {
      QPainterPath::lineTo(aQStack_70,param_2 + lVar3 * 0x10);
    }
  }
  else {
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      lVar3 = (long)iVar4;
      iVar1 = *(int *)(param_3 + lVar3 * 4);
      if (iVar1 == 1) {
        QPainterPath::lineTo(aQStack_70,param_2 + lVar3 * 0x10);
      }
      else if (iVar1 == 0) {
        QPainterPath::moveTo(aQStack_70,param_2 + lVar3 * 0x10);
      }
      else if (iVar1 == 2) {
        lVar3 = lVar3 * 0x10;
        iVar4 = iVar4 + 2;
        QPainterPath::cubicTo
                  (aQStack_70,param_2 + lVar3,param_2 + lVar3 + 0x10,param_2 + lVar3 + 0x20);
      }
    }
  }
  QPainterPath::QPainterPath(aQStack_68);
  FUN_0024c478(aQStack_58,param_1 + 0x50);
  QPainterPath::addRect(aQStack_68,aQStack_58);
  QPainterPath::intersected(aQStack_70);
  cVar2 = QPainterPath::isEmpty(aQStack_60);
  if (cVar2 == '\0') {
    this = (QTransform *)(param_1 + 0xb0);
    memcpy(aQStack_58,this,0x58);
    QTransform::reset(this);
    FUN_0031ce7c(param_1,aQStack_60);
    QTransform::operator=(this,(QTransform *)aQStack_58);
  }
  else {
    *(undefined1 *)(param_1 + 0x110) = 0;
  }
  *(undefined1 *)(param_1 + 0x111) = 0;
  QPainterPath::~QPainterPath(aQStack_60);
  QPainterPath::~QPainterPath(aQStack_68);
  QPainterPath::~QPainterPath(aQStack_70);
  return;
}

