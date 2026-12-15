// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QFont::substitutions
// address: 0x26dc54
// body: available
// range: 0x26dc54-0x26dd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFont::substitutions() */

void __thiscall QFont::substitutions(QFont *this)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  Node *pNVar8;
  undefined8 *in_x8;
  Node *pNVar9;
  undefined8 *local_8;
  
  plVar3 = (long *)FUN_0026bab0();
  local_8 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < *(int *)(*plVar3 + 0x14)) {
    cVar1 = FUN_001f4c20();
    iVar2 = (int)&local_8;
    if (cVar1 == '\0') {
      QListData::realloc(iVar2);
    }
    else {
      uVar4 = FUN_001f3330(&local_8);
      uVar5 = QListData::detach(iVar2);
      uVar6 = FUN_001f3330(&local_8);
      FUN_0026bcd4(uVar6,local_8 + (long)*(int *)((long)local_8 + 0xc) + 2,uVar4);
      cVar1 = FUN_001f3758(uVar5);
      if (cVar1 == '\0') {
        FUN_0026c078(uVar5);
      }
    }
  }
  pNVar8 = (Node *)*plVar3;
  lVar7 = *(long *)(pNVar8 + 8) + 8;
  do {
    if (*(long *)(pNVar8 + 8) + 8 + (ulong)*(uint *)(pNVar8 + 0x20) * 8 == lVar7) goto LAB_0026dd60;
    pNVar9 = *(Node **)(lVar7 + -8);
    lVar7 = lVar7 + 8;
  } while (pNVar8 == pNVar9);
  for (; (Node *)*plVar3 != pNVar9; pNVar9 = (Node *)QHashData::nextNode(pNVar9)) {
    FUN_001f39f0(&local_8,pNVar9 + 0x10);
  }
LAB_0026dd60:
  *in_x8 = local_8;
  local_8 = &QListData::shared_null;
  FUN_001fdc70();
  QtPrivate::QStringList_sort();
  return;
}

