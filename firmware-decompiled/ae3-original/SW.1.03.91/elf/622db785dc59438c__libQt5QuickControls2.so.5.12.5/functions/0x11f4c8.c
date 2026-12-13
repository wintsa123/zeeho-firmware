// 功能：QQuickStylePrivate：读取 字体。
// rea decompile_all
// name: QQuickStylePrivate::readFont
// address: 0x11f4c8
// body: available
// range: 0x11f4c8-0x11f7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStylePrivate::readFont(QSharedPointer<QSettings> const&) */

QFont * QQuickStylePrivate::readFont(QSharedPointer *param_1)

{
  char cVar1;
  int iVar2;
  QFont *this;
  QFont *pQVar3;
  QVariant *this_00;
  undefined *local_48;
  QVariant aQStack_40 [8];
  uint local_38;
  undefined *local_30 [2];
  QVariant *local_20;
  undefined4 local_18;
  undefined1 *local_10;
  code *local_8;
  
  local_30[0] = &DAT_00124d28;
  local_18 = 0x80000000;
  this_00 = (QVariant *)local_30;
  local_20 = (QVariant *)0x0;
  QSettings::value(*(QString **)param_1,this_00);
  QVariant::~QVariant((QVariant *)&local_20);
  FUN_0011c3ec(this_00);
  if ((local_38 & 0x3fffffff) == 0) {
    QFont::QFont((QFont *)this_00);
    local_20 = (QVariant *)&DAT_00124d50;
    QSettings::beginGroup(*(QString **)param_1);
    FUN_0011c3ec((QVariant *)&local_20);
    local_48 = &DAT_00124d78;
    local_8 = FUN_0011f360;
    local_10 = &LAB_0011ed94;
    local_20 = this_00;
    FUN_0011f034(param_1,&local_48,(QVariant *)&local_20);
    FUN_00120960((QVariant *)&local_20);
    FUN_0011c3ec(&local_48);
    local_48 = &DAT_00124da0;
    local_8 = FUN_0011eee0;
    local_10 = &LAB_0011edc8;
    local_20 = this_00;
    FUN_0011f034(param_1,&local_48,(QVariant *)&local_20);
    FUN_00120960((QVariant *)&local_20);
    FUN_0011c3ec(&local_48);
    local_48 = &DAT_00124dd0;
    local_8 = FUN_0011ef10;
    local_10 = &LAB_0011ee00;
    local_20 = this_00;
    FUN_0011f034(param_1,&local_48,(QVariant *)&local_20);
    FUN_00120960((QVariant *)&local_20);
    FUN_0011c3ec(&local_48);
    local_48 = &DAT_00124e00;
    local_8 = FUN_0011ef44;
    local_10 = &LAB_0011ee38;
    local_20 = this_00;
    FUN_0011f034(param_1,&local_48,(QVariant *)&local_20);
    FUN_00120960((QVariant *)&local_20);
    FUN_0011c3ec(&local_48);
    local_48 = &DAT_00124e30;
    local_8 = FUN_0011efa4;
    local_10 = &LAB_0011ee70;
    local_20 = this_00;
    FUN_0011f034(param_1,&local_48,(QVariant *)&local_20);
    FUN_00120960((QVariant *)&local_20);
    FUN_0011c3ec(&local_48);
    local_8 = FUN_0011efd8;
    local_10 = &LAB_0011eea8;
    local_48 = &DAT_00124e58;
    local_20 = this_00;
    FUN_0011f034(param_1,&local_48,(QVariant *)&local_20);
    FUN_00120960((QVariant *)&local_20);
    FUN_0011c3ec(&local_48);
    QSettings::endGroup();
    this = operator_new(0x10);
    QFont::QFont(this,(QFont *)this_00);
  }
  else {
    this = operator_new(0x10);
    iVar2 = QVariant::userType();
    if (iVar2 == 0x40) {
      pQVar3 = (QFont *)QVariant::constData();
      QFont::QFont(this,pQVar3);
      goto LAB_0011f568;
    }
    QFont::QFont((QFont *)&local_20);
    cVar1 = QVariant::convert((int)aQStack_40,(void *)0x40);
    if (cVar1 == '\0') {
      QFont::QFont(this);
    }
    else {
      QFont::QFont(this,(QFont *)&local_20);
    }
    this_00 = (QVariant *)&local_20;
  }
  QFont::~QFont((QFont *)this_00);
LAB_0011f568:
  QVariant::~QVariant(aQStack_40);
  return this;
}

