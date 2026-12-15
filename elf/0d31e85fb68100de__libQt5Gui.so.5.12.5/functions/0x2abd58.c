// 功能：功能未能确认；可见对 QTextFrame::firstPosition、QTextFrame::lastPosition 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::insert_frame
// address: 0x2abd58
// body: available
// range: 0x2abd58-0x2abf53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::insert_frame(QTextFrame*) */

void __thiscall QTextDocumentPrivate::insert_frame(QTextDocumentPrivate *this,QTextFrame *param_1)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  Data *pDVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  QTextFrame *local_8;
  
  iVar4 = QTextFrame::firstPosition(param_1);
  iVar5 = QTextFrame::lastPosition(param_1);
  lVar7 = frameAt(this,iVar4 + -1);
  plVar1 = (long *)(lVar7 + 8);
  if (iVar4 != iVar5) {
    lVar13 = 0;
    while( true ) {
      lVar12 = *(long *)(*plVar1 + 0x90);
      if (*(int *)(lVar12 + 0xc) - *(int *)(lVar12 + 8) <= (int)lVar13) break;
      local_8 = *(QTextFrame **)(lVar12 + (lVar13 + *(int *)(lVar12 + 8)) * 8 + 0x10);
      iVar6 = QTextFrame::firstPosition(local_8);
      if ((iVar4 < iVar6) && (iVar6 = QTextFrame::lastPosition(local_8), iVar6 < iVar5)) {
        lVar12 = *plVar1;
        if ((int)lVar13 <
            *(int *)(*(long *)(lVar12 + 0x90) + 0xc) - *(int *)(*(long *)(lVar12 + 0x90) + 8)) {
          cVar3 = FUN_001f4c20();
          lVar2 = lVar12 + 0x90;
          if (cVar3 != '\0') {
            uVar9 = FUN_001f3330(lVar2);
            pDVar10 = (Data *)QListData::detach((int)lVar2);
            uVar11 = FUN_001f3330(lVar2);
            FUN_002aa690(uVar11,*(long *)(lVar12 + 0x90) + 0x10 +
                                (long)*(int *)(*(long *)(lVar12 + 0x90) + 0xc) * 8,uVar9);
            cVar3 = FUN_001f3758(pDVar10);
            if (cVar3 == '\0') {
              QListData::dispose(pDVar10);
            }
          }
          QListData::remove((int)lVar2);
        }
        FUN_002af234(*(long *)(param_1 + 8) + 0x90,&local_8);
        *(QTextFrame **)(*(long *)(local_8 + 8) + 0x88) = param_1;
      }
      lVar13 = lVar13 + 1;
    }
  }
  uVar14 = 0;
  do {
    uVar15 = uVar14 & 0xffffffff;
    lVar13 = *(long *)(*plVar1 + 0x90);
    if (*(int *)(lVar13 + 0xc) - *(int *)(lVar13 + 8) <= (int)uVar14) break;
    lVar12 = uVar14 + (long)*(int *)(lVar13 + 8);
    uVar14 = uVar14 + 1;
    iVar4 = QTextFrame::firstPosition(*(QTextFrame **)(lVar13 + lVar12 * 8 + 0x10));
  } while (iVar4 <= iVar5);
  lVar13 = *(long *)(lVar7 + 8) + 0x90;
  cVar3 = FUN_001f4c20(*(undefined8 *)(*(long *)(lVar7 + 8) + 0x90));
  if (cVar3 == '\0') {
    puVar8 = (undefined8 *)QListData::insert((int)lVar13);
  }
  else {
    puVar8 = (undefined8 *)FUN_002a05f4(lVar13,uVar15,1);
  }
  *puVar8 = param_1;
  *(long *)(*(long *)(param_1 + 8) + 0x88) = lVar7;
  return;
}

