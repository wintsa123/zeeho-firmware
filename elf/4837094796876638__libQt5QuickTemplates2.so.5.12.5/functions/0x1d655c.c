// 功能：QQuickTheme：设置 Palette。
// rea decompile_all
// name: QQuickTheme::setPalette
// address: 0x1d655c
// body: available
// range: 0x1d655c-0x1d660f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTheme::setPalette(QQuickTheme::Scope, QPalette const&) */

void __thiscall QQuickTheme::setPalette(QQuickTheme *this,int param_2,QPalette *param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  QPalette aQStack_10 [16];
  
  lVar5 = *(long *)this;
  lVar4 = ((long)param_2 + 0x14) * 0x10;
  lVar1 = lVar5 + lVar4;
  if (*(QPalette **)(lVar5 + 8) == (QPalette *)0x0) {
    QPalette::QPalette(aQStack_10,param_3);
  }
  else {
    QPalette::resolve(*(QPalette **)(lVar5 + 8));
  }
  pvVar2 = operator_new(0x20);
  FUN_001d667c(pvVar2,&DAT_001d6668);
  QPalette::QPalette((QPalette *)((long)pvVar2 + 0x10),aQStack_10);
  *(undefined1 **)((long)pvVar2 + 8) = &LAB_001d666c;
  lVar3 = *(long *)(lVar1 + 8);
  *(void **)(lVar1 + 8) = pvVar2;
  *(QPalette **)(lVar5 + lVar4) = (QPalette *)((long)pvVar2 + 0x10);
  if (lVar3 != 0) {
    FUN_001d6224();
  }
  QPalette::~QPalette(aQStack_10);
  return;
}

