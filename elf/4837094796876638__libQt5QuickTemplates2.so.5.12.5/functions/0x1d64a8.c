// 功能：QQuickTheme：设置 字体。
// rea decompile_all
// name: QQuickTheme::setFont
// address: 0x1d64a8
// body: available
// range: 0x1d64a8-0x1d655b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTheme::setFont(QQuickTheme::Scope, QFont const&) */

void __thiscall QQuickTheme::setFont(QQuickTheme *this,int param_2,QFont *param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  QFont aQStack_10 [16];
  
  puVar4 = *(undefined8 **)this;
  lVar1 = (long)param_2 + 1;
  if ((QFont *)*puVar4 == (QFont *)0x0) {
    QFont::QFont(aQStack_10,param_3);
  }
  else {
    QFont::resolve((QFont *)*puVar4);
  }
  pvVar2 = operator_new(0x20);
  FUN_001d667c(pvVar2,&DAT_001d6664);
  QFont::QFont((QFont *)((long)pvVar2 + 0x10),aQStack_10);
  *(undefined1 **)((long)pvVar2 + 8) = &LAB_001d6674;
  lVar3 = puVar4[lVar1 * 2 + 1];
  puVar4[lVar1 * 2 + 1] = pvVar2;
  puVar4[lVar1 * 2] = (QFont *)((long)pvVar2 + 0x10);
  if (lVar3 != 0) {
    FUN_001d6224();
  }
  QFont::~QFont(aQStack_10);
  return;
}

