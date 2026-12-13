// 功能：功能未能确认；可见对 QValidator::locale、QLocale::numberOptions 的调用。
// rea decompile_all
// name: QIntValidator::fixup
// address: 0x380a7c
// body: available
// range: 0x380a7c-0x380ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIntValidator::fixup(QString&) const */

void __thiscall QIntValidator::fixup(QIntValidator *this,QString *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *local_28;
  QLocale local_20;
  undefined7 uStack_1f;
  QLocale aQStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_28 = &QArrayData::shared_null;
  QValidator::locale();
  FUN_00380d8c(&local_20);
  uVar3 = *(undefined8 *)CONCAT71(uStack_1f,local_20);
  FUN_002d5250(&local_10,param_1);
  QValidator::locale();
  uVar2 = QLocale::numberOptions();
  cVar1 = QLocaleData::validateChars(uVar3,local_10,uStack_8,0,&local_28,0xffffffff,uVar2);
  QLocale::~QLocale(aQStack_18);
  QLocale::~QLocale(&local_20);
  if ((cVar1 != '\0') &&
     (QLocaleData::bytearrayToLongLong((char *)((long)local_28 + local_28[2]),10,(bool *)&local_20),
     local_20 != (QLocale)0x0)) {
    QValidator::locale();
    QLocale::toString((longlong)aQStack_18);
    uVar3 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_10;
    local_10 = uVar3;
    FUN_001f37ac(&local_10);
    QLocale::~QLocale(aQStack_18);
  }
  FUN_002016dc(&local_28);
  return;
}

