// 功能：QTextCharFormat：设置 字体。
// rea decompile_all
// name: QTextCharFormat::setFont
// address: 0x29afcc
// body: available
// range: 0x29afcc-0x29b3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCharFormat::setFont(QFont const&, QTextCharFormat::FontPropertiesInheritanceBehavior) */

void __thiscall QTextCharFormat::setFont(QTextCharFormat *this,QFont *param_1,int param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  QString aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  if (param_3 == 1) {
    uVar4 = 0x1ffff;
  }
  else {
    uVar4 = *(uint *)(param_1 + 8);
  }
  if ((uVar4 & 1) != 0) {
    QFont::family();
    ::QVariant::QVariant(aQStack_10,aQStack_18);
    QTextFormat::setProperty((QTextFormat *)this,0x2000,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
    FUN_001f37ac(aQStack_18);
  }
  if ((uVar4 >> 1 & 1) != 0) {
    dVar5 = (double)QFont::pointSizeF(param_1);
    if (dVar5 <= 0.0) {
      iVar3 = QFont::pixelSize(param_1);
      if (iVar3 < 1) goto LAB_0029b070;
      ::QVariant::QVariant(aQStack_10,iVar3);
      iVar3 = 0x2009;
    }
    else {
      ::QVariant::QVariant(aQStack_10,dVar5);
      iVar3 = 0x2001;
    }
    QTextFormat::setProperty((QTextFormat *)this,iVar3,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
LAB_0029b070:
  if ((uVar4 >> 4 & 1) != 0) {
    iVar3 = QFont::weight(param_1);
    ::QVariant::QVariant(aQStack_10,iVar3);
    QTextFormat::setProperty((QTextFormat *)this,0x2003,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 5 & 1) != 0) {
    iVar3 = QFont::style(param_1);
    ::QVariant::QVariant(aQStack_10,iVar3 != 0);
    QTextFormat::setProperty((QTextFormat *)this,0x2004,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 6 & 1) != 0) {
    uVar1 = QFont::underline(param_1);
    setUnderlineStyle(this,uVar1);
  }
  if ((uVar4 >> 7 & 1) != 0) {
    bVar2 = (bool)QFont::overline(param_1);
    ::QVariant::QVariant(aQStack_10,bVar2);
    QTextFormat::setProperty((QTextFormat *)this,0x2006,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 8 & 1) != 0) {
    bVar2 = (bool)QFont::strikeOut(param_1);
    ::QVariant::QVariant(aQStack_10,bVar2);
    QTextFormat::setProperty((QTextFormat *)this,0x2007,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 9 & 1) != 0) {
    bVar2 = (bool)QFont::fixedPitch(param_1);
    ::QVariant::QVariant(aQStack_10,bVar2);
    QTextFormat::setProperty((QTextFormat *)this,0x2008,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 0xc & 1) != 0) {
    iVar3 = QFont::capitalization(param_1);
    ::QVariant::QVariant(aQStack_10,iVar3);
    QTextFormat::setProperty((QTextFormat *)this,0x1fe0,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 0xe & 1) != 0) {
    dVar5 = (double)QFont::wordSpacing(param_1);
    ::QVariant::QVariant(aQStack_10,dVar5);
    QTextFormat::setProperty((QTextFormat *)this,0x1fe2,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 0xd & 1) != 0) {
    iVar3 = QFont::letterSpacingType(param_1);
    ::QVariant::QVariant(aQStack_10,iVar3);
    QTextFormat::setProperty((QTextFormat *)this,0x2033,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
    dVar5 = (double)QFont::letterSpacing(param_1);
    ::QVariant::QVariant(aQStack_10,dVar5);
    QTextFormat::setProperty((QTextFormat *)this,0x1fe1,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 10 & 1) != 0) {
    iVar3 = QFont::stretch(param_1);
    ::QVariant::QVariant(aQStack_10,iVar3);
    QTextFormat::setProperty((QTextFormat *)this,0x2034,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 2 & 1) != 0) {
    iVar3 = QFont::styleHint(param_1);
    ::QVariant::QVariant(aQStack_10,iVar3);
    QTextFormat::setProperty((QTextFormat *)this,0x1fe3,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
    ::QVariant::QVariant(aQStack_10,1);
    QTextFormat::setProperty((QTextFormat *)this,0x1fe4,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 3 & 1) != 0) {
    iVar3 = QFont::styleStrategy(param_1);
    ::QVariant::QVariant(aQStack_10,iVar3);
    QTextFormat::setProperty((QTextFormat *)this,0x1fe4,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 0xf & 1) != 0) {
    iVar3 = QFont::hintingPreference(param_1);
    ::QVariant::QVariant(aQStack_10,iVar3);
    QTextFormat::setProperty((QTextFormat *)this,0x1fe6,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  if ((uVar4 >> 0xb & 1) != 0) {
    bVar2 = (bool)QFont::kerning(param_1);
    ::QVariant::QVariant(aQStack_10,bVar2);
    QTextFormat::setProperty((QTextFormat *)this,0x1fe5,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
  }
  return;
}

