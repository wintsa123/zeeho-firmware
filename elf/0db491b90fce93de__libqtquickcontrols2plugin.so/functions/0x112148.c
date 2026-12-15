// 功能：功能未能确认；可见对 QPalette::QPalette、QColor::fromRgba 的调用。
// rea decompile_all
// name: FUN_00112148
// address: 0x112148
// body: available
// range: 0x112148-0x11247b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112148(undefined8 param_1)

{
  QPalette aQStack_20 [16];
  undefined1 auStack_10 [16];
  
  QPalette::QPalette(aQStack_20);
  QColor::fromRgba(0xffffffff);
  FUN_001124d8(aQStack_20,9,auStack_10);
  QColor::fromRgba(0xffd6d6d6);
  FUN_0011247c(aQStack_20,1,9,auStack_10);
  QColor::fromRgba(0xffe0e0e0);
  FUN_001124d8(aQStack_20,1,auStack_10);
  QColor::fromRgba(0xff26282a);
  FUN_001124d8(aQStack_20,8,auStack_10);
  QColor::fromRgba(0x4d26282a);
  FUN_0011247c(aQStack_20,1,8,auStack_10);
  QColor::fromRgba(0xffffffff);
  FUN_001124d8(aQStack_20,7,auStack_10);
  QColor::fromRgba(0x4dffffff);
  FUN_0011247c(aQStack_20,1,7,auStack_10);
  QColor::fromRgba(0xff353637);
  FUN_001124d8(aQStack_20,4,auStack_10);
  QColor::fromRgba(0xff0066ff);
  FUN_001124d8(aQStack_20,0xc,auStack_10);
  QColor::fromRgba(0xfff0f6ff);
  FUN_0011247c(aQStack_20,1,0xc,auStack_10);
  QColor::fromRgba(0xff090909);
  FUN_001124d8(aQStack_20,0xd,auStack_10);
  QColor::fromRgba(0xfff6f6f6);
  FUN_001124d8(aQStack_20,2,auStack_10);
  QColor::fromRgba(0xff45a7d7);
  FUN_001124d8(aQStack_20,0xe,auStack_10);
  QColor::fromRgba(0xffbdbdbd);
  FUN_001124d8(aQStack_20,5,auStack_10);
  QColor::fromRgba(0xffe4e4e4);
  FUN_001124d8(aQStack_20,3,auStack_10);
  QColor::fromRgba(0xff353637);
  FUN_001124d8(aQStack_20,6,auStack_10);
  QColor::fromRgba(0x7f353637);
  FUN_0011247c(aQStack_20,1,6,auStack_10);
  QColor::fromRgba(0xff28282a);
  FUN_001124d8(aQStack_20,0xb,auStack_10);
  QColor::fromRgba(0xffffffff);
  FUN_001124d8(aQStack_20,0x12,auStack_10);
  QColor::fromRgba(0xff000000);
  FUN_001124d8(aQStack_20,0x13,auStack_10);
  QColor::fromRgba(0xffffffff);
  FUN_001124d8(aQStack_20,10,auStack_10);
  QColor::fromRgba(0xff26282a);
  FUN_001124d8(aQStack_20,0,auStack_10);
  QColor::fromRgba(0xffbdbebf);
  FUN_0011247c(aQStack_20,1,0,auStack_10);
  QQuickTheme::setPalette(param_1,0,aQStack_20);
  QPalette::~QPalette(aQStack_20);
  return;
}

