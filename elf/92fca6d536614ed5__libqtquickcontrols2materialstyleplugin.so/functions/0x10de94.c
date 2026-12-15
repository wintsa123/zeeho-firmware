// 功能：功能未能确认；可见对 QFont::QFont、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_0010de94
// address: 0x10de94
// body: available
// range: 0x10de94-0x10e28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010de94(undefined8 param_1)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined8 local_98;
  QFontInfo aQStack_90 [8];
  undefined8 local_88;
  QFont aQStack_80 [16];
  QFont aQStack_70 [16];
  QFont aQStack_60 [16];
  QFont aQStack_50 [16];
  QFont aQStack_40 [16];
  QFont aQStack_30 [16];
  QFont aQStack_20 [16];
  QFont aQStack_10 [16];
  
  QFont::QFont(aQStack_80);
  QFont::QFont(aQStack_70);
  QFont::QFont(aQStack_60);
  QFont::QFont(aQStack_50);
  QFont::QFont(aQStack_40);
  QFont::QFont(aQStack_30);
  QFont::QFont(aQStack_20);
  QFont::QFont(aQStack_10);
  local_88 = QString::fromLatin1_helper("Roboto",6);
  QFont::setFamily((QString *)aQStack_10);
  FUN_0010dc90((QFontInfo *)&local_88);
  QFontInfo::QFontInfo((QFontInfo *)&local_88,aQStack_10);
  QFontInfo::family();
  QFontInfo::~QFontInfo((QFontInfo *)&local_88);
  cVar2 = QString::operator==((QString *)&local_98,6,"Roboto");
  if (cVar2 == '\0') {
    local_88 = QString::fromLatin1_helper("Noto",4);
    QFont::setFamily((QString *)aQStack_10);
    FUN_0010dc90((QFontInfo *)&local_88);
    QFontInfo::QFontInfo(aQStack_90,aQStack_10);
    QFontInfo::family();
    uVar1 = local_98;
    local_98 = local_88;
    local_88 = uVar1;
    FUN_0010dc90((QFontInfo *)&local_88);
    QFontInfo::~QFontInfo(aQStack_90);
  }
  cVar2 = QString::operator==((QString *)&local_98,6,"Roboto");
  if ((cVar2 != '\0') ||
     (cVar2 = QString::operator==((QString *)&local_98,4,&DAT_0011149e), cVar2 != '\0')) {
    QFont::setFamily((QString *)aQStack_80);
    QFont::setFamily((QString *)aQStack_70);
    QFont::setFamily((QString *)aQStack_60);
    QFont::setFamily((QString *)aQStack_50);
    QFont::setFamily((QString *)aQStack_40);
    QFont::setFamily((QString *)aQStack_30);
    QFont::setFamily((QString *)aQStack_20);
  }
  FUN_0010c968();
  QFont::setPixelSize((int)aQStack_80);
  QQuickTheme::setFont(param_1,0,aQStack_80);
  iVar3 = (int)aQStack_70;
  QFont::setPixelSize(iVar3);
  QFont::setCapitalization(aQStack_70,1);
  QFont::setWeight(iVar3);
  QQuickTheme::setFont(param_1,1,aQStack_70);
  QQuickTheme::setFont(param_1,0xd,aQStack_70);
  QQuickTheme::setFont(param_1,0x10,aQStack_70);
  iVar3 = (int)aQStack_60;
  QFont::setPixelSize(iVar3);
  QFont::setWeight(iVar3);
  QQuickTheme::setFont(param_1,0x11,aQStack_60);
  iVar3 = (int)aQStack_50;
  QFont::setPixelSize(iVar3);
  QFont::setWeight(iVar3);
  QQuickTheme::setFont(param_1,5,aQStack_50);
  QFont::setPixelSize((int)aQStack_40);
  QQuickTheme::setFont(param_1,7,aQStack_40);
  QFont::setPixelSize((int)aQStack_30);
  QQuickTheme::setFont(param_1,8,aQStack_30);
  QQuickTheme::setFont(param_1,9,aQStack_30);
  QQuickTheme::setFont(param_1,3,aQStack_30);
  QFont::setPixelSize((int)aQStack_20);
  QQuickTheme::setFont(param_1,0xe,aQStack_20);
  QQuickTheme::setFont(param_1,0xf,aQStack_20);
  QQuickTheme::setFont(param_1,0xb,aQStack_20);
  FUN_0010dc90((QString *)&local_98);
  QFont::~QFont(aQStack_10);
  QFont::~QFont(aQStack_20);
  QFont::~QFont(aQStack_30);
  QFont::~QFont(aQStack_40);
  QFont::~QFont(aQStack_50);
  QFont::~QFont(aQStack_60);
  QFont::~QFont(aQStack_70);
  QFont::~QFont(aQStack_80);
  return;
}

