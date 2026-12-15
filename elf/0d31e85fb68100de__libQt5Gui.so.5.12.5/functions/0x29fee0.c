// 功能：功能未能确认；可见对 QTextObject::document、QTextDocument::docHandle 的调用。
// rea decompile_all
// name: FUN_0029fee0
// address: 0x29fee0
// body: available
// range: 0x29fee0-0x2a007b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029fee0(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  QTextDocument *this;
  QTextDocumentPrivate *this_00;
  long *plVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  QTextObject *this_01;
  long lVar9;
  undefined8 *local_10;
  undefined8 local_8;
  
  this_01 = *(QTextObject **)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x88);
  if ((*(int *)(param_1 + 0x7c) == 0) && (*(int *)(param_1 + 0x80) == 0)) {
    if (lVar4 == 0) {
      this = (QTextDocument *)QTextObject::document(this_01);
      this_00 = (QTextDocumentPrivate *)QTextDocument::docHandle(this);
      QTextDocumentPrivate::deleteObject(this_00,this_01);
      return;
    }
  }
  else if (lVar4 == 0) {
    return;
  }
  lVar1 = *(long *)(lVar4 + 8) + 0x90;
  lVar4 = *(long *)(*(long *)(lVar4 + 8) + 0x90);
  if (*(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8) < 1) {
LAB_0029fffc:
    iVar8 = -1;
  }
  else {
    plVar6 = (long *)(lVar4 + (long)*(int *)(lVar4 + 8) * 8 + 8);
    plVar5 = (long *)FUN_001f3344(lVar1);
    do {
      plVar6 = plVar6 + 1;
      if (plVar5 == plVar6) goto LAB_0029fffc;
    } while (this_01 != (QTextObject *)*plVar6);
    lVar4 = FUN_001f3330(lVar1);
    iVar8 = (int)((ulong)((long)plVar6 - lVar4) >> 3);
  }
  lVar4 = 0;
  while( true ) {
    lVar9 = *(long *)(param_1 + 0x90);
    iVar2 = iVar8 + (int)lVar4;
    lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 8);
    lVar1 = lVar7 + 0x90;
    if (*(int *)(lVar9 + 0xc) - *(int *)(lVar9 + 8) <= (int)lVar4) break;
    lVar9 = *(long *)(lVar9 + (lVar4 + *(int *)(lVar9 + 8)) * 8 + 0x10);
    cVar3 = FUN_001f4c20(*(undefined8 *)(lVar7 + 0x90));
    if (cVar3 == '\0') {
      plVar6 = (long *)QListData::insert((int)lVar1);
    }
    else {
      plVar6 = (long *)FUN_002a05f4(lVar1,iVar2,1);
    }
    *plVar6 = lVar9;
    lVar4 = lVar4 + 1;
    *(undefined8 *)(*(long *)(lVar9 + 8) + 0x88) = *(undefined8 *)(param_1 + 0x88);
  }
  if ((-1 < iVar2) &&
     (iVar2 < *(int *)(*(long *)(lVar7 + 0x90) + 0xc) - *(int *)(*(long *)(lVar7 + 0x90) + 8))) {
    cVar3 = FUN_001f4c20();
    if (cVar3 != '\0') {
      FUN_002a0c3c(lVar1);
    }
    QListData::remove((int)lVar1);
  }
  local_8 = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 **)(param_1 + 0x90) = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_002a02a4();
  FUN_002a02a4(&local_10);
  *(undefined8 *)(param_1 + 0x88) = 0;
  return;
}

