// 功能：功能未能确认；可见对 LayoutData::LayoutData、QTextBlock::text 的调用。
// rea decompile_all
// name: QTextEngine::validate
// address: 0x2894cc
// body: available
// range: 0x2894cc-0x2895d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::validate() const */

void __thiscall QTextEngine::validate(QTextEngine *this)

{
  char cVar1;
  LayoutData *this_00;
  undefined8 uVar2;
  long lVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined8 local_10 [2];
  
  if (*(long *)(this + 0x98) != 0) {
    return;
  }
  this_00 = operator_new(0x60);
  LayoutData::LayoutData(this_00);
  *(LayoutData **)(this + 0x98) = this_00;
  if (*(long *)(this + 0x48) == 0) {
    QString::operator=((QString *)(this_00 + 0x58),(QString *)(this + 0x28));
  }
  else {
    QTextBlock::text();
    uVar2 = *(undefined8 *)(this_00 + 0x58);
    *(undefined8 *)(this_00 + 0x58) = local_10[0];
    local_10[0] = uVar2;
    FUN_001f37ac((QTextBlock *)local_10);
    QTextBlock::next();
    cVar1 = QTextBlock::isValid((QTextBlock *)local_10);
    if ((cVar1 == '\0') && ((*(uint *)(this + 0x60) >> 4 & 1) != 0)) {
      lVar3 = *(long *)(this + 0x98);
      uVar5 = 0xa7;
    }
    else {
      if ((*(uint *)(this + 0x60) >> 1 & 1) == 0) goto LAB_00289564;
      lVar3 = *(long *)(this + 0x98);
      uVar5 = 0xb6;
      if (cVar1 == '\0') {
        uVar5 = 0x20;
      }
    }
    FUN_00220650(lVar3 + 0x58,uVar5);
  }
LAB_00289564:
  puVar4 = *(uint **)(this + 0xb8);
  if ((puVar4 != (uint *)0x0) && (*puVar4 != 0xffffffff)) {
    QString::insert((int)*(undefined8 *)(this + 0x98) + 0x58,(QChar *)(ulong)*puVar4,
                    (int)*(long *)(puVar4 + 2) + (int)*(undefined8 *)(*(long *)(puVar4 + 2) + 0x10))
    ;
  }
  return;
}

