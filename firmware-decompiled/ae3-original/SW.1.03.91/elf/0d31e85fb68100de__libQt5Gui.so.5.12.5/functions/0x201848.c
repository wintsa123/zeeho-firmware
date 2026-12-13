// 功能：功能未能确认；可见对 QListData::detach_grow、QKeySequence::QKeySequence 的调用。
// rea decompile_all
// name: FUN_00201848
// address: 0x201848
// body: available
// range: 0x201848-0x20197f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00201848(long *param_1,int param_2,int param_3)

{
  QKeySequence *pQVar1;
  int iVar2;
  char cVar3;
  QKeySequence *pQVar4;
  Data *pDVar5;
  QKeySequence *pQVar6;
  long lVar7;
  long lVar8;
  Data *this;
  QKeySequence *pQVar9;
  int local_4;
  
  local_4 = param_2;
  pQVar4 = (QKeySequence *)FUN_001f3330();
  pDVar5 = (Data *)QListData::detach_grow((int *)param_1,(int)&local_4);
  pQVar6 = (QKeySequence *)FUN_001f3330(param_1);
  pQVar1 = pQVar6 + (long)local_4 * 8;
  pQVar9 = pQVar4;
  for (; pQVar1 != pQVar6; pQVar6 = pQVar6 + 8) {
    if (pQVar6 != (QKeySequence *)0x0) {
      QKeySequence::QKeySequence(pQVar6,pQVar9);
    }
    pQVar9 = pQVar9 + 8;
  }
  lVar7 = FUN_001f3330(param_1);
  pQVar4 = pQVar4 + (long)local_4 * 8;
  lVar8 = *param_1;
  iVar2 = *(int *)(lVar8 + 0xc);
  for (pQVar6 = (QKeySequence *)(lVar7 + ((long)local_4 + (long)param_3) * 8);
      pQVar6 != (QKeySequence *)(lVar8 + 0x10 + (long)iVar2 * 8); pQVar6 = pQVar6 + 8) {
    if (pQVar6 != (QKeySequence *)0x0) {
      QKeySequence::QKeySequence(pQVar6,pQVar4);
    }
    pQVar4 = pQVar4 + 8;
  }
  cVar3 = FUN_001f3758(pDVar5);
  if (cVar3 == '\0') {
    iVar2 = *(int *)(pDVar5 + 8);
    this = pDVar5 + (long)*(int *)(pDVar5 + 0xc) * 8 + 0x10;
    while (pDVar5 + (long)iVar2 * 8 + 0x10 != this) {
      this = this + -8;
      QKeySequence::~QKeySequence((QKeySequence *)this);
    }
    QListData::dispose(pDVar5);
  }
  lVar7 = FUN_001f3330(param_1);
  return lVar7 + (long)local_4 * 8;
}

