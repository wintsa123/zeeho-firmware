// 功能：功能未能确认；可见对 QTextDocument::rootFrame、QTextDocument::pageSize 的调用。
// rea decompile_all
// name: QTextDocumentLayout::draw
// address: 0x2bb390
// body: available
// range: 0x2bb390-0x2bb4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentLayout::draw(QPainter*, QAbstractTextDocumentLayout::PaintContext const&) */

void QTextDocumentLayout::draw(QPainter *param_1,PaintContext *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long in_x2;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double in_d1;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar6 = *(long *)(param_1 + 8);
  QTextDocument::rootFrame(*(QTextDocument **)(lVar6 + 0x80));
  lVar5 = FUN_002b3228();
  if (*(char *)(lVar5 + 0x58) == '\0') {
    cVar3 = FUN_002bbf60(in_x2 + 0x18);
    if (cVar3 == '\0') {
      FUN_002bd754(lVar6);
    }
    else {
      in_d1 = *(double *)(in_x2 + 0x20);
      FUN_002bb30c(lVar6,(int)((*(double *)(in_x2 + 0x30) + in_d1) * 64.0));
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    dVar7 = (double)QTextDocument::pageSize(*(QTextDocument **)(lVar6 + 0x80));
    if ((dVar7 == 0.0) && (cVar3 = FUN_002bbf60(lVar6 + 0xb0), cVar3 != '\0')) {
      in_d1 = *(double *)(lVar6 + 0xc0);
      iVar4 = (int)((*(double *)(lVar6 + 0xb0) + in_d1) * 64.0);
      iVar2 = iVar1;
      if (iVar1 < iVar4) {
        iVar2 = iVar4;
      }
      *(int *)(lVar5 + 0x10) = iVar2;
    }
    dVar8 = (double)FUN_002bc0e8(lVar5 + 8);
    dVar7 = in_d1;
    dVar9 = (double)FUN_002bc10c(lVar5 + 0x10);
    iVar2 = *(int *)(lVar5 + 0x20);
    iVar4 = *(int *)(lVar5 + 0x24);
    local_10 = 0;
    uStack_8 = 0;
    *(double *)(lVar6 + 0xd0) = dVar8 + (double)iVar2 * 0.015625;
    *(double *)(lVar6 + 0xd8) = in_d1 + 0.0;
    *(double *)(lVar6 + 0xe0) = (dVar9 - (double)iVar4 * 0.015625) - (double)iVar2 * 0.015625;
    *(double *)(lVar6 + 0xe8) = dVar7 + 0.0;
    FUN_002b5cb0(lVar6,&local_10,param_2);
    *(int *)(lVar5 + 0x10) = iVar1;
  }
  return;
}

