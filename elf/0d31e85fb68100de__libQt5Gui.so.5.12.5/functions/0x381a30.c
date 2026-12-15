// 功能：功能未能确认；可见对 QGridLayoutItem::firstRow、QGridLayoutItem::lastRow 的调用。
// rea decompile_all
// name: QGridLayoutEngine::ensureEffectiveFirstAndLastRows
// address: 0x381a30
// body: available
// range: 0x381a30-0x381b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::ensureEffectiveFirstAndLastRows() const */

void __thiscall QGridLayoutEngine::ensureEffectiveFirstAndLastRows(QGridLayoutEngine *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  QGridLayoutEngine *pQVar5;
  undefined8 uVar6;
  QGridLayoutItem *pQVar7;
  
  if (*(int *)(this + 0x8c) != -1) {
    return;
  }
  if (*(int *)(*(long *)this + 0xc) != *(int *)(*(long *)this + 8)) {
    *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0x58);
    *(undefined8 *)(this + 0x94) = 0xffffffffffffffff;
    iVar2 = FUN_001fa21c();
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      puVar4 = (undefined8 *)FUN_0020da18(this,iVar2);
      pQVar7 = (QGridLayoutItem *)*puVar4;
      pQVar5 = this + 0x8c;
      bVar1 = false;
      uVar6 = 1;
      while( true ) {
        iVar3 = QGridLayoutItem::firstRow(pQVar7,uVar6);
        if (iVar3 < *(int *)pQVar5) {
          iVar3 = QGridLayoutItem::firstRow(pQVar7,uVar6);
          *(int *)pQVar5 = iVar3;
        }
        iVar3 = QGridLayoutItem::lastRow(pQVar7,uVar6);
        if (*(int *)(pQVar5 + 8) < iVar3) {
          iVar3 = QGridLayoutItem::lastRow(pQVar7,uVar6);
          *(int *)(pQVar5 + 8) = iVar3;
        }
        pQVar5 = pQVar5 + 4;
        uVar6 = 2;
        if (bVar1) break;
        bVar1 = true;
      }
    }
  }
  return;
}

