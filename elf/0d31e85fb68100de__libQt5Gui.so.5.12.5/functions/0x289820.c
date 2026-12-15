// 功能：功能未能确认；可见对 QFont::QFont、format 的调用。
// rea decompile_all
// name: QTextEngine::font
// address: 0x289820
// body: available
// range: 0x289820-0x2899e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::font(QScriptItem const&) const */

void QTextEngine::font(QScriptItem *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  QAbstractTextDocumentLayout *this;
  QPaintDevice *pQVar5;
  QFontPrivate *pQVar6;
  long in_x1;
  QFont *in_x8;
  QTextFormat aQStack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  QFont::QFont(in_x8,(QFont *)(param_1 + 0x30));
  cVar2 = FUN_002906c8(param_1);
  if (cVar2 == '\0') goto LAB_00289910;
  format(param_1);
  QTextCharFormat::font();
  uVar4 = *(undefined8 *)in_x8;
  *(undefined8 *)in_x8 = local_10;
  uVar1 = *(undefined4 *)(in_x8 + 8);
  *(undefined4 *)(in_x8 + 8) = local_8;
  local_10 = uVar4;
  local_8 = uVar1;
  QFont::~QFont((QFont *)&local_10);
  if ((*(long *)(param_1 + 0x48) == 0) ||
     (this = *(QAbstractTextDocumentLayout **)(*(long *)(param_1 + 0x48) + 0xf0),
     this == (QAbstractTextDocumentLayout *)0x0)) {
    QFont::resolve(in_x8);
LAB_00289988:
    uVar4 = *(undefined8 *)in_x8;
    *(undefined8 *)in_x8 = local_10;
    uVar1 = *(undefined4 *)(in_x8 + 8);
    *(undefined4 *)(in_x8 + 8) = local_8;
    local_10 = uVar4;
    local_8 = uVar1;
    QFont::~QFont((QFont *)&local_10);
  }
  else {
    pQVar5 = (QPaintDevice *)QAbstractTextDocumentLayout::paintDevice(this);
    if (pQVar5 != (QPaintDevice *)0x0) {
      QFont::QFont((QFont *)&local_10,in_x8,pQVar5);
      goto LAB_00289988;
    }
  }
  iVar3 = QTextFormat::intProperty(aQStack_20,0x2021);
  if (iVar3 - 1U < 2) {
    iVar3 = QFont::pointSize(in_x8);
    if (iVar3 == -1) {
      iVar3 = QFont::pixelSize(in_x8);
      QFont::setPixelSize(in_x8,(iVar3 << 1) / 3);
    }
    else {
      iVar3 = QFont::pointSize(in_x8);
      QFont::setPointSize(in_x8,(iVar3 << 1) / 3);
    }
  }
  QTextFormat::~QTextFormat(aQStack_20);
LAB_00289910:
  if ((*(byte *)(in_x1 + 5) & 0xf) == 3) {
    pQVar6 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate(*(QFontPrivate **)in_x8);
    QFont::QFont((QFont *)&local_10,pQVar6);
    uVar4 = *(undefined8 *)in_x8;
    *(undefined8 *)in_x8 = local_10;
    uVar1 = *(undefined4 *)(in_x8 + 8);
    *(undefined4 *)(in_x8 + 8) = local_8;
    local_10 = uVar4;
    local_8 = uVar1;
    QFont::~QFont((QFont *)&local_10);
  }
  return;
}

