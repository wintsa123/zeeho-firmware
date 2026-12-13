// 功能：功能未能确认；可见对 defaultFont、QFontMetrics::QFontMetrics 的调用。
// rea decompile_all
// name: QTextDocument::adjustSize
// address: 0x2a2474
// body: available
// range: 0x2a2474-0x2a259f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocument::adjustSize() */

void QTextDocument::adjustSize(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QTextDocument *in_x0;
  long *plVar4;
  double dVar5;
  double in_d1;
  double dVar6;
  QFontMetrics aQStack_18 [8];
  QFont aQStack_10 [16];
  
  defaultFont();
  QFontMetrics::QFontMetrics(aQStack_18,aQStack_10);
  iVar1 = QFontMetrics::horizontalAdvance(aQStack_18,0x78);
  iVar1 = iVar1 * 0x50;
  setTextWidth(in_x0,(double)iVar1);
  plVar4 = (long *)documentLayout(in_x0);
  dVar5 = (double)(**(code **)(*plVar4 + 0x78))();
  if (dVar5 != 0.0) {
    dVar6 = 3.0;
    iVar2 = qt_int_sqrt((int)((in_d1 * 5.0 * dVar5) / 3.0));
    iVar3 = iVar1;
    if (iVar2 < iVar1) {
      iVar3 = iVar2;
    }
    setTextWidth(in_x0,(double)iVar3);
    plVar4 = (long *)documentLayout(in_x0);
    dVar5 = (double)(**(code **)(*plVar4 + 0x78))();
    if ((double)(iVar2 * 3) < dVar6 * 5.0) {
      iVar3 = qt_int_sqrt((int)((dVar6 + dVar6) * dVar5));
      if (iVar1 < iVar3) {
        iVar3 = iVar1;
      }
      setTextWidth(in_x0,(double)iVar3);
    }
  }
  dVar5 = (double)idealWidth(in_x0);
  setTextWidth(in_x0,dVar5);
  QFontMetrics::~QFontMetrics(aQStack_18);
  QFont::~QFont(aQStack_10);
  return;
}

