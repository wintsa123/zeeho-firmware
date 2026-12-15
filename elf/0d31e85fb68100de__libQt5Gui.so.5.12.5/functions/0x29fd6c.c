// 功能：功能未能确认；可见对 QTextBlock::position、QListData::insert 的调用。
// rea decompile_all
// name: QTextBlockGroup::blockInserted
// address: 0x29fd6c
// body: available
// range: 0x29fd6c-0x29fe7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29fe6c to 0x29ef10 FUN_0029ef10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextBlockGroup::blockInserted(QTextBlock const&) */

void __thiscall QTextBlockGroup::blockInserted(QTextBlockGroup *this,QTextBlock *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = *(long *)(this + 8);
  lVar1 = lVar9 + 0x80;
  FUN_002a0aac(lVar1);
  lVar5 = FUN_001f3330(lVar1);
  FUN_002a0aac(lVar1);
  lVar6 = FUN_001f3344(lVar1);
  lVar6 = (lVar6 - lVar5) * 0x20000000 >> 0x20;
  while (0 < lVar6) {
    lVar10 = lVar6 >> 1;
    iVar3 = QTextBlock::position(*(QTextBlock **)(lVar5 + lVar10 * 8));
    iVar4 = QTextBlock::position(param_1);
    if (iVar3 < iVar4) {
      lVar5 = lVar5 + lVar10 * 8 + 8;
      lVar6 = (lVar6 - lVar10) + -1;
    }
    else {
      lVar6 = lVar10;
    }
  }
  lVar6 = FUN_001f3330(lVar1);
  cVar2 = FUN_001f4c20(*(undefined8 *)(lVar9 + 0x80));
  if (cVar2 == '\0') {
    puVar7 = (undefined8 *)QListData::insert((int)lVar1);
  }
  else {
    puVar7 = (undefined8 *)FUN_002a04e0(lVar1,lVar5 - lVar6 >> 3 & 0xffffffff,1);
  }
  puVar8 = operator_new(0x10);
  *puVar8 = *(undefined8 *)param_1;
  *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param_1 + 8);
  *puVar7 = puVar8;
  FUN_0029ef10(lVar9);
  return;
}

