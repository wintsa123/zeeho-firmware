// 功能：功能未能确认；可见对 QFont::QFont、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_0010be40
// address: 0x10be40
// body: available
// range: 0x10be40-0x10bfdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010be40(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  QFontInfo aQStack_50 [8];
  undefined8 local_48;
  QFont aQStack_40 [16];
  QFont aQStack_30 [16];
  QFont aQStack_20 [16];
  QFont aQStack_10 [16];
  
  QFont::QFont(aQStack_40);
  QFont::QFont(aQStack_30);
  QFont::QFont(aQStack_20);
  local_48 = QString::fromLatin1_helper("Segoe UI",8);
  QFont::QFont(aQStack_10,(QString *)&local_48,-1,-1,false);
  FUN_00109df0((QString *)&local_48);
  QFontInfo::QFontInfo(aQStack_50,aQStack_10);
  QFontInfo::family();
  cVar1 = QString::operator==((QString *)&local_48,8,"Segoe UI");
  FUN_00109df0((QString *)&local_48);
  QFontInfo::~QFontInfo(aQStack_50);
  if (cVar1 != '\0') {
    QFont::family();
    QFont::setFamily((QString *)aQStack_40);
    QFont::setFamily((QString *)aQStack_30);
    QFont::setFamily((QString *)aQStack_20);
    FUN_00109df0((QString *)&local_48);
  }
  QFont::setPixelSize((int)aQStack_40);
  QQuickTheme::setFont(param_1,0,aQStack_40);
  iVar2 = (int)aQStack_30;
  QFont::setPixelSize(iVar2);
  QFont::setWeight(iVar2);
  QQuickTheme::setFont(param_1,4,aQStack_30);
  iVar2 = (int)aQStack_20;
  QFont::setPixelSize(iVar2);
  QFont::setWeight(iVar2);
  QQuickTheme::setFont(param_1,0xd,aQStack_20);
  QFont::~QFont(aQStack_10);
  QFont::~QFont(aQStack_20);
  QFont::~QFont(aQStack_30);
  QFont::~QFont(aQStack_40);
  return;
}

