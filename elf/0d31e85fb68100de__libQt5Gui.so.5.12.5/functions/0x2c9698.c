// 功能：功能未能确认；可见对 QTextDocument::findBlock、QTextBlock::isValid 的调用。
// rea decompile_all
// name: FUN_002c9698
// address: 0x2c9698
// body: available
// range: 0x2c9698-0x2c9823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c9698(long param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QTextDocument *this;
  long lVar8;
  uint *puVar9;
  undefined8 local_30;
  undefined4 local_28;
  QTextBlock aQStack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  lVar8 = param_1 + 0x70;
  iVar5 = FUN_001ffe30(lVar8);
  QTextDocument::findBlock(iVar5);
  cVar4 = QTextBlock::isValid((QTextBlock *)&local_30);
  if (cVar4 != '\0') {
    iVar5 = FUN_001ffe30(lVar8);
    QTextDocument::findBlock(iVar5);
    cVar4 = QTextBlock::isValid(aQStack_20);
    if (cVar4 == '\0') {
      this = (QTextDocument *)FUN_001ffe30(lVar8);
      lVar8 = QTextDocument::docHandle(this);
      puVar9 = *(uint **)(lVar8 + 0xf8);
      uVar1 = *puVar9;
      if (uVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        for (uVar2 = puVar9[(ulong)uVar1 * 8 + 2]; uVar2 != 0; uVar2 = puVar9[(ulong)uVar2 * 8 + 2])
        {
          iVar5 = iVar5 + puVar9[(ulong)uVar2 * 8 + 4] + puVar9[(ulong)uVar2 * 8 + 5];
        }
        iVar5 = puVar9[(ulong)uVar1 * 8 + 4] + puVar9[(ulong)uVar1 * 8 + 5] + iVar5;
      }
    }
    else {
      iVar5 = QTextBlock::position(aQStack_20);
      iVar6 = QTextBlock::length(aQStack_20);
      iVar5 = iVar5 + iVar6;
    }
    bVar3 = false;
    while ((cVar4 = QTextBlock::isValid((QTextBlock *)&local_30), cVar4 != '\0' &&
           ((iVar6 = QTextBlock::position((QTextBlock *)&local_30), iVar6 < iVar5 || (bVar3))))) {
      iVar6 = QTextBlock::userState((QTextBlock *)&local_30);
      FUN_002c9584(param_1,(QTextBlock *)&local_30);
      iVar7 = QTextBlock::userState((QTextBlock *)&local_30);
      bVar3 = iVar7 != iVar6;
      QTextBlock::next();
      local_30 = local_10;
      local_28 = local_8;
    }
    FUN_002c9d64(param_1 + 0x80,0);
  }
  return;
}

